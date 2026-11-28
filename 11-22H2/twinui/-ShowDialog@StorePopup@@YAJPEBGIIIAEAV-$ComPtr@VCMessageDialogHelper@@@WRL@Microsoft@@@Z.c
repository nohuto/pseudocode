/*
 * XREFs of ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x1803C7FB8
 * Callers:
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z @ 0x1803C7E84 (-ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z.c)
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x1803C81D8 (-ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z.c)
 *     ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z @ 0x1803C82E4 (-ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180166280 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18016FD20 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18016FE54 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x18016FED4 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x1802C9E60 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Mi.c)
 *     ?CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z @ 0x1803C79EC (-CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall StorePopup::ShowDialog(const WCHAR *a1, UINT uID, HWND *a3, __int64 a4, CMessageDialogHelper **a5)
{
  UINT v7; // esi
  int v8; // ebx
  __int64 v9; // rdx
  __int64 *v11; // rbx
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  enum tagCOWAIT_FLAGS v14; // edx
  int v15; // [rsp+20h] [rbp-E0h] BYREF
  HWND v16; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v18[56]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v19[56]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Buffer[256]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  v7 = (unsigned int)a3;
  v8 = StorePopup::CreateWindowsToHostDialog((StorePopup *)&_ImageBase, &v16, a3);
  if ( v8 < 0 )
  {
    v9 = 95LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v15 = 1;
  v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)a5,
                      &v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         v11,
         (__int64 *)&v16,
         &v15);
  if ( v8 < 0 )
  {
    v9 = 98LL;
    goto LABEL_3;
  }
  v8 = CMessageDialogHelper::SetTitle(*a5, a1, v12);
  if ( v8 < 0 )
  {
    v9 = 100LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 256) - 1) > 0xFF )
  {
    v8 = -2147024774;
    v9 = 103LL;
    goto LABEL_3;
  }
  v8 = CMessageDialogHelper::SetContent(*a5, Buffer, v13);
  if ( v8 < 0 )
  {
    v9 = 106LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3474u, v18, 56) - 1) > 0x37 )
  {
    v8 = -2147024774;
    v9 = 109LL;
    goto LABEL_3;
  }
  v8 = CMessageDialogHelper::AddButton((__int64)*a5, 0x3474u, (const unsigned __int16 *)v18, 2);
  if ( v8 < 0 )
  {
    v9 = 110LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v7, v19, 56) - 1) > 0x37 )
  {
    v8 = -2147024774;
    v9 = 113LL;
    goto LABEL_3;
  }
  v8 = CMessageDialogHelper::AddButton((__int64)*a5, v7, (const unsigned __int16 *)v19, 1);
  if ( v8 < 0 )
  {
    v9 = 114LL;
    goto LABEL_3;
  }
  v8 = CMessageDialogHelper::ShowMessageDialogAndWait(*a5, v14);
  if ( v8 < 0 )
  {
    v9 = 116LL;
    goto LABEL_3;
  }
  return 0LL;
}
