/*
 * XREFs of ?_OnSFVMDelayWindowCreate@CControlPanelCategoryViewCallback@@AEAAJKPEAUHWND__@@@Z @ 0x18047D66C
 * Callers:
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z @ 0x18047D480 (-RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryViewCallback::_OnSFVMDelayWindowCreate(
        CControlPanelCategoryViewCallback *this,
        __int64 a2,
        HWND a3)
{
  IUnknown *v3; // rcx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  v3 = (IUnknown *)*((_QWORD *)this + 6);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v3,
         &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
         &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
         &ppvOut) >= 0 )
    IUnknown_Exec(ppvOut, &GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12LL);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return 0LL;
}
