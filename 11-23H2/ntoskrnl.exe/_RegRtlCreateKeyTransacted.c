/*
 * XREFs of _RegRtlCreateKeyTransacted
 * Callers:
 *     _PnpCtxRegCreateKey
 *     _RegRtlCopyTreeInternal
 *     _RegRtlCreateTreeTransacted
 *     _SysCtxOpenControlSet
 * Callees:
 *     _RegRtlIsPredefinedKey
 *     _RegRtlOpenPredefinedKey
 *     NtCreateKeyTransacted_Stub
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwCreateKey
 */

__int64 __fastcall RegRtlCreateKeyTransacted(
        __int64 a1,
        const WCHAR *a2,
        ULONG a3,
        ACCESS_MASK a4,
        void *a5,
        char a6,
        HANDLE *KeyHandle,
        ULONG *Disposition,
        __int64 a9)
{
  void *v9; // rdi
  void *v13; // rsi
  __int64 v14; // rcx
  int inited; // ebx
  __int64 v16; // r9
  ULONG v17; // ecx
  int v19; // [rsp+28h] [rbp-51h]
  void *v20; // [rsp+48h] [rbp-31h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-19h] BYREF

  v9 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v20 = 0LL;
  DestinationString = 0LL;
  v13 = (void *)a1;
  if ( RegRtlIsPredefinedKey(a1) )
  {
    inited = RegRtlOpenPredefinedKey(v14, (__int64)&v20);
    if ( inited < 0 )
    {
      goto LABEL_9;
    }
    v9 = v20;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited < 0 )
  {
    goto LABEL_10;
  }
  ObjectAttributes.Length = 48;
  v17 = (32 * (a3 & 8 | 6)) | 2;
  if ( !a6 )
  {
    v17 = 32 * (a3 & 8 | 6);
  }
  if ( v9 )
  {
    v13 = v9;
  }
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  ObjectAttributes.Attributes = v17 | 0x200;
  ObjectAttributes.SecurityDescriptor = a5;
  ObjectAttributes.RootDirectory = v13;
  if ( a9 )
  {
    inited = NtCreateKeyTransacted_Stub(
               (__int64)KeyHandle,
               a4,
               (__int64)&ObjectAttributes,
               v16,
               v19,
               a3,
               a9,
               (__int64)Disposition);
    if ( inited == -1073741702 )
    {
      inited = -1072103420;
    }
  }
  else
  {
    inited = ZwCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, a3, Disposition);
  }
LABEL_9:
  v9 = v20;
LABEL_10:
  if ( v9 )
  {
    ZwClose(v9);
  }
  return (unsigned int)inited;
}
