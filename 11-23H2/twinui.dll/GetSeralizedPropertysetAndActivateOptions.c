/*
 * XREFs of ?GetSeralizedPropertysetAndActivateOptions@@YAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAPEAUIBuffer@Streams@Storage@4@PEAW4ACTIVATEOPTIONSINTERNAL@@@Z
 * Callers:
 *     ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YAJPEBG0U_GUID@@PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??1?$ComPtr@UIWindowManagementShowMoveSizeEvents@@@WRL@Microsoft@@QEAA@XZ
 *     ?InsertExperienceIdAndSerialize@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEBGPEAPEAUIBuffer@Streams@Storage@4@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetSeralizedPropertysetAndActivateOptions(
        const unsigned __int16 *a1,
        struct Windows::Foundation::Collections::IPropertySet *a2,
        char a3,
        struct Windows::Storage::Streams::IBuffer **a4,
        _DWORD *a5)
{
  HSTRING_HEADER *v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // r8
  int v11; // eax
  unsigned int v12; // esi
  int inserted; // eax
  int v14; // eax
  struct Windows::Storage::Streams::IBuffer *v16; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v17; // [rsp+28h] [rbp-38h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v18; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v19; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v18 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
  v17 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const WCHAR **)off_180455A48);
  v11 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v17,
          (HSTRING)v9[1].Reserved.Reserved1,
          v10,
          a3 & 1);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v16);
    inserted = InsertExperienceIdAndSerialize(a2, a1, &v16);
    v12 = inserted;
    if ( inserted >= 0 )
    {
      v14 = 16777222;
      *a5 = 16777222;
      if ( (a3 & 4) != 0 )
      {
        v14 = 150994950;
        *a5 = 150994950;
      }
      if ( (a3 & 0x10) != 0 )
      {
        v14 |= 0x10000000u;
        *a5 = v14;
      }
      if ( (a3 & 0x20) != 0 || (a3 & 1) == 0 )
      {
        v14 |= 0x40000000u;
        *a5 = v14;
      }
      if ( (a3 & 0x40) != 0 )
      {
        v14 |= 0x400000u;
        *a5 = v14;
      }
      if ( a3 < 0 )
      {
        v14 |= 0x2001000u;
        *a5 = v14;
      }
      if ( (a3 & 8) != 0 )
      {
        *a5 = v14 & 0xFFFFFFFB;
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
      *a4 = v16;
      Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>((__int64 *)&v16);
      v12 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        105LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        (const char *)(unsigned int)inserted);
      Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>((__int64 *)&v16);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      102LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>((__int64 *)&v17);
  Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>((__int64 *)&v18);
  return v12;
}
