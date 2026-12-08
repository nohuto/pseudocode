/*
 * XREFs of ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z
 *     ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z
 *     ?CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall StorePopup::ShowDialog(
        unsigned __int16 *a1,
        UINT uID,
        HWND *a3,
        __int64 a4,
        CMessageDialogHelper **a5)
{
  unsigned __int32 v7; // esi
  int v8; // ebx
  __int64 v9; // rdx
  __int64 *v11; // rbx
  enum tagCOWAIT_FLAGS v12; // edx
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  HWND v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v16[56]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v17[56]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Buffer[256]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  v7 = (unsigned int)a3;
  v8 = StorePopup::CreateWindowsToHostDialog((StorePopup *)&_ImageBase, &v14, a3);
  if ( v8 < 0 )
  {
    v9 = 95LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v13 = 1;
  v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)a5,
                      &v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         v11,
         (__int64 *)&v14,
         &v13);
  if ( v8 < 0 )
  {
    v9 = 98LL;
    goto LABEL_3;
  }
  v8 = CMessageDialogHelper::SetTitle(*a5, a1);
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
  v8 = CMessageDialogHelper::SetContent(*a5, Buffer);
  if ( v8 < 0 )
  {
    v9 = 106LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3474u, v16, 56) - 1) > 0x37 )
  {
    v8 = -2147024774;
    v9 = 109LL;
    goto LABEL_3;
  }
  v8 = CMessageDialogHelper::AddButton((__int64)*a5, 13428, v16, 2);
  if ( v8 < 0 )
  {
    v9 = 110LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v7, v17, 56) - 1) > 0x37 )
  {
    v8 = -2147024774;
    v9 = 113LL;
    goto LABEL_3;
  }
  v8 = CMessageDialogHelper::AddButton((__int64)*a5, v7, v17, 1);
  if ( v8 < 0 )
  {
    v9 = 114LL;
    goto LABEL_3;
  }
  v8 = CMessageDialogHelper::ShowMessageDialogAndWait(*a5, v12);
  if ( v8 < 0 )
  {
    v9 = 116LL;
    goto LABEL_3;
  }
  return 0LL;
}
