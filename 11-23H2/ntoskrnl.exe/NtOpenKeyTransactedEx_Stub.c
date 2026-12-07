/*
 * XREFs of NtOpenKeyTransactedEx_Stub
 * Callers:
 *     _RegRtlOpenKeyTransacted
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtOpenKeyTransactedEx_Stub(__int64 a1)
{
  NTSTATUS (__stdcall *v1)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, ULONG, HANDLE); // rax

  if ( byte_140D1C5C0 )
  {
    v1 = (NTSTATUS (__stdcall *)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, ULONG, HANDLE))qword_140D1C5B8;
  }
  else
  {
    v1 = ZwOpenKeyTransactedEx;
    byte_140D1C5C0 = 1;
    qword_140D1C5B8 = (__int64)ZwOpenKeyTransactedEx;
  }
  if ( v1 )
  {
    return ((__int64 (__fastcall *)(__int64))v1)(a1);
  }
  else
  {
    return 3221225594LL;
  }
}
