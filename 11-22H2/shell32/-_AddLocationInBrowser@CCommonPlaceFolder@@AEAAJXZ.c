/*
 * XREFs of ?_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ @ 0x1803EAF88
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803E8E20 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18001FE98 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x1803EAE74 (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonPlaceFolder::_AddLocationInBrowser(struct IUnknown **this, const struct _GUID *a2)
{
  int CurrentItem; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  punk = 0LL;
  CurrentItem = IUnknown_QueryCurrentItem(this[15], a2, (void **)&punk);
  if ( CurrentItem >= 0 )
    CurrentItem = CCommonPlaceFolder::_AddItem(punk);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
  return (unsigned int)CurrentItem;
}
