/*
 * XREFs of ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAXXZ
 * Callees:
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z
 *     ?UpdateStatus@ProgressTile@@QEAAJHPEBG@Z
 *     WPP_SF_s
 */

__int64 __fastcall FlowUIBase::OnEntryStatusUpdated(
        FlowUIBase *this,
        const struct _GUID *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  const char *v8; // rax
  __int64 v9; // r8
  struct DirectUI::Element *RunningShareTile; // rax
  LPVOID *v11; // rax

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v8 = GuidRepA(a2);
    WPP_SF_s(WPP_GLOBAL_Control[2].Logger, 0x10u, v9, v8);
  }
  RunningShareTile = FlowUIBase::_FindRunningShareTile(this, a2, 0LL);
  if ( RunningShareTile )
  {
    if ( a3 )
    {
      ++*((_DWORD *)this + 100);
    }
    v11 = (LPVOID *)element_cast<ProgressTile>((__int64)RunningShareTile);
    ProgressTile::UpdateStatus(v11, a3, a4);
  }
  FlowUIBase::_OnEntryCountChanged(this);
  return 0LL;
}
