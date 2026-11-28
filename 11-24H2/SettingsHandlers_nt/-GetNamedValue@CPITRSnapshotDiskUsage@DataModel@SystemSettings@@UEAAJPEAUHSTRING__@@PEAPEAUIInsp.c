/*
 * XREFs of ?GetNamedValue@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18014AE30
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::GetDiskUsageLimitPercentage @ 0x18014ACB0 (SystemSettings--DataModel--GetDiskUsageLimitPercentage.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18014D9DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::GetNamedValue(
        SystemSettings::DataModel::CPITRSnapshotDiskUsage *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  unsigned int v9; // edi
  HSTRING v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdi
  unsigned int v13; // esi
  double v14; // xmm6_8
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned int v16; // r8d
  float v18; // [rsp+30h] [rbp-258h] BYREF
  HSTRING string; // [rsp+38h] [rbp-250h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180369470, v6) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Misc_PointInTimeRestore_MaximumDiskUsage_Label",
                           &string,
                           v7);
    v9 = ResourceStringById;
    v10 = string;
    if ( ResourceStringById < 0 )
    {
      v11 = 1464LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v10);
      return v9;
    }
    v18 = 0.0;
    v12 = *(_QWORD *)(*((_QWORD *)this + 11) + 40LL);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
    v13 = *(_DWORD *)(v12 + 264);
    ResourceStringById = SystemSettings::DataModel::GetDiskUsageLimitPercentage(v13, &v18);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v11 = 1470LL;
      goto LABEL_10;
    }
    v14 = v18;
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v10, 0LL);
    ResourceStringById = StringCchPrintfW(Buffer, 260LL, StringRawBuffer, v14, v13 >> 10);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v11 = 1474LL;
      goto LABEL_10;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)Buffer, a3, v16);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v11 = 1477LL;
      goto LABEL_10;
    }
    WindowsDeleteString(v10);
  }
  return 0LL;
}
