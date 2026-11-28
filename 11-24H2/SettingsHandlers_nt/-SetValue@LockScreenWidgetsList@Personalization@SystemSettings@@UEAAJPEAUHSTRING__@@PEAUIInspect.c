/*
 * XREFs of ?SetValue@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801AFA40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E7D4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$as@UIPropertyValue@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18018D9DC (--$as@UIPropertyValue@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-A_PXZ.c)
 *     ??$convert_from_abi@UIInspectable@Foundation@Windows@winrt@@@wil@@YA?AUIInspectable@Foundation@Windows@winrt@@PEAUIUnknown@@@Z @ 0x18018F490 (--$convert_from_abi@UIInspectable@Foundation@Windows@winrt@@@wil@@YA-AUIInspectable@Foundation@W.c)
 *     ?GetInt32@?$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801A0E0C (-GetInt32@-$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@@.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x1801ADABC (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsList::SetValue(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        SystemSettings::DataModel *a2,
        struct IUnknown *a3)
{
  const unsigned __int16 *v5; // r8
  const unsigned __int16 *v6; // r8
  int Int32; // eax
  const char *v8; // r9
  __int64 result; // rax
  __int64 (__fastcall ***v10[3])(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    wil::convert_from_abi<winrt::Windows::Foundation::IInspectable>((winrt *)v10, a3);
    winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Foundation::IPropertyValue>(v10, &v12);
    if ( v12 )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180373648, v5) )
      {
        *((_DWORD *)this + 66) = winrt::impl::consume_Windows_Foundation_IPropertyValue<winrt::Windows::Foundation::IPropertyValue>::GetInt32(&v12);
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180373678, v6) )
      {
        Int32 = winrt::impl::consume_Windows_Foundation_IPropertyValue<winrt::Windows::Foundation::IPropertyValue>::GetInt32(&v12);
        SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList(this, Int32);
      }
    }
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v12);
    if ( v10[0] )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4FD,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                           v8);
  }
  return result;
}
