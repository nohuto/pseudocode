/*
 * XREFs of FseProcessPortReleaseRequest @ 0x1C01D0780
 * Callers:
 *     PtClientReleasePortRange @ 0x1C00E0F5A (PtClientReleasePortRange.c)
 * Callees:
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     WPP_SF_qq @ 0x1C01667A4 (WPP_SF_qq.c)
 *     FseCreatePortReleaseRequestMessage @ 0x1C01CDD2C (FseCreatePortReleaseRequestMessage.c)
 *     FseProcessRequestMessageCommon @ 0x1C01D0A28 (FseProcessRequestMessageCommon.c)
 */

__int64 __fastcall FseProcessPortReleaseRequest(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 v4; // r8
  __int64 v5; // rbx
  int v6; // eax
  int v7; // r8d
  int v9; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+90h] [rbp+18h]
  __int64 v11; // [rsp+98h] [rbp+20h] BYREF

  v11 = 0LL;
  v9 = 0;
  v3 = a1;
  v10 = 0;
  v4 = *(_QWORD *)(a1 + 168);
  v5 = _InterlockedIncrement64((volatile signed __int64 *)(v4 + 48));
  v6 = FseCreatePortReleaseRequestMessage(a1, v5, (__int128 *)(v4 + 24), a2, &v11, &v9);
  if ( v6 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x22u,
        (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids,
        a2,
        v5);
    FseProcessRequestMessageCommon(v3, v5, v7, 8194, v11, v9, 1, 0, 0);
    return v10;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids,
        v6);
    return 3221225495LL;
  }
}
