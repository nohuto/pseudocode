/*
 * XREFs of ?_GetStateFromSite@CFSDropTarget@@AEAAXXZ @ 0x180173C0A
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804B42E0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CFSDropTarget::_GetStateFromSite(CFSDropTarget *this)
{
  void *v2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v3; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &IID_IDropController,
         &GUID_b55e4d76_2743_4b4e_af8d_18817545de74,
         &ppvOut) >= 0 )
    *((_DWORD *)this + 24) = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut) == 0;
  v2 = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &IID_IFolderView,
         &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
         &v2) >= 0 )
  {
    *((_DWORD *)this + 26) = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v2 + 160LL))(v2, (char *)this + 108) == 0;
    *((_DWORD *)this + 25) = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v2 + 184LL))(v2, 0LL) == 0;
    v3 = 0LL;
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))v2)(v2, &GUID_1f6e41e5_25b1_49ce_a00a_2da5a99ee4f5, &v3) >= 0
      && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 24LL))(v3, (char *)this + 128) < 0 )
    {
      *((_DWORD *)this + 32) = -1;
    }
    (**(void (__fastcall ***)(void *, GUID *, char *))v2)(
      v2,
      &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
      (char *)this + 120);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v2);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
}
