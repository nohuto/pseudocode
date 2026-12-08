/*
 * XREFs of NtCreateProcessStateChange
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     ObCreateObjectEx
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObpReferenceObjectByHandleWithTag
 */

NTSTATUS NtCreateProcessStateChange(
        PHANDLE ProcessStateChangeHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ProcessHandle,
        ULONG Reserved)
{
  char PreviousMode; // r14
  __int64 v9; // rcx
  NTSTATUS inserted; // edi
  PVOID *v11; // rcx
  __int64 Tag; // [rsp+20h] [rbp-68h]
  PVOID Object; // [rsp+58h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-28h] BYREF
  PVOID v16[3]; // [rsp+68h] [rbp-20h] BYREF

  Object = 0LL;
  v16[0] = 0LL;
  Handle = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ProcessStateChangeHandle < 0x7FFFFFFF0000LL )
    {
      v9 = (__int64)ProcessStateChangeHandle;
    }
    *(_QWORD *)v9 = *(_QWORD *)v9;
  }
  if ( Reserved )
  {
    inserted = STATUS_INVALID_PARAMETER;
  }
  else
  {
    inserted = ObpReferenceObjectByHandleWithTag(
                 (ULONG_PTR)ProcessHandle,
                 512,
                 (__int64)PsProcessType,
                 PreviousMode,
                 'cPsP',
                 &Object,
                 0LL,
                 0LL);
    if ( inserted >= 0 )
    {
      inserted = ObCreateObjectEx(
                   PreviousMode,
                   *(POBJECT_TYPE *)&PspProcessStateChangeType,
                   (__int64)ObjectAttributes,
                   PreviousMode,
                   Tag,
                   24,
                   0,
                   0,
                   v16,
                   0LL);
      if ( inserted >= 0 )
      {
        v11 = (PVOID *)v16[0];
        *(_OWORD *)v16[0] = 0LL;
        v11[2] = 0LL;
        v11[1] = 0LL;
        *v11 = Object;
        *((_DWORD *)v11 + 4) = 0;
        Object = 0LL;
        inserted = ObInsertObjectEx((char *)v11, 0LL, DesiredAccess, 0, 0, 0LL, (__int64 *)&Handle);
        if ( inserted >= 0 )
        {
          *ProcessStateChangeHandle = Handle;
          Handle = 0LL;
        }
      }
    }
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'cPsP');
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return inserted;
}
