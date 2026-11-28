/*
 * XREFs of ?TestQueryData@ProcessTestManager@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180083E28
 * Callers:
 *     ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x18010038C (--$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4Tes.c)
 * Callees:
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x180082290 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ?ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z @ 0x180084224 (-ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800E1670 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E3394 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     CoTaskMemFree @ 0x180107390 (CoTaskMemFree.c)
 */

__int64 __fastcall tip2::details::ProcessTestManager::TestQueryData(
        _RTL_SRWLOCK *a1,
        __int64 a2,
        char a3,
        int a4,
        __int64 a5)
{
  unsigned int v5; // esi
  int v6; // ebx
  unsigned int v9; // r15d
  _RTL_SRWLOCK *v10; // rbx
  _QWORD *p_pv; // rax
  char v12; // r12
  int v13; // ecx
  int v14; // r12d
  int v15; // eax
  PVOID v16; // rcx
  PRTL_SRWLOCK *v17; // r12
  ULONG LastErrorValue; // edi
  _RTL_SRWLOCK *v20; // rbx
  _QWORD *p_SRWLock; // rax
  char v22; // r15
  int v23; // eax
  PVOID v24; // rcx
  int v25; // eax
  PRTL_SRWLOCK *v26; // r14
  ULONG v27; // edi
  PVOID *v28; // rax
  PVOID *v29; // rax
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  int v32; // [rsp+30h] [rbp-30h]
  __int64 v33; // [rsp+38h] [rbp-28h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+40h] [rbp-20h] BYREF
  char v35; // [rsp+48h] [rbp-18h] BYREF
  char v36; // [rsp+50h] [rbp-10h] BYREF

  v5 = 0;
  v6 = a3 & 8;
  v32 = a4;
  LODWORD(v33) = v6;
  if ( (a3 & 6) != 0 )
  {
    RtlAcquireSRWLockExclusive(a1);
    v9 = 1;
    if ( v6 )
    {
      p_pv = &pv;
      v10 = 0LL;
      v12 = 1;
    }
    else
    {
      v10 = (_RTL_SRWLOCK *)(a2 + 72);
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 72));
      p_pv = &SRWLock;
      v12 = 2;
    }
    *p_pv = 0LL;
    if ( (v12 & 2) != 0 )
    {
      v12 &= ~2u;
      if ( SRWLock )
        RtlReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v12 & 1) != 0 )
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&pv);
    v13 = *(_DWORD *)(a2 + 60);
    if ( (v13 & 0x100) != 0 || (v14 = 4, (a3 & 4) != 0) && *(_DWORD *)a2 > 1u )
    {
      if ( v10 )
        RtlReleaseSRWLockExclusive(v10);
      v9 = 0;
    }
    else
    {
      v15 = v32;
      *(_DWORD *)(a2 + 60) = v13 | 0x100;
      *(_OWORD *)a5 = *(_OWORD *)(a2 + 12);
      if ( *(_DWORD *)(a2 + 56) == v15 )
      {
        v16 = 0LL;
        v14 = 0;
      }
      else
      {
        v28 = tip2::details::duplicate_string(&pv, *(_BYTE **)(a2 + 48), *(_DWORD *)(a2 + 40), (_DWORD *)(a2 + 60));
        v16 = *v28;
        *v28 = 0LL;
      }
      *(_QWORD *)(a5 + 24) = v16;
      if ( v14 && pv )
        CoTaskMemFree(pv);
      *(_DWORD *)(a5 + 16) = *(_DWORD *)(a2 + 56);
      *(_DWORD *)(a5 + 20) = *(_DWORD *)(a2 + 60);
      *(_QWORD *)(a5 + 32) = *(_QWORD *)(a2 + 32);
      *(_DWORD *)(a5 + 40) = *(_DWORD *)(a2 + 64);
      if ( (a3 & 1) == 0 || (v17 = (PRTL_SRWLOCK *)(a2 + 80), (char *)(a2 + 80) == &v35) )
      {
        if ( v10 )
          RtlReleaseSRWLockExclusive(v10);
      }
      else
      {
        if ( *v17 )
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          RtlReleaseSRWLockExclusive(*v17);
          RtlSetLastWin32Error(LastErrorValue);
        }
        *v17 = v10;
      }
    }
    if ( (_DWORD)v33 )
    {
      v33 = *(_QWORD *)(a2 + 80);
      *(_QWORD *)(a2 + 80) = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v33,
        0LL);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v33);
    }
    tip2::details::ProcessTestManager::ReleaseTestHandle(
      (tip2::details::ProcessTestManager *)a1,
      (struct tip2::details::ProcessTestData *)a2);
    if ( a1 )
      RtlReleaseSRWLockExclusive(a1);
    return v9;
  }
  else
  {
    if ( (a3 & 8) != 0 )
    {
      p_SRWLock = &SRWLock;
      v20 = 0LL;
      v22 = 8;
    }
    else
    {
      v20 = (_RTL_SRWLOCK *)(a2 + 72);
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 72));
      p_SRWLock = &pv;
      v22 = 16;
    }
    *p_SRWLock = 0LL;
    if ( (v22 & 0x10) != 0 )
    {
      v22 &= ~0x10u;
      if ( pv )
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)pv);
    }
    if ( (v22 & 8) != 0 )
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&SRWLock);
    if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 || (a3 & 4) != 0 && *(_DWORD *)a2 > 1u )
    {
      if ( v20 )
        RtlReleaseSRWLockExclusive(v20);
    }
    else
    {
      v23 = v32;
      *(_OWORD *)a5 = *(_OWORD *)(a2 + 12);
      if ( *(_DWORD *)(a2 + 56) == v23 )
      {
        v24 = 0LL;
        v25 = 0;
      }
      else
      {
        v29 = tip2::details::duplicate_string(&pv, *(_BYTE **)(a2 + 48), *(_DWORD *)(a2 + 40), (_DWORD *)(a2 + 60));
        v24 = *v29;
        *v29 = 0LL;
        v25 = 32;
      }
      *(_QWORD *)(a5 + 24) = v24;
      if ( v25 && pv )
        CoTaskMemFree(pv);
      *(_DWORD *)(a5 + 16) = *(_DWORD *)(a2 + 56);
      *(_DWORD *)(a5 + 20) = *(_DWORD *)(a2 + 60);
      *(_QWORD *)(a5 + 32) = *(_QWORD *)(a2 + 32);
      *(_DWORD *)(a5 + 40) = *(_DWORD *)(a2 + 64);
      if ( (a3 & 1) == 0 || (v26 = (PRTL_SRWLOCK *)(a2 + 80), v26 == (PRTL_SRWLOCK *)&v36) )
      {
        if ( v20 )
          RtlReleaseSRWLockExclusive(v20);
      }
      else
      {
        if ( *v26 )
        {
          v27 = NtCurrentTeb()->LastErrorValue;
          RtlReleaseSRWLockExclusive(*v26);
          RtlSetLastWin32Error(v27);
        }
        *v26 = v20;
      }
      return 1;
    }
    return v5;
  }
}
