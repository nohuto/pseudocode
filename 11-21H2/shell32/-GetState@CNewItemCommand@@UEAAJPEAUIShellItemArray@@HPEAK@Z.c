/*
 * XREFs of ?GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18004D940
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180029E28 (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004FBAC (-IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CNewItemCommand::GetState(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  *a4 = 1;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(this - 1), &IID_INewMenuClient, &GUID_dcb07fdc_3bb5_451c_90be_966644fed7b0, &ppvOut) < 0
    || (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &pv) < 0
    || (_DWORD)pv )
  {
    pv = 0LL;
    if ( (int)IUnknown_GetIDListFromView(*(this - 1), (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0
      && !IsIDListFolderTargetReadOnly((const ITEMIDLIST *)pv) )
    {
      *a4 = 0;
    }
    CoTaskMemFree(pv);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppvOut);
  return 0LL;
}
