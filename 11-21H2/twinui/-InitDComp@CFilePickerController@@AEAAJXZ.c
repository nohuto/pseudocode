/*
 * XREFs of ?InitDComp@CFilePickerController@@AEAAJXZ @ 0x18033F148
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x18034AE50 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::InitDComp(CFilePickerController *this)
{
  HRESULT v2; // eax
  HRESULT Device3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  ID3D11Device *v6; // rbx
  HRESULT (__stdcall *QueryInterface)(ID3D11Device *, const IID *const, void **); // rdi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+78h] [rbp+10h] BYREF
  ID3D11Device *ppDevice; // [rsp+80h] [rbp+18h] BYREF

  ppDevice = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppDevice);
  v2 = D3D11CreateDevice(0LL, D3D_DRIVER_TYPE_HARDWARE, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, 0LL);
  if ( v2 >= 0
    || (wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7AB,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v2),
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppDevice),
        Device3 = D3D11CreateDevice(0LL, D3D_DRIVER_TYPE_WARP, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, 0LL),
        v4 = Device3,
        Device3 >= 0) )
  {
    v6 = ppDevice;
    QueryInterface = ppDevice->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 134);
    Device3 = ((__int64 (__fastcall *)(ID3D11Device *, GUID *, char *))QueryInterface)(
                v6,
                &GUID_77db970f_6276_48ba_ba28_070143b4392c,
                (char *)this + 1072);
    v4 = Device3;
    if ( Device3 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 133);
      Device3 = DCompositionCreateDevice3(
                  *((_QWORD *)this + 134),
                  &GUID_5f4633fe_1e08_4cb8_8c75_ce24333f5602,
                  (char *)this + 1064);
      v4 = Device3;
      if ( Device3 >= 0 )
      {
        v4 = 0;
        goto LABEL_10;
      }
      v5 = 1981LL;
    }
    else
    {
      v5 = 1977LL;
    }
  }
  else
  {
    v5 = 1974LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)Device3);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppDevice);
  return v4;
}
