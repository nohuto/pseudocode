/*
 * XREFs of IpsecPktMonClientNblDrop @ 0x1C019CA08
 * Callers:
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IpsecPktMonClientNblDrop(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, int a6, int a7, int a8)
{
  __int64 v12; // rdx
  __int16 v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+32h] [rbp-46h]
  __int16 v15; // [rsp+36h] [rbp-42h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  int v17; // [rsp+40h] [rbp-38h]
  int v18; // [rsp+44h] [rbp-34h]
  int v19; // [rsp+48h] [rbp-30h]
  int v20; // [rsp+4Ch] [rbp-2Ch]
  __int64 v21; // [rsp+50h] [rbp-28h]
  _WORD v22[2]; // [rsp+58h] [rbp-20h] BYREF
  int v23; // [rsp+5Ch] [rbp-1Ch]
  int v24; // [rsp+60h] [rbp-18h]

  v14 = 0;
  v15 = 0;
  v20 = 0;
  v22[1] = 0;
  if ( byte_1C0219170 && (*(_DWORD *)(a1 + 52) & 2) != 0 && (*(_DWORD *)(a2 + 128) & 0x8000) == 0 )
  {
    if ( ExAcquireRundownProtectionCacheAware(qword_1C0219168) )
    {
      v12 = *(_QWORD *)(a1 + 40);
      v13 = 40;
      v19 = a6;
      v22[0] = 12;
      v23 = a7;
      v24 = a8;
      v16 = a2;
      v17 = 1;
      v18 = a3;
      v21 = a4;
      (*(void (__fastcall **)(_QWORD, __int64, __int16 *, _WORD *, _QWORD))(*((_QWORD *)&xmmword_1C0219188 + 1) + 48LL))(
        xmmword_1C0219188,
        v12,
        &v13,
        v22,
        0LL);
      ExReleaseRundownProtectionCacheAware(qword_1C0219168);
    }
  }
}
