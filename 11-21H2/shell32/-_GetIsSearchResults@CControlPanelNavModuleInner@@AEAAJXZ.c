/*
 * XREFs of ?_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ @ 0x180396048
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180395260 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z @ 0x180395750 (-Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::_GetIsSearchResults(CControlPanelNavModuleInner *this)
{
  HRESULT Str; // esi
  void *ppvOut; // [rsp+20h] [rbp-238h] BYREF
  WCHAR value[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( *((_DWORD *)this + 66) == 2 )
  {
    *((_BYTE *)this + 272) = 0;
    return 0;
  }
  else
  {
    Str = IUnknown_QueryService(
            *((IUnknown **)this + 27),
            &IID_IFrameManager,
            &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
            &ppvOut);
    if ( Str >= 0 )
    {
      Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
      if ( Str >= 0 )
        *((_BYTE *)this + 272) = value[0] != 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)Str;
}
