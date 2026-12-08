/*
 * XREFs of ?SendBudgetChangeNotifications@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?Run@VIDMM_WORKER_THREAD@@QEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_GLOBAL::SendBudgetChangeNotifications(VIDMM_GLOBAL *this)
{
  NTSTATUS updated; // eax
  __int64 v2; // rcx
  __int64 v3; // r8
  _BYTE v4[20]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v5; // [rsp+64h] [rbp-44h]
  __int128 v6; // [rsp+74h] [rbp-34h]
  __int64 v7; // [rsp+84h] [rbp-24h]
  int v8; // [rsp+8Ch] [rbp-1Ch]

  *(_OWORD *)&v4[4] = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  *(_QWORD *)v4 = *(_QWORD *)(*((_QWORD *)this + 3) + 404LL);
  updated = ZwUpdateWnfStateData(&WNF_DX_VIDMM_BUDGETCHANGE_NOTIFICATION, v4, 0x40u, 0LL, 0LL, 0, 0);
  if ( updated < 0 )
  {
    WdLogSingleEntry1(1LL, updated);
    DxgkLogInternalTriageEvent(v2, 0x40000LL, v3);
  }
}
