/*
 * XREFs of ??R_lambda_edb4a53ae6b19fee20bcd6679e40dc3e_@@QEBAJXZ @ 0x1801220F8
 * Callers:
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18003C844 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180006318 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x18002EE3C (-CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18006A058 (-Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QEAAJ_K0@Z @ 0x180073408 (-_EnsureCapacity@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800D7E18 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800ED874 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?try_lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800EE308 (-try_lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RT.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NKH@Z @ 0x1800EE3E0 (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ @ 0x1805417A4 (-ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_edb4a53ae6b19fee20bcd6679e40dc3e_::operator()(_QWORD *a1)
{
  __int64 v2; // rdi
  HANDLE *v3; // rcx
  __int64 v4; // rcx
  unsigned int v5; // r14d
  unsigned __int64 v6; // rbx
  int v7; // ebx
  NewMenuEntry *v8; // rcx
  _QWORD *v9; // rbx
  NewMenuEntry *v10; // r15
  __int64 v11; // rdx
  NewMenuEntry *v12; // rcx
  NewMenuEntry **v13; // rdx
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  NewMenuEntry *v17; // rcx
  RTL_SRWLOCK *v19; // [rsp+30h] [rbp-30h] BYREF
  NewMenuEntry **v20; // [rsp+38h] [rbp-28h]
  struct NewMenuEntry *v21; // [rsp+40h] [rbp-20h] BYREF
  char v22; // [rsp+48h] [rbp-18h]
  NewMenuEntry *v23; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = *a1;
  v3 = (HANDLE *)(*a1 + 40LL);
  if ( !*v3
    || !(unsigned __int8)_wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NKH_Z(
                           v3,
                           *(_DWORD *)(v2 + 48)) )
  {
    FileExplorerTelemetry::ShellNew_CentennialGetEntriesTimeout();
    return 0LL;
  }
  wil::srwlock::try_lock_shared((RTL_SRWLOCK *)(v2 + 32), (unsigned __int64 *)&v19);
  if ( !v19 )
  {
LABEL_21:
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v19);
    return 0LL;
  }
  v5 = 0;
  v6 = *(_QWORD *)(v2 + 8);
  if ( !v6 )
  {
LABEL_19:
    v14 = FileExplorerLogging::Provider(v4);
    if ( *(_DWORD *)v14 > 5u )
    {
      LODWORD(v23) = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)v14,
        byte_18069D910,
        v15,
        v16,
        (__int64)&v23);
    }
    goto LABEL_21;
  }
  v4 = 0LL;
  while ( 1 )
  {
    v23 = 0LL;
    v20 = &v23;
    v21 = 0LL;
    v22 = 1;
    v7 = StateRepoNewMenuCache::CopyNewMenuEntry(
           (StateRepoNewMenuCache *)v4,
           *(struct NewMenuEntry **)(*(_QWORD *)v2 + 8 * v4),
           &v21);
    if ( v22 )
    {
      v8 = *v20;
      *v20 = v21;
      if ( v8 )
        NewMenuEntry::`scalar deleting destructor'(v8);
    }
    if ( v7 < 0 )
      break;
    v9 = (_QWORD *)a1[1];
    v10 = v23;
    v11 = v9[1];
    if ( v11 == v9[3]
      && (int)CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::_EnsureCapacity(
                a1[1],
                v11 + 1) < 0 )
    {
      v12 = v23;
    }
    else
    {
      v13 = (NewMenuEntry **)(*v9 + 8 * v9[1]++);
      if ( v13 )
        *v13 = v10;
      v12 = 0LL;
    }
    v23 = 0LL;
    if ( v12 )
      NewMenuEntry::`scalar deleting destructor'(v12);
    v4 = ++v5;
    v6 = *(_QWORD *)(v2 + 8);
    if ( v5 >= v6 )
      goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6A,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)v7);
  v17 = v23;
  v23 = 0LL;
  if ( v17 )
    NewMenuEntry::`scalar deleting destructor'(v17);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v19);
  return (unsigned int)v7;
}
