/*
 * XREFs of ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x1801FFCAC
 * Callers:
 *     ?GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1801E7100 (-GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180035FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800463F8 (-InternalRelease@-$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18010F46C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$Make@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801FF944 (--$Make@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802003A4 (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CreateInstance(
        HSTRING a1,
        int a2,
        const struct Windows::Data::Input::RadialControllerTool *a3,
        struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry **a4)
{
  int ToolSummary; // eax
  int v9; // eax
  unsigned int v10; // ebx
  struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *v11; // rax
  __int64 v12; // [rsp+20h] [rbp-68h] BYREF
  HSTRING v13; // [rsp+28h] [rbp-60h] BYREF
  char v14[16]; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v13 = a1;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry,>((__int64)&v12);
  if ( v12 )
  {
    *(_QWORD *)v14 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    ToolSummary = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary(
                    (char *)a3 + 72,
                    v14);
    if ( ToolSummary < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x39,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)ToolSummary);
    std::wstring::operator=((char *)(v12 + 288), v14);
    v9 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v12 + 248), &v13);
    v10 = v9;
    if ( v9 >= 0 )
    {
      *(_DWORD *)(v12 + 320) = a2;
      std::wstring::operator=((char *)(v12 + 256), (char *)a3 + 40);
      v11 = (struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)v12;
      v12 = 0LL;
      *a4 = v11;
      std::wstring::_Tidy_deallocate((__int64)v14);
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v12);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)v9);
      std::wstring::_Tidy_deallocate((__int64)v14);
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v12);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
      (const char *)0x8007000ELL);
    Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(&v12);
    return 2147942414LL;
  }
}
