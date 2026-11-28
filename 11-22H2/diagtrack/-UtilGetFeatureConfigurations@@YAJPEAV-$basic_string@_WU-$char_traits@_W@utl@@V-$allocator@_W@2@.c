/*
 * XREFs of ?UtilGetFeatureConfigurations@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C17D0
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1803401AC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z @ 0x1800F9410 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEB_WII@Z.c)
 *     ??$ActivateInstance@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@1@@Z @ 0x180112CEC (--$ActivateInstance@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windo.c)
 *     ??1?$unique_ptr@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@@U?$interface_release@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@@@@@utl@@QEAA@XZ @ 0x18015A1BC (--1-$unique_ptr@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@@U-$interface_rel.c)
 *     WPP_SF_d @ 0x180167454 (WPP_SF_d_ea_180167454.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1802C0D2C (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall UtilGetFeatureConfigurations(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, HSTRING *); // rdi
  _QWORD *v6; // rax
  unsigned __int16 v7; // dx
  PCWSTR StringRawBuffer; // rax
  __int64 v9; // rcx
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  char v12; // [rsp+29h] [rbp-37h]
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]

  v2 = RoInitialize(1LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v12 = 1;
    v13 = 0LL;
    v15 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Flighting.FeatureConfiguration.FeatureConfigurationsManager",
      0x4Du,
      0x4Cu);
    v3 = Windows::Foundation::ActivateInstance<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager>(
           v15,
           &v13);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x89u,
          (__int64)&WPP_d359020317743459815fb0b1d01d3499_Traceguids,
          v3);
      goto LABEL_21;
    }
    string = 0LL;
    v4 = v13;
    v5 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 64LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v3 = v5(v4, &string);
    if ( v3 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( (unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
                              a1,
                              (__int64)StringRawBuffer) )
      {
        WindowsDeleteString(string);
        string = 0LL;
        v3 = 0;
        goto LABEL_21;
      }
      v3 = -2147024882;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      {
LABEL_15:
        WindowsDeleteString(string);
        string = 0LL;
LABEL_21:
        utl::unique_ptr<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,interface_release<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>>::~unique_ptr<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,interface_release<Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>>(&v13);
        RoUninitialize(v9);
        return (unsigned int)v3;
      }
      v7 = 139;
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
        goto LABEL_15;
      v7 = 138;
    }
    WPP_SF_d(v6[2], v7, (__int64)&WPP_d359020317743459815fb0b1d01d3499_Traceguids, v3);
    goto LABEL_15;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x88u, (__int64)&WPP_d359020317743459815fb0b1d01d3499_Traceguids, v2);
  return (unsigned int)v3;
}
