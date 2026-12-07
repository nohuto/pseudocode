/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z
 * Callers:
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 *     __security_check_cookie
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
