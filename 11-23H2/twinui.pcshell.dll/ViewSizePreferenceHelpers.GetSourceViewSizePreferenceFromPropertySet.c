/*
 * XREFs of ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?SetViewValueSet@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
        ViewSizePreferenceHelpers *this,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a3,
        HWND *a4)
{
  HSTRING_HEADER *v6; // rax
  __int64 v7; // r8
  int v8; // ebx
  HSTRING_HEADER *v10; // rax
  __int64 v11; // r8
  ViewSizePreferenceHelpers *v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v14; // [rsp+2Ch] [rbp-3Ch] BYREF
  HSTRING_HEADER v15; // [rsp+30h] [rbp-38h] BYREF

  *(_DWORD *)a2 = 0;
  *(_QWORD *)a3 = 0LL;
  v12 = this;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)&off_18079EB68);
  v8 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
         (Windows::Internal::ShellHelpers::PropertySetHelper *)&v12,
         (HSTRING)v6[1].Reserved.Reserved1,
         v7,
         &v13);
  if ( v8 >= 0 )
  {
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)off_1807F4208);
    v8 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v12,
           (HSTRING)v10[1].Reserved.Reserved1,
           v11,
           &v14);
    if ( v8 >= 0 )
    {
      *(_DWORD *)a2 = v13;
      *(_QWORD *)a3 = v14;
      v8 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v8;
}
