/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1801B7E08
 * Callers:
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1801BC8AE (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1801BC926 (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z @ 0x1803F4DA0 (-CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIO.c)
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803FBB88 (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1801B8FB2 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DirectUI::SimpleTimer::DelayedStart(DirectUI::SimpleTimer *this, float a2)
{
  int v4; // xmm1_4
  int v5; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+24h] [rbp-3Ch]
  int v7; // [rsp+2Ch] [rbp-34h]
  int v8; // [rsp+30h] [rbp-30h]
  _DWORD v9[5]; // [rsp+34h] [rbp-2Ch]

  DirectUI::SimpleTimer::Stop(this);
  v4 = *((_DWORD *)this + 4);
  v8 = *((_DWORD *)this + 5);
  v9[0] = -1;
  *(_QWORD *)&v9[1] = DirectUI::SimpleTimer::s_ActionCallback;
  v6 = LODWORD(a2);
  v7 = v4;
  v5 = 40;
  *(_QWORD *)&v9[3] = this;
  *(_QWORD *)this = CreateAction(&v5);
}
