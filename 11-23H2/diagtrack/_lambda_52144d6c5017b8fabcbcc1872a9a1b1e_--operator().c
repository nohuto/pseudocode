/*
 * XREFs of _lambda_52144d6c5017b8fabcbcc1872a9a1b1e_::operator() @ 0x18029EA24
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180128AB8 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     wil::details::lambda_call__lambda_52144d6c5017b8fabcbcc1872a9a1b1e___::_lambda_call__lambda_52144d6c5017b8fabcbcc1872a9a1b1e___ @ 0x18015E1B0 (wil--details--lambda_call__lambda_52144d6c5017b8fabcbcc1872a9a1b1e___--_lambda_call__lambda_5214.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18005E6F4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005EE58 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800EAAF0 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 */

__int64 __fastcall lambda_52144d6c5017b8fabcbcc1872a9a1b1e_::operator()(unsigned __int64 **a1)
{
  unsigned __int64 v2; // rdi
  ULONGLONG v3; // rbx
  int v4; // ebx
  unsigned __int64 CurrentThreadCycleTime; // rax
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int64 result; // rax
  int v9; // edx

  v2 = **a1;
  v3 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  if ( v3 <= v2 )
    v4 = 0;
  else
    v4 = v3 - v2;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v6 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(*a1[2], CurrentThreadCycleTime);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(a1[1] + 94, v6);
  v7 = (__int64 *)a1[1];
  result = *((unsigned int *)v7 + 190);
  v9 = result + v4;
  if ( (int)result + v4 < (unsigned int)result )
    v9 = -1;
  *((_DWORD *)v7 + 190) = v9;
  return result;
}
