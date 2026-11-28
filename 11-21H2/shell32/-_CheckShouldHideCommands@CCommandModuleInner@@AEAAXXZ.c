/*
 * XREFs of ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x1800C2474
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800C1394 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800C3E00 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ?IsFilePickerComponentAvailable@@YA_NPEAUIUnknown@@AEBU_GUID@@@Z @ 0x1800C49B4 (-IsFilePickerComponentAvailable@@YA_NPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CCommandModuleInner::_CheckShouldHideCommands(CCommandModuleInner *this, const struct _GUID *a2)
{
  BOOL *v3; // rdi
  IUnknown *v4; // rcx
  unsigned int *v5; // rdi
  IUnknown *v6; // rcx
  unsigned int v7[4]; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID v8; // [rsp+30h] [rbp-38h] BYREF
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
    v5 = (unsigned int *)((char *)this + 256);
    if ( !*((_DWORD *)this + 64) )
    {
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 27),
             (const GUID *const)&SID_PerLayoutPropertyBag,
             &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             (void **)&propBag) >= 0 )
      {
        PSPropertyBag_ReadBOOL(propBag, L"NoFolderBand", (BOOL *)this + 64);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
      if ( !*v5 )
      {
        v6 = (IUnknown *)*((_QWORD *)this + 27);
        v7[0] = 0;
        v8 = EP_Commands;
        IUnknown_GetExplorerPaneState(v6, &v8, v7);
        *v5 = v7[0] & 2;
      }
    }
  }
  else
  {
    *v3 = 1;
  }
}
