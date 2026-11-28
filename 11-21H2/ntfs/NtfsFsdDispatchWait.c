/*
 * XREFs of NtfsFsdDispatchWait @ 0x1C00F5C00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatchWait(__int64 a1, _IRP *a2)
{
  _BYTE v4[640]; // [rsp+20h] [rbp-298h] BYREF

  memset(v4, 0, sizeof(v4));
  return NtfsFsdDispatchSwitch(v4, a2);
}
