/*
 * XREFs of ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x18038D54C
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038B540 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x18038CF30 (-_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x18038D5F0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x180396850 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804373F4 (-_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x180437EC8 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x180439CB0 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall FlowUIBase::_SetFocusOnFirstItem(FlowUIBase *this, struct DirectUI::Element *a2)
{
  __int64 v3; // rdi

  if ( !*((_BYTE *)this + 332) )
  {
    v3 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, __int64))(*(_QWORD *)a2 + 152LL))(
           a2,
           a2,
           3LL);
    if ( v3 )
    {
      DirectUI::Element::SetActive(this, 0);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 168LL))(v3);
      *((_BYTE *)this + 332) = 1;
    }
  }
  return *((_BYTE *)this + 332);
}
