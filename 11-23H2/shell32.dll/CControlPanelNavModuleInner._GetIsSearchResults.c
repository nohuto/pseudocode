/*
 * XREFs of ?_GetIsSearchResults@CControlPanelNavModuleInner@@AEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ
 *     ?Notify@CControlPanelNavModuleInner@@UEAAJPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
      {
        *((_BYTE *)this + 272) = value[0] != 0;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)Str;
}
