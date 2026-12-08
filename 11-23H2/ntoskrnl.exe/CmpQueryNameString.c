/*
 * XREFs of CmpQueryNameString
 * Callers:
 *     CmKtmNotification
 *     CmpAddRemoveRMLogContainer
 *     CmpInitCmRM
 *     CmpStartRMLog
 *     CmpTraceHiveMountBaseFileMounted
 *     CmpTraceHiveRestoreStart
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpAllocateStringRoutine
 *     ObfDereferenceObject
 *     ObQueryNameStringMode
 *     ObReferenceObjectByHandle
 *     RtlAppendUnicodeStringToString
 */

NTSTATUS __fastcall CmpQueryNameString(void *a1, UNICODE_STRING *a2)
{
  NTSTATUS result; // eax
  NTSTATUS v4; // ebx
  SIZE_T i; // rbp
  UNICODE_STRING *Pool2; // rax
  UNICODE_STRING *v7; // rdi
  int v8; // eax
  SIZE_T Length; // rcx
  wchar_t *StringRoutine; // rax
  NTSTATUS appended; // eax
  unsigned __int16 v12; // dx
  wchar_t *Buffer; // r8
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF
  PVOID Object; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0;
  Object = 0LL;
  result = ObReferenceObjectByHandle(a1, 1u, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &Object, 0LL);
  v4 = result;
  if ( result >= 0 )
  {
    for ( i = 272LL; ; i = v14 )
    {
      Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, i, 'bSMC');
      v7 = Pool2;
      if ( !Pool2 )
      {
        break;
      }
      v8 = ObQueryNameStringMode((char *)Object, (__int64)Pool2, i, &v14, 0);
      v4 = v8;
      if ( v8 >= 0 )
      {
        a2->Length = 0;
        Length = v7->Length;
        a2->MaximumLength = v7->Length;
        StringRoutine = (wchar_t *)ExpAllocateStringRoutine(Length);
        a2->Buffer = StringRoutine;
        if ( StringRoutine )
        {
          appended = RtlAppendUnicodeStringToString(a2, v7);
          v12 = a2->Length;
          v4 = appended;
          if ( a2->Length )
          {
            Buffer = a2->Buffer;
            do
            {
              if ( Buffer[((unsigned __int64)v12 >> 1) - 1] )
              {
                break;
              }
              v12 -= 2;
              a2->Length = v12;
            }
            while ( v12 );
          }
        }
        else
        {
          v4 = STATUS_NO_MEMORY;
        }
LABEL_9:
        if ( v7 )
        {
          ExFreePoolWithTag(v7, 0);
        }
        break;
      }
      if ( v8 != -2147483643 || v14 <= (unsigned int)i )
      {
        goto LABEL_9;
      }
      ExFreePoolWithTag(v7, 0);
    }
    ObfDereferenceObject(Object);
    return v4;
  }
  return result;
}
