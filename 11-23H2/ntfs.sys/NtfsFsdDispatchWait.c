/*
 * XREFs of NtfsFsdDispatchWait
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsFsdDispatchSwitch
 */

__int64 __fastcall NtfsFsdDispatchWait(__int64 a1, _IRP *a2)
{
  _LIST_ENTRY v4[41]; // [rsp+20h] [rbp-2A8h] BYREF

  memset(v4, 0, 0x288uLL);
  return NtfsFsdDispatchSwitch(v4, a2, 1);
}
