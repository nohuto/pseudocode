/*
 * XREFs of NtfsFspClose @ 0x1C0111A60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsFspCloseInternal @ 0x1C0112DC0 (NtfsFspCloseInternal.c)
 */

__int64 __fastcall NtfsFspClose(int a1)
{
  int v2; // r8d
  int v3; // r9d
  _BYTE *v5; // [rsp+30h] [rbp-2A8h] BYREF
  _BYTE v6[640]; // [rsp+40h] [rbp-298h] BYREF

  v5 = v6;
  memset(v6, 0, sizeof(v6));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v5) )
    *((_WORD *)v5 + 1) = 640;
  LOBYTE(v3) = 1;
  LOBYTE(v2) = 1;
  return NtfsFspCloseInternal((unsigned int)v6, a1, v2, v3, 0);
}
