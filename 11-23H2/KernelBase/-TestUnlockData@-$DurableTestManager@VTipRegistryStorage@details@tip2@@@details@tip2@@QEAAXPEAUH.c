/*
 * XREFs of ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DC7C4
 * Callers:
 *     TestUnlockData @ 0x18007A1C0 (TestUnlockData.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800419A4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18004501C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180068058 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800680B8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800680D8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0ExpiredTestContext@details@tip2@@QEAA@XZ @ 0x1800D11E4 (--0ExpiredTestContext@details@tip2@@QEAA@XZ.c)
 *     ?CreateLock@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@5@AEAW4TestFlags@@@Z @ 0x1800D232C (-CreateLock@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA-AV-$uniqu.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@I@Z @ 0x1800D2C40 (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps@details@tip2.c)
 *     ?IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x1800D7D70 (-IsTestTimedOut@details@tip2@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800D8824 (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA.c)
 *     ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x1800DCC94 (-ValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GU.c)
 *     ?Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z @ 0x1800DCE2C (-Write@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEBUStoredProps@23@PEBD@Z.c)
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x1800DD3F8 (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800DE1DC (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

void __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestUnlockData(
        void *a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // r13
  int *v6; // rsi
  char v10; // r14
  _QWORD *v11; // rax
  void *v12; // rdx
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rcx
  __int128 v17; // xmm0
  wil::details *v18; // rax
  void *v19; // rax
  void *v20; // rdx
  void *v21; // rdx
  unsigned int v22; // r8d
  void *v23; // rdx
  PVOID v24; // r15
  int v25; // r12d
  char *v26; // r13
  char *v27; // r14
  char *v28; // rsi
  __int64 v29; // rdx
  PVOID v30; // rcx
  __int64 v31; // rax
  tip2::details::ExpiredTestContext *v32; // rax
  __int64 v33; // rsi
  tip2::details::TipRegistryStorage *v34; // r12
  struct _GUID v35; // xmm0
  unsigned int v36; // r8d
  struct _GUID v37; // xmm0
  unsigned int v38; // edx
  void *v39; // rdx
  struct _GUID v40; // xmm0
  unsigned int v41; // edx
  __int64 v42; // [rsp+30h] [rbp-41h]
  struct _GUID v43; // [rsp+40h] [rbp-31h] BYREF
  PVOID v44; // [rsp+50h] [rbp-21h] BYREF
  char *v45; // [rsp+58h] [rbp-19h]
  int v46; // [rsp+68h] [rbp-9h] BYREF
  int v47; // [rsp+6Ch] [rbp-5h]
  int v48; // [rsp+70h] [rbp-1h]
  __int64 v49; // [rsp+78h] [rbp+7h]
  int v50; // [rsp+80h] [rbp+Fh]
  int v51; // [rsp+84h] [rbp+13h]
  PVOID P; // [rsp+D0h] [rbp+5Fh] BYREF
  wil::details *v53; // [rsp+D8h] [rbp+67h] BYREF
  int v54; // [rsp+E0h] [rbp+6Fh] BYREF

  P = a1;
  v5 = tip2::details::g_ptestsMachine;
  v6 = (int *)(a2 + 60);
  v42 = tip2::details::g_ptestsMachine;
  if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 )
  {
    v10 = 0;
  }
  else
  {
    ++*(_DWORD *)(a2 + 56);
    v10 = 1;
    v11 = (_QWORD *)tip2::details::duplicate_string(&P, a4, *(unsigned int *)(a2 + 40), a2 + 60);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)(a2 + 48),
      v11);
    if ( P )
      tip2::details_abi::RtlFreeFastFailOnErr(P, v12);
    v13 = *(_DWORD *)(a2 + 88);
    *v6 |= 0x800u;
    v14 = *v6;
    v46 = 0;
    v47 = v13;
    v48 = *(_DWORD *)(a2 + 56);
    v49 = *(_QWORD *)(a2 + 32);
    v15 = *(_DWORD *)(a2 + 40);
    v50 = v14;
    v51 = v15;
    tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::WriteStoredTestData(v5, a2, &v46, a4);
    v16 = a5;
    v17 = *(_OWORD *)(a2 + 12);
    *(_QWORD *)(a5 + 24) = 0LL;
    *(_OWORD *)v16 = v17;
    *(_DWORD *)(v16 + 16) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(v16 + 20) = *v6;
    *(_QWORD *)(v16 + 32) = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(v16 + 40) = *(_DWORD *)(a2 + 64);
  }
  v18 = *(wil::details **)(a2 + 72);
  *(_QWORD *)(a2 + 72) = 0LL;
  v53 = v18;
  v19 = *(void **)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  P = v19;
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    (wil::details **)&P,
    0LL);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    &v53,
    0LL);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)&P,
    v20);
  if ( v53 )
    wil::details::CloseHandle(v53, v21);
  if ( (a3 & 1) != 0 && v10 )
  {
    v22 = *(_DWORD *)(a2 + 8);
    P = (PVOID)(v5 + 32);
    tip2::details::TipRegistryStorage::Enumerate((tip2::details::TipRegistryStorage *)(v5 + 32), (__int64 *)&v44, v22);
    v24 = v44;
    v25 = 0;
    v26 = v45;
    if ( v44 != v45 )
    {
      v27 = (char *)v44 + 4;
      v28 = (char *)v44 + 4;
      while ( 1 )
      {
        v29 = *(unsigned int *)(a2 + 8);
        v43 = *(struct _GUID *)v28;
        if ( (unsigned __int8)tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ValidateProps(
                                v42,
                                v29,
                                &v43,
                                v28 + 20) )
        {
          if ( (*((_DWORD *)v28 + 11) & 0x100) == 0 )
          {
            v31 = *(_QWORD *)v28 - *(_QWORD *)(a2 + 12);
            if ( *(_QWORD *)v28 == *(_QWORD *)(a2 + 12) )
              v31 = *((_QWORD *)v28 + 1) - *(_QWORD *)(a2 + 20);
            if ( !v31
              || (v32 = tip2::details::ExpiredTestContext::ExpiredTestContext((tip2::details::ExpiredTestContext *)&v46),
                  !tip2::details::IsTestTimedOut((__int64)v32, *(_QWORD *)(v28 + 36), *((_DWORD *)v28 + 12), 0)) )
            {
              if ( (unsigned int)++v25 > 1 )
                break;
            }
          }
        }
        v28 += 56;
        if ( v28 - 4 == v26 )
          goto LABEL_30;
      }
      v33 = a5;
      v34 = (tip2::details::TipRegistryStorage *)P;
      do
      {
        v35 = *(struct _GUID *)v27;
        v36 = *(_DWORD *)(a2 + 8);
        v54 = 0;
        P = 0LL;
        v43 = v35;
        tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::CreateLock(
          (__int64)v30,
          &v53,
          v36,
          &v43,
          (wil::details **)&P,
          &v54);
        v37 = *(struct _GUID *)v27;
        v38 = *(_DWORD *)(a2 + 8);
        v46 = 0;
        v47 = 0;
        v48 = 0;
        v49 = 0LL;
        v50 = 0;
        v51 = 0;
        v43 = v37;
        if ( tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadAndValidateProps(
               v42,
               v38,
               &v43,
               (struct tip2::details::StoredProps *)&v46) )
        {
          v40 = *(struct _GUID *)v27;
          v41 = *(_DWORD *)(a2 + 8);
          v50 |= v54 | 0x400;
          v43 = v40;
          tip2::details::TipRegistryStorage::Write(v34, v41, &v43, (const struct tip2::details::StoredProps *)&v46, 0LL);
          if ( *(_QWORD *)v27 == *(_QWORD *)(a2 + 12) && *((_QWORD *)v27 + 1) == *(_QWORD *)(a2 + 20) )
            *(_DWORD *)(v33 + 20) = v50;
        }
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
          &v53,
          v39);
        v30 = P;
        if ( P )
          wil::details::CloseHandle((wil::details *)P, v23);
        v27 += 56;
      }
      while ( v27 - 4 != v26 );
      v24 = v44;
    }
LABEL_30:
    if ( v24 )
      tip2::details_abi::RtlFreeFastFailOnErr(v24, v23);
  }
}
