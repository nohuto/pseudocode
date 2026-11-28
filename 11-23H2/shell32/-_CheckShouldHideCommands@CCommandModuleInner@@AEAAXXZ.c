/*
 * XREFs of ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x180018048
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18001914C (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800174D4 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?IsFilePickerComponentAvailable@@YA_NPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800190C0 (-IsFilePickerComponentAvailable@@YA_NPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CCommandModuleInner::_CheckShouldHideCommands(CCommandModuleInner *this, const struct _GUID *a2)
{
  BOOL *v3; // rbx
  IUnknown *v4; // rcx
  IUnknown *v5; // rcx
  unsigned int v6[4]; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID v7; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF
  IPropertyBag *propBag; // [rsp+48h] [rbp-20h] BYREF

  v3 = (BOOL *)((char *)this + 256);
  if ( IsFilePickerComponentAvailable(*((IUnknown **)this + 27), a2) )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 27);
    *v3 = 0;
    if ( IUnknown_QueryService(
           v4,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"RibbonVisible", v3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( !*v3 )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 27),
             (const GUID *const)&SID_PerLayoutPropertyBag,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             (void **)&propBag) >= 0 )
      {
        PSPropertyBag_ReadBOOL(propBag, L"NoFolderBand", v3);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
      if ( !*v3 )
      {
        v5 = (IUnknown *)*((_QWORD *)this + 27);
        v6[0] = 0;
        v7 = EP_Commands;
        IUnknown_GetExplorerPaneState(v5, &v7, v6);
        *v3 = v6[0] & 2;
      }
    }
  }
  else
  {
    *v3 = 1;
  }
}
