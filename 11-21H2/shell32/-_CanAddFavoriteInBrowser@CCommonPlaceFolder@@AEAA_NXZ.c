/*
 * XREFs of ?_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ @ 0x1803644B4
 * Callers:
 *     ?CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803623D0 (-CallBack@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180362FC0 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

bool __fastcall CCommonPlaceFolder::_CanAddFavoriteInBrowser(CCommonPlaceFolder *this)
{
  IUnknown *v1; // rcx
  bool v2; // bl
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 15);
  ppvOut = 0LL;
  v2 = IUnknown_QueryService(
         v1,
         &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &ppvOut) >= 0;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return v2;
}
