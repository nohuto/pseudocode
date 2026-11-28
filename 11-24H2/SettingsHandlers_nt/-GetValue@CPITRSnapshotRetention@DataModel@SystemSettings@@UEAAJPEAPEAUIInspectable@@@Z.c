/*
 * XREFs of ?GetValue@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18014BB40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18014D9DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotRetention::GetValue(
        SystemSettings::DataModel::CPITRSnapshotRetention *this,
        struct IInspectable **a2)
{
  int v4; // edi
  _DWORD *i; // rsi
  __int64 v6; // r14
  __int64 v7; // rbx
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  unsigned int v10; // edi
  HSTRING v11; // rbx
  __int64 v12; // rdx
  unsigned int v13; // edi
  const unsigned __int16 *v14; // rax
  unsigned int v15; // r8d
  HSTRING *v17; // r8
  __int64 v18; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned int v20; // r8d
  HSTRING string[2]; // [rsp+20h] [rbp-258h] BYREF
  wchar_t Buffer[264]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  v4 = 0;
  for ( i = dword_1803694B8; ; ++i )
  {
    v6 = v4;
    if ( (unsigned __int64)v4 >= 5 )
    {
      WindowsDeleteString(0LL);
      string[0] = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotRetention_DisabledValue",
                             string,
                             v17);
      v10 = ResourceStringById;
      v11 = string[0];
      if ( ResourceStringById < 0 )
      {
        v12 = 922LL;
        goto LABEL_11;
      }
      v18 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
      LODWORD(v18) = *(_DWORD *)(v18 + 244);
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v11, 0LL);
      ResourceStringById = StringCchPrintfW(Buffer, 260LL, StringRawBuffer, (unsigned int)v18);
      v10 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v12 = 926LL;
        goto LABEL_11;
      }
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)Buffer, a2, v20);
      v10 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v12 = 929LL;
        goto LABEL_11;
      }
      goto LABEL_19;
    }
    v7 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
    if ( 60 * *i == *(_DWORD *)(v7 + 244) )
      break;
    ++v4;
  }
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotRetention_HourlyValue",
                         string,
                         v8);
  v10 = ResourceStringById;
  v11 = string[0];
  if ( ResourceStringById < 0 )
  {
    v12 = 906LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(v11);
    return v10;
  }
  v13 = dword_1803694B8[v6];
  v14 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string[0], 0LL);
  ResourceStringById = StringCchPrintfW(Buffer, 260LL, v14, v13);
  v10 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v12 = 910LL;
    goto LABEL_11;
  }
  ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)Buffer, a2, v15);
  v10 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v12 = 913LL;
    goto LABEL_11;
  }
LABEL_19:
  WindowsDeleteString(v11);
  return 0LL;
}
