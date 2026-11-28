/*
 * XREFs of NtfsFspClose @ 0x1C01671D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 */

void __fastcall NtfsFspClose(__int64 a1)
{
  _DWORD *v2; // [rsp+30h] [rbp-2B8h] BYREF
  _DWORD v3[164]; // [rsp+40h] [rbp-2A8h] BYREF

  v2 = v3;
  memset(v3, 0, 648);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v2) )
    *((_WORD *)v2 + 1) = 648;
  NtfsFspCloseInternal(v3, a1, 1, 1, 0);
}
