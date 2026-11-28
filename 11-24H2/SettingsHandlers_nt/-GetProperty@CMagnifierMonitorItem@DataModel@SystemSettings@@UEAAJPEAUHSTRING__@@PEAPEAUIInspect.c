/*
 * XREFs of ?GetProperty@CMagnifierMonitorItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C9660
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800303B0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180030FA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180036450 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180039300 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006C530 (-GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ??$?0$0BA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BA@G@Z @ 0x1800C290C (--$-0$0BA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BA@G@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierMonitorItem::GetProperty(
        SystemSettings::DataModel::CMagnifierMonitorItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  char *v8; // rbx
  HSTRING_HEADER *v9; // rax
  int String; // ebx
  __int64 v11; // rdx
  const unsigned __int16 *v13; // r8
  char *v14; // rbx
  HSTRING_HEADER *v15; // rax
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  __int64 v18; // r9
  unsigned int v19; // r8d
  HSTRING_HEADER *v20; // rax
  const unsigned __int16 *v21; // r8
  unsigned int v22; // ecx
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  const WCHAR *v25; // [rsp+20h] [rbp-50h] BYREF
  wchar_t Buffer[8]; // [rsp+28h] [rbp-48h] BYREF
  __int128 v27; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356CC0, v6) )
  {
    v8 = (char *)this + 216;
    if ( *((_QWORD *)v8 + 3) > 7uLL )
      v8 = *(char **)v8;
    v25 = (const WCHAR *)v8;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)Buffer, &v25, (unsigned int)v7);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v9[1].Reserved.Reserved1, a3);
    if ( String < 0 )
    {
      v11 = 1911LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356D50, v7) )
  {
    v14 = (char *)this + 248;
    if ( *((_QWORD *)v14 + 3) > 7uLL )
      v14 = *(char **)v14;
    v25 = (const WCHAR *)v14;
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (HSTRING_HEADER *)Buffer,
            &v25,
            (unsigned int)v13);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v15[1].Reserved.Reserved1, a3);
    if ( String < 0 )
    {
      v11 = 1916LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356D38, v13) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 70), a3);
    if ( String < 0 )
    {
      v11 = 1921LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356D18, v16) )
  {
    v18 = *((unsigned int *)this + 70);
    *(_OWORD *)Buffer = 0LL;
    v27 = 0LL;
    StringCchPrintfW(Buffer, 16LL, L"%u%%", v18);
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)Buffer, v19);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v20[1].Reserved.Reserved1, a3);
    if ( String < 0 )
    {
      v11 = 1928LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356E00, v17) )
  {
    if ( *((_BYTE *)this + 329) )
      v22 = *((_DWORD *)this + 53);
    else
      v22 = 0;
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v22, a3);
    if ( String < 0 )
    {
      v11 = 1933LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356DE0, v21) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 320), a3);
    if ( String < 0 )
    {
      v11 = 1938LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356DA8, v23) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 81) == 1, a3);
    if ( String < 0 )
    {
      v11 = 1943LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356D78, v24) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 81) == 2, a3);
    if ( String < 0 )
    {
      v11 = 1948LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  return SystemSettings::DataModel::CSettingBase::GetProperty(this, (HSTRING)a2, a3);
}
