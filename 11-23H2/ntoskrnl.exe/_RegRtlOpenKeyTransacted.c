/*
 * XREFs of _RegRtlOpenKeyTransacted
 * Callers:
 *     _RegRtlCopyTreeInternal
 *     _RegRtlDeleteKeyTransacted
 *     _RegRtlDeletePathInternal
 *     _RegRtlDeleteTreeInternal
 *     _RegRtlOpenPredefinedKey
 *     _SysCtxOpenControlSet
 *     _SysCtxOpenMachine
 *     _SysCtxRegOpenKey
 * Callees:
 *     _guard_dispatch_icall
 *     _RegRtlIsPredefinedKey
 *     _RegRtlOpenPredefinedKey
 *     NtOpenKeyTransactedEx_Stub
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwOpenKeyEx
 */

__int64 __fastcall RegRtlOpenKeyTransacted(
        __int64 a1,
        const WCHAR *a2,
        ULONG a3,
        ACCESS_MASK a4,
        HANDLE *KeyHandle,
        __int64 a6)
{
  void *v6; // rdi
  void *v10; // rsi
  __int64 v11; // rcx
  int inited; // ebx
  NTSTATUS (__stdcall *v14)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, HANDLE); // rax
  void *v15; // [rsp+30h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF

  v6 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v15 = 0LL;
  DestinationString = 0LL;
  v10 = (void *)a1;
  if ( RegRtlIsPredefinedKey(a1) )
  {
    inited = RegRtlOpenPredefinedKey(v11, (__int64)&v15);
    if ( inited < 0 )
    {
      goto LABEL_7;
    }
    v6 = v15;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited < 0 )
  {
    goto LABEL_8;
  }
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( v6 )
  {
    v10 = v6;
  }
  ObjectAttributes.RootDirectory = v10;
  ObjectAttributes.Attributes = (a3 & 8) != 0 ? 832 : 576;
  ObjectAttributes.ObjectName = &DestinationString;
  if ( a6 )
  {
    inited = NtOpenKeyTransactedEx_Stub((__int64)KeyHandle);
    if ( inited == -1073741702 )
    {
      if ( byte_140D1C5D0 )
      {
        v14 = (NTSTATUS (__stdcall *)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, HANDLE))qword_140D1C5C8;
      }
      else
      {
        v14 = ZwOpenKeyTransacted;
        byte_140D1C5D0 = 1;
        qword_140D1C5C8 = (__int64)ZwOpenKeyTransacted;
      }
      if ( !v14
        || (inited = ((__int64 (__fastcall *)(HANDLE *, _QWORD, OBJECT_ATTRIBUTES *, __int64, __int64))v14)(
                       KeyHandle,
                       a4,
                       &ObjectAttributes,
                       a6,
                       a6),
            inited == -1073741702) )
      {
        inited = -1072103420;
      }
    }
  }
  else
  {
    inited = ZwOpenKeyEx(KeyHandle, a4, &ObjectAttributes, a3);
  }
LABEL_7:
  v6 = v15;
LABEL_8:
  if ( v6 )
  {
    ZwClose(v6);
  }
  return (unsigned int)inited;
}
