/*
 * XREFs of PktMonClientHeaderInfoDropWithContext @ 0x1C01CBDA4
 * Callers:
 *     LogIcmpPktmonDrop @ 0x1C019F644 (LogIcmpPktmonDrop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PktMonClientHeaderInfoDropWithContext(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, int a6)
{
  __int64 v9; // rdx
  __int16 v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+32h] [rbp-3Eh]
  __int16 v12; // [rsp+36h] [rbp-3Ah]
  __int64 v13; // [rsp+38h] [rbp-38h]
  int v14; // [rsp+40h] [rbp-30h]
  int v15; // [rsp+44h] [rbp-2Ch]
  int v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+4Ch] [rbp-24h]
  __int64 v18; // [rsp+50h] [rbp-20h]
  _WORD v19[2]; // [rsp+58h] [rbp-18h] BYREF
  int v20; // [rsp+5Ch] [rbp-14h]
  int v21; // [rsp+60h] [rbp-10h]

  v11 = 0;
  v12 = 0;
  v19[1] = 0;
  if ( byte_1C02218C0 && (*(_DWORD *)(a1 + 56) & 2) != 0 )
  {
    if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
    {
      v9 = *(_QWORD *)(a1 + 40);
      v10 = 40;
      v13 = 0LL;
      v19[0] = 12;
      v20 = a5;
      v21 = a6;
      v14 = 4;
      v15 = 8;
      v16 = a4;
      v17 = 0;
      v18 = a3;
      (*(void (__fastcall **)(_QWORD, __int64, __int16 *, _WORD *, _QWORD))(*((_QWORD *)&xmmword_1C02218E0 + 1) + 48LL))(
        xmmword_1C02218E0,
        v9,
        &v10,
        v19,
        0LL);
      ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
    }
  }
}
