/*
 * XREFs of ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x180395750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180396048 (-_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1803963C0 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1803968C4 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::Notify(CControlPanelNavModuleInner *this, const unsigned __int16 *a2)
{
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( StrCmpICW(a2, L"SearchText") )
  {
    if ( !StrCmpICW(a2, L"ControlPanelNavLinks")
      && *((_DWORD *)this + 10) == 2
      && IUnknown_QueryService(
           *((IUnknown **)this - 1),
           (const GUID *const)&SID_PerLayoutPropertyBag,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      if ( PSPropertyBag_ReadUnknown(
             (IPropertyBag *)ppvOut,
             L"ControlPanelNavLinks",
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppv) >= 0 )
      {
        CControlPanelNavModuleInner::_UpdateAppletModeLinks(
          (CControlPanelNavModuleInner *)((char *)this - 224),
          (struct CControlPanelNavLinks *)ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else if ( (int)CControlPanelNavModuleInner::_GetIsSearchResults((CControlPanelNavModuleInner *)((char *)this - 224)) >= 0
         && *((_QWORD *)this + 11) )
  {
    CControlPanelNavModuleInner::_ShowElementsForMode((CControlPanelNavModuleInner *)((char *)this - 224));
  }
  return 0LL;
}
