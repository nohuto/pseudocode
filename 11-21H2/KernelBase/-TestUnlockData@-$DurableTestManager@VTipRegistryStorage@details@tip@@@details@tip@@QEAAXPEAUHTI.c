/*
 * XREFs of ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x180140508
 * Callers:
 *     TestUnlockData @ 0x180031BA0 (TestUnlockData.c)
 * Callees:
 *     ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x180002DC4 (-Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z.c)
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x180002F0C (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NA.c)
 *     ?Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x180002F50 (-Write@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18000338C (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_N.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800036E8 (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA-AV-$unique_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180014254 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180016F30 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ?Enumerate@TipRegistryStorage@details@tip@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@I@Z @ 0x18002ACE4 (-Enumerate@TipRegistryStorage@details@tip@@QEAA-AV-$vector@UTestIdentifierAndProps@details@tip@@.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDAEAW4TestFlags@@@Z @ 0x180032538 (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18005FF9C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     ??0ExpiredTestContext@details@tip@@QEAA@XZ @ 0x180061F14 (--0ExpiredTestContext@details@tip@@QEAA@XZ.c)
 *     CoTaskMemFree @ 0x180075F3C (CoTaskMemFree.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180083518 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x18013FDE4 (-IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 */

void __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestUnlockData(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        wil::details *a5)
{
  unsigned int *v5; // r12
  bool v6; // zf
  const char *v7; // rbx
  PRTL_SRWLOCK v8; // r15
  char v9; // r14
  char v11; // r13
  void **v12; // rax
  LPVOID *v13; // r15
  void **v14; // r14
  ULONG LastError; // ebx
  int v16; // eax
  unsigned int v17; // ecx
  wil::details *v18; // r15
  void *v19; // rax
  void *v20; // rdx
  void *v21; // rdx
  unsigned int v22; // r8d
  void *v23; // rdx
  wil::details *v24; // rcx
  PVOID v25; // r15
  int v26; // r12d
  char *v27; // r13
  char *v28; // r14
  char *v29; // rbx
  unsigned int v30; // edx
  __int64 v31; // rax
  tip::details::ExpiredTestContext *v32; // rax
  tip::details::TipRegistryStorage *v33; // r15
  wil::details *v34; // rbx
  struct _GUID v35; // xmm0
  unsigned int v36; // r8d
  struct _GUID v37; // xmm0
  unsigned int v38; // edx
  void *v39; // rdx
  struct _GUID v40; // xmm0
  unsigned int v41; // edx
  __int64 v42; // rax
  wil::details *v43; // [rsp+30h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-59h] BYREF
  wil::details *v45; // [rsp+40h] [rbp-51h] BYREF
  __int64 v46; // [rsp+48h] [rbp-49h] BYREF
  int v47; // [rsp+50h] [rbp-41h]
  __int64 v48; // [rsp+58h] [rbp-39h]
  unsigned __int64 v49; // [rsp+60h] [rbp-31h]
  PRTL_SRWLOCK v50; // [rsp+68h] [rbp-29h]
  struct _GUID v51; // [rsp+70h] [rbp-21h] BYREF
  struct _GUID v52; // [rsp+80h] [rbp-11h] BYREF
  const char *v53; // [rsp+90h] [rbp-1h]
  PVOID P; // [rsp+98h] [rbp+7h] BYREF
  char *v55; // [rsp+A0h] [rbp+Fh]

  v5 = (unsigned int *)(a2 + 60);
  v6 = (*(_DWORD *)(a2 + 60) & 0x100) == 0;
  v7 = (const char *)a4;
  v8 = tip::details::g_ptestsMachine;
  v9 = a3;
  v53 = (const char *)a4;
  LODWORD(v43) = a3;
  v45 = a5;
  v50 = tip::details::g_ptestsMachine;
  if ( v6 )
  {
    ++*(_DWORD *)(a2 + 56);
    v11 = 1;
    v12 = tip::details::duplicate_string((void **)&v52, a4, v5);
    v13 = (LPVOID *)(a2 + 48);
    v14 = v12;
    if ( (void **)(a2 + 48) != v12 )
    {
      *(_QWORD *)&v51.Data1 = *v12;
      pv = *v13;
      if ( pv )
      {
        LastError = GetLastError();
        CoTaskMemFree(pv);
        RtlSetLastWin32Error(LastError);
        v7 = v53;
      }
      *v13 = *(LPVOID *)&v51.Data1;
      *v14 = 0LL;
    }
    if ( *(_QWORD *)&v52.Data1 )
      CoTaskMemFree(*(LPVOID *)&v52.Data1);
    v16 = *(_DWORD *)(a2 + 88);
    *v5 |= 0x800u;
    v17 = *v5;
    HIDWORD(v46) = v16;
    v47 = *(_DWORD *)(a2 + 56);
    v48 = *(_QWORD *)(a2 + 32);
    v49 = __PAIR64__(*(_DWORD *)(a2 + 40), v17);
    LODWORD(v46) = 0;
    tip::details::DurableTestManager<tip::details::TipRegistryStorage>::WriteStoredTestData(
      (__int64)v50,
      a2,
      (const struct tip::details::StoredProps *)&v46,
      v7);
    v18 = v45;
    v9 = (char)v43;
    *(_OWORD *)v45 = *(_OWORD *)(a2 + 12);
    *((_QWORD *)v18 + 3) = 0LL;
    *((_DWORD *)v18 + 4) = *(_DWORD *)(a2 + 56);
    *((_DWORD *)v18 + 5) = *v5;
    *((_QWORD *)v18 + 4) = *(_QWORD *)(a2 + 32);
    *((_DWORD *)v18 + 10) = *(_DWORD *)(a2 + 64);
    v8 = v50;
  }
  else
  {
    v11 = 0;
  }
  v19 = *(void **)(a2 + 72);
  *(_QWORD *)(a2 + 72) = 0LL;
  pv = v19;
  v43 = *(wil::details **)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    &v43,
    0LL);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    (wil::details **)&pv,
    0LL);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    &v43,
    v20);
  if ( pv )
    wil::details::CloseHandle((wil::details *)pv, v21);
  if ( (v9 & 1) == 0 || !v11 )
    return;
  v22 = *(_DWORD *)(a2 + 8);
  pv = &v8[3];
  tip::details::TipRegistryStorage::Enumerate((tip::details::TipRegistryStorage *)&v8[3], &P, v22);
  v25 = P;
  v26 = 0;
  v27 = v55;
  if ( P == v55 )
    goto LABEL_36;
  v28 = (char *)P + 4;
  v29 = (char *)P + 4;
  while ( *((_DWORD *)v29 + 5) )
  {
    v30 = *(_DWORD *)(a2 + 8);
    v52 = *(struct _GUID *)v29;
    tip::details::TipRegistryStorage::Delete((tip::details::TipRegistryStorage *)pv, v30, &v52);
LABEL_24:
    v29 += 56;
    if ( v29 - 4 == v27 )
      goto LABEL_36;
  }
  if ( (*((_DWORD *)v29 + 11) & 0x100) != 0 )
    goto LABEL_24;
  v31 = *(_QWORD *)v29 - *(_QWORD *)(a2 + 12);
  if ( *(_QWORD *)v29 == *(_QWORD *)(a2 + 12) )
    v31 = *((_QWORD *)v29 + 1) - *(_QWORD *)(a2 + 20);
  if ( v31 )
  {
    v32 = tip::details::ExpiredTestContext::ExpiredTestContext((tip::details::ExpiredTestContext *)&v46);
    if ( tip::details::IsTestTimedOut((__int64)v32, *(_QWORD *)(v29 + 36), *((_DWORD *)v29 + 12), 0) )
      goto LABEL_24;
  }
  if ( (unsigned int)++v26 <= 1 )
    goto LABEL_24;
  v33 = (tip::details::TipRegistryStorage *)pv;
  v34 = v45;
  do
  {
    v35 = *(struct _GUID *)v28;
    v36 = *(_DWORD *)(a2 + 8);
    LODWORD(v43) = 0;
    v45 = 0LL;
    v51 = v35;
    tip::details::DurableTestManager<tip::details::TipRegistryStorage>::CreateLock(
      (__int64)v24,
      &v52,
      v36,
      &v51,
      &v45,
      &v43);
    v37 = *(struct _GUID *)v28;
    v38 = *(_DWORD *)(a2 + 8);
    v46 = 0LL;
    v49 = 0LL;
    v51 = v37;
    v47 = 0;
    v48 = 0LL;
    if ( tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReadAndValidateProps(
           (__int64)v50,
           v38,
           &v51,
           (struct tip::details::StoredProps *)&v46) )
    {
      v40 = *(struct _GUID *)v28;
      v41 = *(_DWORD *)(a2 + 8);
      LODWORD(v49) = (unsigned int)v43 | 0x400 | v49;
      v51 = v40;
      tip::details::TipRegistryStorage::Write(v33, v41, &v51, (const BYTE *)&v46, 0LL);
      v42 = *(_QWORD *)v28 - *(_QWORD *)(a2 + 12);
      if ( *(_QWORD *)v28 == *(_QWORD *)(a2 + 12) )
        v42 = *((_QWORD *)v28 + 1) - *(_QWORD *)(a2 + 20);
      if ( !v42 )
        *((_DWORD *)v34 + 5) = v49;
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
      (wil::details **)&v52,
      v39);
    v24 = v45;
    if ( v45 )
      wil::details::CloseHandle(v45, v23);
    v28 += 56;
  }
  while ( v28 - 4 != v27 );
  v25 = P;
LABEL_36:
  if ( v25 )
    tip::details_abi::RtlFreeFastFailOnErr(v25, v23);
}
