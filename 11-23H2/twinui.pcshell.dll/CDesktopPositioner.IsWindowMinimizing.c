/*
 * XREFs of ?IsWindowMinimizing@CDesktopPositioner@@AEAAJPEAUIUnknown@@PEAE@Z
 * Callers:
 *     _lambda_8b454e1137a63a08af271cf145abd5bf_::operator()
 *     _lambda_edada67c8b0d3ef7052a6d737559161a_::operator()
 * Callees:
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::IsWindowMinimizing(
        CDesktopPositioner *this,
        struct IUnknown *a2,
        unsigned __int8 *a3)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v6; // r8
  int v7; // eax
  unsigned __int8 v8; // cl
  unsigned __int8 v10[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING v14; // [rsp+50h] [rbp-10h]

  *a3 = 0;
  v11 = 0LL;
  if ( a2 )
  {
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v11);
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
           &v11) >= 0 )
    {
      v12 = v11;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
      v14 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"VoicePositionerMinimising",
        0x1Au,
        0x19u);
      v7 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)&v12,
             v14,
             v6,
             v10);
      v8 = v10[0];
      if ( v7 < 0 )
      {
        v8 = 0;
      }
      *a3 = v8;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v12);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v11);
  return 0LL;
}
