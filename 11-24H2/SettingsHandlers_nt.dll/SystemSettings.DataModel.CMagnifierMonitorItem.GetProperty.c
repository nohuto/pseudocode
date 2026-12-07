/*
 * XREFs of ?GetProperty@CMagnifierMonitorItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BA@G@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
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
  HSTRING_HEADER *v19; // rax
  const unsigned __int16 *v20; // r8
  unsigned int v21; // ecx
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  const WCHAR *v24; // [rsp+20h] [rbp-50h] BYREF
  wchar_t Buffer[8]; // [rsp+28h] [rbp-48h] BYREF
  __int128 v26; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356CC0, v6) )
  {
    v8 = (char *)this + 216;
    if ( *((_QWORD *)v8 + 3) > 7uLL )
    {
      v8 = *(char **)v8;
    }
    v24 = (const WCHAR *)v8;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)Buffer, &v24);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v9[1].Reserved.Reserved1, a3);
    if ( String < 0 )
    {
      v11 = 1911LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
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
    {
      v14 = *(char **)v14;
    }
    v24 = (const WCHAR *)v14;
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)Buffer, &v24);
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
    v26 = 0LL;
    StringCchPrintfW(Buffer, 16LL, L"%u%%", v18);
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, Buffer);
    String = SystemSettings::DataModel::PropValueHelper::CreateString((HSTRING)v19[1].Reserved.Reserved1, a3);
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
    {
      v21 = *((_DWORD *)this + 53);
    }
    else
    {
      v21 = 0;
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v21, a3);
    if ( String < 0 )
    {
      v11 = 1933LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356DE0, v20) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 320), a3);
    if ( String < 0 )
    {
      v11 = 1938LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356DA8, v22) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 81) == 1, a3);
    if ( String < 0 )
    {
      v11 = 1943LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180356D78, v23) )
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
