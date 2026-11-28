/*
 * XREFs of ?LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ @ 0x180061260
 * Callers:
 *     <none>
 * Callees:
 *     ?SetInitialExpand@CProperTreeHost@@QEAAJ_N@Z @ 0x180061448 (-SetInitialExpand@CProperTreeHost@@QEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeModuleInner::LayoutInitialized(CProperTreeModuleInner *this)
{
  IPropertyBag *v2; // rcx
  HRESULT v3; // eax
  BOOL v4; // ecx
  HRESULT BOOL; // eax
  BOOL v6; // ecx
  IUnknown *v7; // rcx
  HRESULT v8; // eax
  BOOL v9; // ecx
  HRESULT v11; // eax
  BOOL v12; // ecx
  IPropertyBag *v13; // rcx
  BOOL v14[2]; // [rsp+20h] [rbp-20h] BYREF
  BOOL value; // [rsp+28h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 11) )
  {
    v2 = (IPropertyBag *)*((_QWORD *)this + 3);
    if ( v2 )
    {
      *((_DWORD *)this + 11) = 1;
      v3 = PSPropertyBag_ReadBOOL(v2, L"InExplorerBrowser", &value);
      v4 = value;
      if ( v3 < 0 )
        v4 = 0;
      value = v4;
      *((_DWORD *)this + 10) = v4;
      if ( *((_QWORD *)this + 10) )
      {
        BOOL = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 3), L"ExpandInitialNav", v14);
        v6 = v14[0];
        if ( BOOL < 0 )
          v6 = 0;
        v14[0] = v6;
        CProperTreeHost::SetInitialExpand(*((CProperTreeHost **)this + 10), v6);
      }
    }
  }
  if ( *((_QWORD *)this + 4) )
  {
    v7 = (IUnknown *)*((_QWORD *)this - 1);
    if ( v7
      && IUnknown_QueryService(
           v7,
           (const GUID *const)&SID_SCommDlgBrowser,
           &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
           (void **)v14) >= 0 )
    {
      v11 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 4), L"NavPane_CFD_FirstRun", &value);
      v12 = value;
      if ( v11 < 0 )
        v12 = 1;
      value = v12;
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 4), L"NavPane_CFD_FirstRun", 0);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
    }
    else
    {
      v8 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 4), L"NavPane_FirstRun", &value);
      v9 = value;
      if ( v8 < 0 )
        v9 = 1;
      value = v9;
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 4), L"NavPane_FirstRun", 0);
    }
    if ( value )
    {
      v13 = (IPropertyBag *)*((_QWORD *)this + 4);
      *((_DWORD *)this + 10) = 1;
      PSPropertyBag_WriteBOOL(v13, L"NavPane_ShowLibraryPane", 1);
    }
  }
  DirectUI::Element::AddListener(
    (CProperTreeModuleInner *)((char *)this - 224),
    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 224) >> 64)));
  return 0LL;
}
