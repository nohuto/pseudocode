/*
 * XREFs of ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x180390544
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAXXZ @ 0x18038F5D0 (-DoInvoke@-$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x18037A8EC (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x18038E59C (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x180391EF4 (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x180392228 (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     WPP_SF_s @ 0x180392A50 (WPP_SF_s_ea_180392A50.c)
 *     ?UpdateStatus@ProgressTile@@QEAAJHPEBG@Z @ 0x180394A4C (-UpdateStatus@ProgressTile@@QEAAJHPEBG@Z.c)
 */

__int64 __fastcall FlowUIBase::OnEntryStatusUpdated(
        FlowUIBase *this,
        const struct _GUID *a2,
        int a3,
        const unsigned __int16 *a4)
{
  char *v8; // rax
  __int64 v9; // r8
  struct DirectUI::Element *RunningShareTile; // rax
  ProgressTile *v11; // rax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v8 = GuidRepA(a2);
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 12), 16LL, v9, v8);
  }
  RunningShareTile = FlowUIBase::_FindRunningShareTile(this, a2, 0LL);
  if ( RunningShareTile )
  {
    if ( a3 )
      ++*((_DWORD *)this + 100);
    v11 = (ProgressTile *)element_cast<ProgressTile>((__int64)RunningShareTile);
    ProgressTile::UpdateStatus(v11, a3, a4);
  }
  FlowUIBase::_OnEntryCountChanged(this);
  return 0LL;
}
