/*
 * XREFs of ?GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802348E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180030FA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180036450 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007DB70 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800980EC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18013A96C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18013E1E8 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1802344A4 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     InputTrackerUtils::GetPenLocation @ 0x1802347C8 (InputTrackerUtils--GetPenLocation.c)
 *     ?IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z @ 0x180235460 (-IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z.c)
 *     ?UpdateTimeDateTimeString@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180235A8C (-UpdateTimeDateTimeString@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x180235FD4 (-_Initialize@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::GetProperty(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  _QWORD *v6; // rsi
  _QWORD *v7; // rdi
  int updated; // eax
  unsigned int v9; // ebx
  unsigned __int16 **v11; // r8
  int ResourceStringById; // eax
  __int64 v13; // rdx
  unsigned int v14; // r8d
  HSTRING_HEADER *v15; // rax
  unsigned __int16 v16[4]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+28h] [rbp-48h]
  __int64 v18; // [rsp+30h] [rbp-40h]
  HSTRING_HEADER v19; // [rsp+38h] [rbp-38h] BYREF
  struct _FILETIME v20[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803474C8, (const unsigned __int16 *)a3) )
  {
    SystemSettings::DataModel::CFindMyPenLinkHandler::_Initialize(this);
    v19.Reserved.Reserved2[0] = 0;
    *(_OWORD *)&v19.Reserved.Reserved2[8] = 0LL;
    *(_OWORD *)&v20[0].dwLowDateTime = 0LL;
    InputTrackerUtils::GetPenLocation((__int64)&v19);
    if ( SystemSettings::DataModel::CFindMyPenHelper::IsFileTimeValid(&v20[1]) && (GetCurrentState() & 0x20) != 0 )
    {
      v6 = (_QWORD *)((char *)this + 248);
      v7 = (_QWORD *)((char *)this + 272);
      if ( !*((_QWORD *)this + 31) || !*v7 )
      {
        updated = SystemSettings::DataModel::CFindMyPenLinkHandler::UpdateTimeDateTimeString(this);
        v9 = updated;
        if ( updated < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2F5,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
            (const char *)(unsigned int)updated);
          return v9;
        }
      }
      *(_QWORD *)v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      v17 = -1LL;
      v18 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_FindMyPen_LastSeenInfo",
                             v16,
                             v11);
      v9 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat((__int64)v16, v6);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
          v16,
          (char *)L" ",
          1uLL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat((__int64)v16, v7);
        v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const WCHAR **)v16, v14);
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(
                               (HSTRING)v15[1].Reserved.Reserved1,
                               a3);
        v9 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          v9 = 0;
          goto LABEL_15;
        }
        v13 = 765LL;
      }
      else
      {
        v13 = 761LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_15:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      return v9;
    }
  }
  return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
