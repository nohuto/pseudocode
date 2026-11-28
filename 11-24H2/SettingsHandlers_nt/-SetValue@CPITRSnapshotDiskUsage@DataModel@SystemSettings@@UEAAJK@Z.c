/*
 * XREFs of ?SetValue@CPITRSnapshotDiskUsage@DataModel@SystemSettings@@UEAAJK@Z @ 0x18014CD70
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
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x1801496EC (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180149854 (-EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18014D9DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue(RTL_SRWLOCK *this, int a2)
{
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
  DWORD v18; // edi
  __int64 v19; // rbx
  struct tagLOG_PARTIAL_MSG *v20; // rax
  unsigned int v21; // r8d
  DWORD v22; // edi
  __int64 v23; // rbx
  struct tagLOG_PARTIAL_MSG *v24; // rax
  __int64 v26; // [rsp+20h] [rbp-298h]
  RTL_SRWLOCK *v27[2]; // [rsp+60h] [rbp-258h] BYREF
  wchar_t Buffer[264]; // [rsp+70h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(v27, this + 30);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue: Setting PITR snapshot disk usage limit to %d GB",
         a2);
  WdsSetupLogMessageW(
    v6,
    0LL,
    L"D",
    0LL,
    1381,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue",
    v5,
    LastError,
    0LL,
    0);
  LODWORD(v26) = a2;
  v7 = StringCchPrintfW(Buffer, 260LL, L"%s SetSnapshotDiskUsageLimit %d", L"PointInTimeRestore", v26);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( (int)SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)Buffer, v8) >= 0 )
    {
      v14 = GetLastError();
      v15 = CurrentIP();
      v16 = ConstructPartialMsgW(
              0x4000000LL,
              "SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue: Successfully set PITR snapshot disk usage limit to %d GB",
              a2);
      WdsSetupLogMessageW(
        v16,
        0LL,
        L"D",
        0LL,
        1398,
        L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        L"SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue",
        v15,
        v14,
        0LL,
        0);
      v17 = *((_QWORD *)this[11].Ptr + 5);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
      *(_DWORD *)(v17 + 264) = a2 << 10;
    }
    else
    {
      v10 = GetLastError();
      v11 = CurrentIP();
      v12 = ConstructPartialMsgW(
              0x2000000LL,
              "SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue: Failed to set PITR snapshot disk usage limit to %d GB",
              a2);
      WdsSetupLogMessageW(
        v12,
        0LL,
        L"D",
        0LL,
        1391,
        L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        L"SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue",
        v11,
        v10,
        0LL,
        0);
      SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(*((SystemSettings::DataModel::CPITRSingleton **)this[11].Ptr
                                                                      + 5));
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"Value",
        v13);
    }
    v18 = GetLastError();
    v19 = CurrentIP();
    v20 = ConstructPartialMsgW(
            0x4000000LL,
            "SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue: Notifying that MaximumDiskUsageText has changed");
    WdsSetupLogMessageW(
      v20,
      0LL,
      L"D",
      0LL,
      1404,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue",
      v19,
      v18,
      0LL,
      0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const WCHAR *)&stru_180369470,
      v21);
    v22 = GetLastError();
    v23 = CurrentIP();
    v24 = ConstructPartialMsgW(0x4000000LL, "SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue: Exiting..");
    WdsSetupLogMessageW(
      v24,
      0LL,
      L"D",
      0LL,
      1407,
      L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      L"SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue",
      v23,
      v22,
      0LL,
      0);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
      (const char *)(unsigned int)v7);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v27);
  return v9;
}
