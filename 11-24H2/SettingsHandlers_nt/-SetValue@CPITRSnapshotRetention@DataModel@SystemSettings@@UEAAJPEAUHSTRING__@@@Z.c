/*
 * XREFs of ?SetValue@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18014D0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180040B60 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800421C4 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800576D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18008EB1C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800DFEB8 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ @ 0x1801496EC (-ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ.c)
 *     ?EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180149854 (-EvaluateSettingState@CPITRSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18014D9DC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 *     ?RestoreSplitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x180152020 (-RestoreSplitDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotRetention::SetValue(RTL_SRWLOCK *this, char *a2)
{
  DWORD LastError; // edi
  __int64 v5; // rbx
  struct tagLOG_PARTIAL_MSG *v6; // rax
  int v7; // r13d
  __int64 v8; // rbx
  int v9; // esi
  int v10; // r14d
  unsigned int *v11; // r12
  HSTRING v12; // rdi
  HSTRING *v13; // r8
  int ResourceStringById; // eax
  unsigned int v15; // edi
  HSTRING v16; // rbx
  unsigned int v17; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  const unsigned __int16 *v19; // r8
  WCHAR *v20; // rax
  _QWORD *v21; // r10
  int v22; // eax
  const unsigned __int16 *v23; // r8
  __int64 v24; // rdx
  DWORD v25; // edi
  __int64 v26; // rbx
  struct tagLOG_PARTIAL_MSG *v27; // rax
  SystemSettings::DataModel::CSettingBase *v28; // rbx
  unsigned int v29; // r8d
  DWORD v30; // edi
  __int64 v31; // rbx
  struct tagLOG_PARTIAL_MSG *v32; // rax
  __int64 v33; // rbx
  DWORD v34; // edi
  __int64 v35; // rbx
  struct tagLOG_PARTIAL_MSG *v36; // rax
  __int64 v38; // [rsp+20h] [rbp-E0h]
  HSTRING string; // [rsp+68h] [rbp-98h] BYREF
  SystemSettings::DataModel::CSettingBase *v41; // [rsp+70h] [rbp-90h]
  RTL_SRWLOCK *v42; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v43[3]; // [rsp+80h] [rbp-80h] BYREF
  void *v44[5]; // [rsp+98h] [rbp-68h] BYREF
  wchar_t Buffer[264]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t v46[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  v41 = (SystemSettings::DataModel::CSettingBase *)this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(&v42, this + 30);
  LastError = GetLastError();
  v5 = CurrentIP();
  v6 = ConstructPartialMsgW(
         0x4000000LL,
         "SystemSettings::DataModel::CPITRSnapshotRetention::SetValue: Setting PITR snapshot retention to %s",
         a2);
  WdsSetupLogMessageW(
    v6,
    0LL,
    L"D",
    0LL,
    1002,
    L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    L"SystemSettings::DataModel::CPITRSnapshotRetention::SetValue",
    v5,
    LastError,
    0LL,
    0);
  v7 = 0;
  v8 = *((_QWORD *)this[11].Ptr + 3);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  v9 = *(_DWORD *)(v8 + 244);
  v10 = 0;
  v11 = dword_1803694B8;
  v12 = (HSTRING)a2;
  while ( 1 )
  {
    if ( (unsigned __int64)v10 >= 5 )
      goto LABEL_8;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotRetention_HourlyValue",
                           &string,
                           v13);
    v15 = ResourceStringById;
    v16 = string;
    if ( ResourceStringById < 0 )
    {
      v24 = 1016LL;
      goto LABEL_18;
    }
    v17 = *v11;
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    ResourceStringById = StringCchPrintfW(Buffer, 260LL, StringRawBuffer, v17);
    v15 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v24 = 1020LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v16);
      goto LABEL_24;
    }
    v12 = (HSTRING)a2;
    if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)a2, (const WCHAR *)Buffer, v19) )
      break;
    WindowsDeleteString(v16);
    ++v10;
    ++v11;
  }
  v7 = 1;
  v9 = 60 * dword_1803694B8[v10];
  WindowsDeleteString(v16);
LABEL_8:
  if ( v7 )
  {
LABEL_14:
    LODWORD(v38) = v9;
    v22 = StringCchPrintfW(v46, 260LL, L"%s SetSnapshotRetention %d", L"PointInTimeRestore", v38);
    v15 = v22;
    if ( v22 >= 0 )
    {
      if ( (int)SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)v46, v23) >= 0 )
      {
        v30 = GetLastError();
        v31 = CurrentIP();
        v32 = ConstructPartialMsgW(
                0x4000000LL,
                "SystemSettings::DataModel::CPITRSnapshotRetention::SetValue: Successfully set PITR snapshot retention to %d minutes",
                v9);
        WdsSetupLogMessageW(
          v32,
          0LL,
          L"D",
          0LL,
          1062,
          L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          L"SystemSettings::DataModel::CPITRSnapshotRetention::SetValue",
          v31,
          v30,
          0LL,
          0);
        v33 = *(_QWORD *)(*((_QWORD *)v41 + 11) + 24LL);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
        *(_DWORD *)(v33 + 244) = v9;
      }
      else
      {
        v25 = GetLastError();
        v26 = CurrentIP();
        v27 = ConstructPartialMsgW(
                0x2000000LL,
                "SystemSettings::DataModel::CPITRSnapshotRetention::SetValue: Failed to set PITR snapshot retention to %d minutes",
                v9);
        WdsSetupLogMessageW(
          v27,
          0LL,
          L"D",
          0LL,
          1055,
          L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          L"SystemSettings::DataModel::CPITRSnapshotRetention::SetValue",
          v26,
          v25,
          0LL,
          0);
        v28 = v41;
        SystemSettings::DataModel::CPITRSingleton::EvaluateSettingState(*(SystemSettings::DataModel::CPITRSingleton **)(*((_QWORD *)v41 + 11) + 24LL));
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v28, L"Value", v29);
      }
      v34 = GetLastError();
      v35 = CurrentIP();
      v36 = ConstructPartialMsgW(
              0x4000000LL,
              "SystemSettings::DataModel::CPITRSnapshotRetention::SetValue: Setting PITR snapshot retention to %s",
              a2);
      WdsSetupLogMessageW(
        v36,
        0LL,
        L"D",
        0LL,
        1067,
        L"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        L"SystemSettings::DataModel::CPITRSnapshotRetention::SetValue",
        v35,
        v34,
        0LL,
        0);
      v15 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
        (const char *)(unsigned int)v22);
    }
  }
  else
  {
    v20 = (WCHAR *)WindowsGetStringRawBuffer(v12, 0LL);
    std::wstring::wstring(v44, v20);
    RestoreSplitDelimitedString(v43, v44);
    std::wstring::_Tidy_deallocate(v44);
    if ( v43[1] - v43[0] == 64LL && std::wstring::_Equal((_QWORD *)(v43[0] + 64LL), L"minutes") )
    {
      if ( v21[3] > 7uLL )
        v21 = (_QWORD *)*v21;
      v9 = _o__wtoi(v21);
      std::vector<std::wstring>::_Tidy((__int64)v43);
      goto LABEL_14;
    }
    std::vector<std::wstring>::_Tidy((__int64)v43);
    v15 = -2147024809;
  }
LABEL_24:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v42);
  return v15;
}
