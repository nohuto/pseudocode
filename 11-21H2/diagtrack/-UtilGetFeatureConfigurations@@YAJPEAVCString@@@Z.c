/*
 * XREFs of ?UtilGetFeatureConfigurations@@YAJPEAVCString@@@Z @ 0x18010F718
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18010EBF8 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800133E8 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ??$ActivateInstance@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@1@@Z @ 0x180110B30 (--$ActivateInstance@UIFeatureConfigurationsManager@FeatureConfiguration@Flighting@Internal@Windo.c)
 *     WPP_SF_d @ 0x180177C6C (WPP_SF_d_ea_180177C6C.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall UtilGetFeatureConfigurations(struct CString *this)
{
  int v2; // eax
  int v3; // ebx
  HRESULT v4; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, HSTRING *); // rdi
  const wchar_t *StringRawBuffer; // rax
  __int64 v8; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rax
  HSTRING v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  char v14; // [rsp+31h] [rbp-2Fh]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF

  v2 = RoInitialize(1LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v14 = 1;
    v13 = 0LL;
    string = 0LL;
    v4 = WindowsCreateStringReference(
           L"Windows.Internal.Flighting.FeatureConfiguration.FeatureConfigurationsManager",
           0x4Cu,
           &hstringHeader,
           &string);
    if ( v4 < 0 )
    {
      RaiseException(v4, 1u, 0, 0LL);
      __debugbreak();
    }
    else
    {
      v3 = Windows::Foundation::ActivateInstance<Windows::Internal::Flighting::FeatureConfiguration::IFeatureConfigurationsManager>(
             string,
             &v13);
      if ( v3 >= 0 )
      {
        v12 = 0LL;
        v5 = v13;
        v6 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 64LL);
        WindowsDeleteString(0LL);
        v12 = 0LL;
        v3 = v6(v5, &v12);
        if ( v3 < 0 )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
            goto LABEL_18;
          v10 = 150LL;
        }
        else
        {
          StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(v12, 0LL);
          v3 = CString::Copy(this, StringRawBuffer);
          if ( v3 >= 0 )
          {
            WindowsDeleteString(v12);
            v12 = 0LL;
            v8 = v13;
            if ( v13 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            goto LABEL_8;
          }
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
            goto LABEL_18;
          v10 = 151LL;
        }
        WPP_SF_d(v11[2], v10, &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids, (unsigned int)v3);
LABEL_18:
        WindowsDeleteString(v12);
        v12 = 0LL;
LABEL_19:
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v13);
LABEL_8:
        RoUninitialize(v8);
        return (unsigned int)v3;
      }
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        149LL,
        &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids,
        (unsigned int)v3);
    goto LABEL_19;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      148LL,
      &WPP_1f2dd780360431d712a1c92e2d04d1da_Traceguids,
      (unsigned int)v2);
  return (unsigned int)v3;
}
