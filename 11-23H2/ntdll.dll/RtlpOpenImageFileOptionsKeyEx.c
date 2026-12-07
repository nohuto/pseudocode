/*
 * XREFs of RtlpOpenImageFileOptionsKeyEx
 * Callers:
 *     LdrpInitializeExecutionOptions
 *     LdrpQueryAndUpdateVerifierLaunchCounter
 *     RtlOpenImageFileOptionsKey
 *     RtlpDeleteEmptyImageFileOptionsKey
 *     RtlQueryImageFileExecutionOptions
 *     RtlQueryImageMitigationPolicy
 *     RtlSetImageMitigationPolicy
 * Callees:
 *     NtClose
 *     NtDeleteKey
 *     NtOpenKey
 *     RtlInitUnicodeStringEx
 *     RtlpCreateIFEOKeyFilterKey
 *     RtlpOpenBaseImageFileOptionsKey
 *     RtlpOpenBaseImageFileOptionsKeyEx
 *     RtlpProcessIFEOKeyFilter
 *     ZwCreateKey
 *     ZwSetValueKey
 */

NTSTATUS __fastcall RtlpOpenImageFileOptionsKeyEx(UNICODE_STRING *a1, ACCESS_MASK a2, char a3, _QWORD *a4)
{
  __int64 Length; // r11
  char v8; // r12
  _WORD *v9; // rdx
  int v10; // r10d
  int v11; // r11d
  char v12; // r14
  NTSTATUS result; // eax
  void *v14; // rdi
  NTSTATUS v15; // eax
  NTSTATUS inited; // ebx
  NTSTATUS v17; // eax
  void *v18; // rdi
  int IFEOKeyFilterKey; // eax
  _UNICODE_STRING Handle; // [rsp+40h] [rbp-29h] BYREF
  __int16 v21; // [rsp+50h] [rbp-19h] BYREF
  _WORD *v22; // [rsp+58h] [rbp-11h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-9h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+67h] BYREF
  int Data; // [rsp+E0h] [rbp+77h] BYREF
  _QWORD *v26; // [rsp+E8h] [rbp+7Fh]

  v26 = a4;
  *a4 = 0LL;
  Length = a1->Length;
  v8 = 0;
  v9 = (wchar_t *)((char *)a1->Buffer + Length);
  *(_QWORD *)&Handle.Length = 0LL;
  KeyHandle = 0LL;
  v10 = Length;
  if ( a3 && (Length + 2 > (unsigned __int64)a1->MaximumLength || *v9) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (_DWORD)Length )
  {
    while ( *(v9 - 1) != 92 )
    {
      --v9;
      v10 -= 2;
      if ( !v10 )
      {
        goto LABEL_7;
      }
    }
    v8 = 1;
  }
LABEL_7:
  v11 = Length - v10;
  v22 = v9;
  v21 = v11;
  if ( (unsigned __int16)v11 != v11 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( a3 )
  {
    v12 = 1;
    result = RtlpOpenBaseImageFileOptionsKeyEx(&Handle, a2, a3);
  }
  else
  {
    v12 = 0;
    result = RtlpOpenBaseImageFileOptionsKey(&Handle);
  }
  if ( result >= 0 )
  {
    v14 = *(void **)&Handle.Length;
    ObjectAttributes.RootDirectory = *(HANDLE *)&Handle.Length;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v21;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( a3 )
    {
      v15 = ZwCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, 0LL, 0, 0LL);
    }
    else
    {
      v15 = NtOpenKey(&KeyHandle, a2, &ObjectAttributes);
    }
    inited = v15;
    if ( v12 )
    {
      NtClose(v14);
    }
    if ( inited >= 0 )
    {
      *(_QWORD *)&Handle.Length = KeyHandle;
      v17 = RtlpProcessIFEOKeyFilter((HANDLE *)&Handle, a2, a1);
      v18 = *(void **)&Handle.Length;
      inited = v17;
      if ( v17 < 0 )
      {
        goto LABEL_37;
      }
      if ( *(HANDLE *)&Handle.Length != KeyHandle || !v8 || !a3 )
      {
        goto LABEL_24;
      }
      *(_QWORD *)&Handle.Length = 0LL;
      IFEOKeyFilterKey = RtlpCreateIFEOKeyFilterKey((HANDLE *)&Handle, KeyHandle, a2 | 0x10000);
      v18 = *(void **)&Handle.Length;
      inited = IFEOKeyFilterKey;
      if ( IFEOKeyFilterKey >= 0 )
      {
        inited = RtlInitUnicodeStringEx(&Handle, L"FilterFullPath");
        if ( inited < 0
          || (inited = ZwSetValueKey(v18, &Handle, 0, 1u, a1->Buffer, a1->MaximumLength), inited < 0)
          || (Data = 1, inited = RtlInitUnicodeStringEx(&Handle, L"UseFilter"), inited < 0)
          || (inited = ZwSetValueKey(KeyHandle, &Handle, 0, 4u, &Data, 4u), inited < 0) )
        {
          NtDeleteKey(v18);
        }
      }
      NtClose(KeyHandle);
      if ( inited < 0 )
      {
LABEL_37:
        if ( v18 )
        {
          NtClose(v18);
        }
      }
      else
      {
LABEL_24:
        *v26 = v18;
      }
    }
    return inited;
  }
  return result;
}
