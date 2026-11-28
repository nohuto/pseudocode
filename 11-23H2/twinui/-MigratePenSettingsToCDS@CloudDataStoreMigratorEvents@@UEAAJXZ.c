/*
 * XREFs of ?MigratePenSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ @ 0x1803E7810
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002E2E0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5C4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18006BA70 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18006FE80 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180231018 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180231048 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x180296250 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180296DA8 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??$load_internal@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803E5B7C (--$load_internal@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$c.c)
 *     ??$save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@QEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1803E60E8 (--$save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@QEAA-AVcloud_store_.c)
 *     ??4?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1803E6E08 (--4-$nullable@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@G@2@$00.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CloudDataStoreMigratorEvents::MigratePenSettingsToCDS(
        CloudDataStoreMigratorEvents *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int ValueW; // eax
  LSTATUS DWORD; // eax
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  unsigned int v10; // r9d
  int BOOLWithREGSAM; // eax
  LPDWORD pdwType; // [rsp+20h] [rbp-358h]
  int pdwTypea; // [rsp+20h] [rbp-358h]
  int pdwTypeb; // [rsp+20h] [rbp-358h]
  PVOID pvData; // [rsp+28h] [rbp-350h]
  unsigned int v17; // [rsp+40h] [rbp-338h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-334h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-330h] BYREF
  unsigned int v20; // [rsp+4Ch] [rbp-32Ch] BYREF
  __int64 v21[5]; // [rsp+50h] [rbp-328h] BYREF
  _QWORD Src[5]; // [rsp+78h] [rbp-300h] BYREF
  _BYTE v23[8]; // [rsp+A0h] [rbp-2D8h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp-2D0h]
  char v25; // [rsp+ACh] [rbp-2CCh]
  _BYTE v26[8]; // [rsp+B0h] [rbp-2C8h] BYREF
  void *v27; // [rsp+B8h] [rbp-2C0h] BYREF
  unsigned int v28; // [rsp+E4h] [rbp-294h]
  char v29; // [rsp+E8h] [rbp-290h]
  bool v30; // [rsp+EDh] [rbp-28Bh]
  char v31; // [rsp+EEh] [rbp-28Ah]
  __int64 v32; // [rsp+F8h] [rbp-280h] BYREF
  char v33; // [rsp+100h] [rbp-278h]
  void *v34[4]; // [rsp+110h] [rbp-268h] BYREF
  _BYTE v35[8]; // [rsp+130h] [rbp-248h] BYREF
  void *v36[4]; // [rsp+138h] [rbp-240h] BYREF
  char v37; // [rsp+158h] [rbp-220h]
  _WORD v38[256]; // [rsp+160h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+0h]

  wil::cloud_store::cloud_store(v21, a2, a3, a4, (__int64)pdwType, (__int64)pvData, 0);
  std::string::string(Src, &byte_180494117);
  wil::cloud_store::load_internal<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
    (__int64)v21,
    (__int64)v23,
    v4,
    v5,
    Src);
  std::string::~string((__int64)Src);
  if ( v33 )
  {
    memset_0(v38, 0, sizeof(v38));
    pcbData = 512;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\TabletTip\\EmbeddedInkControl",
               L"LatinFontName",
               2u,
               0LL,
               v38,
               &pcbData);
    if ( ValueW )
    {
      v38[0] = 0;
      if ( ValueW > 0 )
        ValueW = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( ValueW < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x46,
        (int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
        (const char *)(unsigned int)ValueW,
        pdwTypea);
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\EmbeddedInkControl",
              (const WCHAR *)L"HandwritingFontSize",
              &v19);
    if ( DWORD < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x49,
        (int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
        (const char *)(unsigned int)DWORD,
        pdwTypea);
    v8 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
           L"PenWorkspaceAppLaunchOnPenDetachEnabled",
           &v20);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4C,
        (int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
        (const char *)(unsigned int)v8,
        pdwTypea);
    v9 = SHRegGetDWORD(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\TabletTip\\1.7",
           (const WCHAR *)L"EnableDesktopModePenAutoInvoke",
           &v17);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4F,
        (int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
        (const char *)(unsigned int)v9,
        pdwTypea);
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\TabletTip\\EmbeddedInkControl",
                       (const WCHAR *)L"EnableInkingWithTouch",
                       v10,
                       (int *)&pcbData);
    if ( BOOLWithREGSAM < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x52,
        (int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
        (const char *)(unsigned int)BOOLWithREGSAM,
        pdwTypeb);
    std::wstring::wstring(v34, v38);
    std::wstring::wstring(v36, v34);
    v37 = 1;
    std::wstring::_Tidy(v34, 1, 0LL);
    bond::nullable<std::wstring,std::allocator<unsigned short>,1>::operator=((__int64)v26, (__int64)v35);
    v25 = 1;
    v24 = v19;
    v23[2] = 1;
    v23[1] = v20 == 1;
    v29 = 1;
    v28 = v17;
    v31 = 1;
    v30 = pcbData == 1;
    wil::cloud_store::save<Windows::Data::Input::InkAndPen::InkPlatformSettings>((__int64)v21, Src, (__int64)v23);
    std::wstring::_Tidy(v36, 1, 0LL);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v32);
  std::wstring::_Tidy(&v27, 1, 0LL);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v21);
  return 0LL;
}
