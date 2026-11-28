/*
 * XREFs of ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804377D4
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804358E0 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180100C88 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x18038DABC (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x180435A9C (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 */

void __fastcall DevicesUI::_PrintHandleEvent(DevicesUI *this, struct DirectUI::Event *a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+38h] [rbp+10h] BYREF

  v4 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, &v4) && *((_DWORD *)a2 + 9) == *((_DWORD *)this + 183) )
  {
    *((_DWORD *)this + 183) = 0;
    SetDescendentLayoutPos(this, L"eSeeAllPad", -3, 0);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 56) + 24LL) + 40LL))(*(_QWORD *)(*((_QWORD *)this + 56) + 24LL));
    *((_BYTE *)this + 332) = 0;
    FlowUIBase::_SetFocusOnFirstItem(this, this);
  }
}
