/*
 * XREFs of ?SetValue@CPITRToggle@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18014D5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180040B60 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800421C4 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800DFEB8 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ??$_Notify@V_lambda_4127ae888e6dd500888c4382ebabb5da_@@@?$CSingletonHelper@W4PITREvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4127ae888e6dd500888c4382ebabb5da_@@@Z @ 0x180148C9C (--$_Notify@V_lambda_4127ae888e6dd500888c4382ebabb5da_@@@-$CSingletonHelper@W4PITREvent@DataModel.c)
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x1801496EC (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180149854 (-EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18014D9DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPITRToggle::SetValue(RTL_SRWLOCK *this, unsigned __int8 a2)
{
  int v2; // r15d
  DWORD LastError; // edi
  __int64 v5; // rbx
  struct tagLOG_PARTIAL_MSG *v6; // rax
  int v7; // eax
  const unsigned __int16 *v8; // r8
  unsigned int v9; // ebx
  DWORD v10; // edi
  __int64 v11; // rbx
  struct tagLOG_PARTIAL_MSG *v12; // rax
  unsigned int v13; // r8d
  DWORD v14; // edi
  __int64 v15; // rbx
  struct tagLOG_PARTIAL_MSG *v16; // rax
  __int64 v17; // rbx
  _QWORD *Ptr; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  DWORD v21; // edi
  __int64 v22; // rbx
  struct tagLOG_PARTIAL_MSG *v23; // rax
  __int64 v25; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v27; // [rsp+68h] [rbp-98h] BYREF
  int *v28; // [rsp+70h] [rbp-90h]
  RTL_SRWLOCK *v29; // [rsp+78h] [rbp-88h] BYREF
  wchar_t Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v2 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(&v29, this + 30);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRToggle::SetValue: Setting PITR toggle to %d",
         v2);
  WdsSetupLogMessageW(
    v6,
    0LL,
    L"D",
    0LL,
    487,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRToggle::SetValue",
    v5,
    LastError,
    0LL,
    0);
  LODWORD(v25) = v2;
  v7 = StringCchPrintfW(Buffer, 260LL, L"%s SetPITRToggle %d", L"PointInTimeRestore", v25);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( (int)SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)Buffer, v8) >= 0 )
    {
      v14 = GetLastError();
      v15 = CurrentIP();
      v16 = ConstructPartialMsgW(
              0x4000000LL,
              "SystemSettings::DataModel::CPITRToggle::SetValue: Successfully set PITR toggle to %d",
              v2);
      WdsSetupLogMessageW(
        v16,
        0LL,
        L"D",
        0LL,
        503,
        L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        L"SystemSettings::DataModel::CPITRToggle::SetValue",
        v15,
        v14,
        0LL,
        0);
      v17 = *((_QWORD *)this[11].Ptr + 4);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
      *(_BYTE *)(v17 + 232) = v2;
      v26 = (v2 ^ 1) + 1;
      Ptr = this[11].Ptr;
      v27 = L"CPITRSnapshotCadence";
      v28 = &v26;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::PITREvent>::_Notify<_lambda_4127ae888e6dd500888c4382ebabb5da_>(
        Ptr[4],
        (__int64)&v27);
      v19 = this[11].Ptr;
      v27 = L"CPITRSnapshotDiskUsage";
      v28 = &v26;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::PITREvent>::_Notify<_lambda_4127ae888e6dd500888c4382ebabb5da_>(
        v19[4],
        (__int64)&v27);
      v20 = this[11].Ptr;
      v27 = L"CPITRSnapshotRetention";
      v28 = &v26;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::PITREvent>::_Notify<_lambda_4127ae888e6dd500888c4382ebabb5da_>(
        v20[4],
        (__int64)&v27);
    }
    else
    {
      v10 = GetLastError();
      v11 = CurrentIP();
      v12 = ConstructPartialMsgW(
              0x2000000LL,
              "SystemSettings::DataModel::CPITRToggle::SetValue: Failed to set PITR toggle to %d",
              v2);
      WdsSetupLogMessageW(
        v12,
        0LL,
        L"D",
        0LL,
        496,
        L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        L"SystemSettings::DataModel::CPITRToggle::SetValue",
        v11,
        v10,
        0LL,
        0);
      SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(*((SystemSettings::DataModel::CPITRSingleton **)this[11].Ptr
                                                                      + 4));
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"Value",
        v13);
    }
    v21 = GetLastError();
    v22 = CurrentIP();
    v23 = ConstructPartialMsgW(0x4000000LL, "SystemSettings::DataModel::CPITRToggle::SetValue: Exiting");
    WdsSetupLogMessageW(
      v23,
      0LL,
      L"D",
      0LL,
      517,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRToggle::SetValue",
      v22,
      v21,
      0LL,
      0);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (const char *)(unsigned int)v7);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v29);
  return v9;
}
