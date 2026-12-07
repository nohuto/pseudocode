/*
 * XREFs of ?GetValue@CPITRSnapshotCadence@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotCadence::GetValue(
        SystemSettings::DataModel::CPITRSnapshotCadence *this,
        struct IInspectable **a2)
{
  __int64 v4; // rbx
  struct IInspectable **v5; // r8
  int v6; // edi
  _DWORD *i; // rsi
  __int64 v8; // rbp
  __int64 v9; // rbx
  HSTRING *v10; // r8
  int ResourceStringById; // eax
  unsigned int v12; // edi
  HSTRING v13; // rbx
  __int64 v14; // rdx
  unsigned int v15; // edi
  const unsigned __int16 *v16; // rax
  HSTRING *v18; // r8
  __int64 v19; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  int ResourceStringValue; // eax
  unsigned int v22; // ebx
  HSTRING string[2]; // [rsp+20h] [rbp-258h] BYREF
  wchar_t Buffer[264]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v4 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  if ( *(_BYTE *)(v4 + 232) )
  {
    v6 = 0;
    for ( i = dword_1803694A0; ; ++i )
    {
      v8 = v6;
      if ( (unsigned __int64)v6 >= 5 )
      {
        WindowsDeleteString(0LL);
        string[0] = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotCadence_CustomValue",
                               string,
                               v18);
        v12 = ResourceStringById;
        v13 = string[0];
        if ( ResourceStringById < 0 )
        {
          v14 = 644LL;
          goto LABEL_12;
        }
        v19 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
        LODWORD(v19) = *(_DWORD *)(v19 + 236);
        StringRawBuffer = WindowsGetStringRawBuffer(v13, 0LL);
        ResourceStringById = StringCchPrintfW(Buffer, 260LL, StringRawBuffer, (unsigned int)v19);
        v12 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v14 = 648LL;
          goto LABEL_12;
        }
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(Buffer, a2);
        v12 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v14 = 651LL;
          goto LABEL_12;
        }
        goto LABEL_20;
      }
      v9 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
      if ( 60 * *i == *(_DWORD *)(v9 + 236) )
      {
        break;
      }
      ++v6;
    }
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotCadence_HourlyValue",
                           string,
                           v10);
    v12 = ResourceStringById;
    v13 = string[0];
    if ( ResourceStringById < 0 )
    {
      v14 = 627LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v13);
      return v12;
    }
    v15 = dword_1803694A0[v8];
    v16 = WindowsGetStringRawBuffer(string[0], 0LL);
    ResourceStringById = StringCchPrintfW(Buffer, 260LL, v16, v15);
    v12 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v14 = 631LL;
      goto LABEL_12;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(Buffer, a2);
    v12 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v14 = 634LL;
      goto LABEL_12;
    }
LABEL_20:
    WindowsDeleteString(v13);
    return 0LL;
  }
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          (SystemSettings::DataModel *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotCadence_DisabledValue",
                          a2,
                          v5);
  v22 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    657LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (const char *)(unsigned int)ResourceStringValue);
  return v22;
}
