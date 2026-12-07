/*
 * XREFs of ?GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAXXZ
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateTimeDateTimeString@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAJXZ
 *     __security_check_cookie
 *     InputTrackerUtils::GetPenLocation
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::GetProperty(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3,
        __int64 a4)
{
  const unsigned __int16 *v7; // r8
  char *v8; // rsi
  _QWORD *v9; // rdi
  int updated; // eax
  unsigned int v11; // ebx
  unsigned __int16 **v13; // r8
  int ResourceStringById; // eax
  __int64 v15; // rdx
  HSTRING_HEADER *v16; // rax
  unsigned __int16 v17[4]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+28h] [rbp-48h]
  __int64 v19; // [rsp+30h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-38h] BYREF
  struct _FILETIME v21[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D1A30, v7) )
  {
    SystemSettings::DataModel::CFindMyPenLinkHandler::_Initialize(this);
    hstringHeader.Reserved.Reserved2[0] = 0;
    *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    *(_OWORD *)&v21[0].dwLowDateTime = 0LL;
    InputTrackerUtils::GetPenLocation((__int64)&hstringHeader);
    if ( SystemSettings::DataModel::CFindMyPenHelper::IsFileTimeValid(&v21[1]) )
    {
      if ( (GetCurrentState() & 0x20) != 0 )
      {
        v8 = (char *)this + 248;
        v9 = (_QWORD *)((char *)this + 272);
        if ( !*((_QWORD *)this + 31) || !*v9 )
        {
          updated = SystemSettings::DataModel::CFindMyPenLinkHandler::UpdateTimeDateTimeString(this);
          v11 = updated;
          if ( updated < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              730LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
              (const char *)(unsigned int)updated);
            return v11;
          }
        }
        *(_QWORD *)v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
        v18 = -1LL;
        v19 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               L"SystemSettings_FindMyPen_LastSeenInfo",
                               (char **)v17,
                               v13);
        v11 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v17, (__int64)v8);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            v17,
            (char *)L" ",
            1uLL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v17, (__int64)v9);
          v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)v17);
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(
                                 (HSTRING)v16[1].Reserved.Reserved1,
                                 a3);
          v11 = ResourceStringById;
          if ( ResourceStringById >= 0 )
          {
            v11 = 0;
            goto LABEL_15;
          }
          v15 = 738LL;
        }
        else
        {
          v15 = 734LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)(unsigned int)ResourceStringById);
LABEL_15:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
        return v11;
      }
    }
  }
  return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
