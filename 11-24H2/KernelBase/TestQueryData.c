/*
 * XREFs of TestQueryData @ 0x1800839D0
 * Callers:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18014A4B0 (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x18017470C (-RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x180082290 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ?ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z @ 0x180084224 (-ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800E1670 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     CoTaskMemFree @ 0x180107390 (CoTaskMemFree.c)
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18011CF6C (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHT.c)
 */

__int64 __fastcall TestQueryData(struct tip2::details::ProcessTestData *a1, char a2, int a3, __int64 a4)
{
  int v7; // ecx
  int v8; // r12d
  tip2::details::ProcessTestManager *v9; // r15
  _RTL_SRWLOCK *v10; // rdi
  _RTL_SRWLOCK *v11; // rsi
  int v12; // eax
  int *v13; // rcx
  PRTL_SRWLOCK *v14; // r14
  ULONG LastErrorValue; // esi
  unsigned int v16; // edi
  _RTL_SRWLOCK *v18; // rdi
  _RTL_SRWLOCK *v19; // rsi
  PRTL_SRWLOCK *v20; // rbp
  ULONG v21; // ebx
  PVOID *v22; // rax
  PVOID v23; // rcx
  PVOID *v24; // rax
  PVOID v25; // rcx
  int v26; // [rsp+30h] [rbp-68h]
  PRTL_SRWLOCK v27; // [rsp+38h] [rbp-60h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+40h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-50h] BYREF
  char v30; // [rsp+50h] [rbp-48h] BYREF
  char v31; // [rsp+58h] [rbp-40h] BYREF

  v26 = a3;
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_OWORD *)(a4 + 32) = 0LL;
  if ( !a1 )
    return 0LL;
  v7 = *((unsigned __int8 *)a1 + 4) - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
      return tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestQueryData(
               (int)tip2::details::g_ptestsMachine,
               a4);
    return 0LL;
  }
  v8 = a2 & 8;
  v9 = (tip2::details::ProcessTestManager *)tip2::details::g_ptestsProcess;
  if ( (a2 & 6) != 0 )
  {
    RtlAcquireSRWLockExclusive(tip2::details::g_ptestsProcess);
    if ( v8 )
    {
      v10 = 0LL;
      v27 = 0LL;
      v11 = 0LL;
    }
    else
    {
      v10 = (_RTL_SRWLOCK *)((char *)a1 + 72);
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1 + 9);
      v11 = (_RTL_SRWLOCK *)((char *)a1 + 72);
      SRWLock = 0LL;
    }
    v12 = *((_DWORD *)a1 + 15);
    v13 = (int *)((char *)a1 + 60);
    if ( (v12 & 0x100) != 0 || (a2 & 4) != 0 && *(_DWORD *)a1 > 1u )
    {
      if ( v10 )
        RtlReleaseSRWLockExclusive(v10);
      v16 = 0;
    }
    else
    {
      *v13 = v12 | 0x100;
      *(_OWORD *)a4 = *(_OWORD *)((char *)a1 + 12);
      if ( *((_DWORD *)a1 + 14) == v26 )
      {
        *(_QWORD *)(a4 + 24) = 0LL;
      }
      else
      {
        v22 = tip2::details::duplicate_string(&pv, *((_BYTE **)a1 + 6), *((_DWORD *)a1 + 10), (_DWORD *)a1 + 15);
        v23 = *v22;
        *v22 = 0LL;
        *(_QWORD *)(a4 + 24) = v23;
        if ( pv )
          CoTaskMemFree(pv);
        v13 = (int *)((char *)a1 + 60);
      }
      *(_DWORD *)(a4 + 16) = *((_DWORD *)a1 + 14);
      *(_DWORD *)(a4 + 20) = *v13;
      *(_QWORD *)(a4 + 32) = *((_QWORD *)a1 + 4);
      *(_DWORD *)(a4 + 40) = *((_DWORD *)a1 + 16);
      if ( (a2 & 1) == 0 || (v14 = (PRTL_SRWLOCK *)((char *)a1 + 80), (char *)a1 + 80 == &v30) )
      {
        if ( v10 )
          RtlReleaseSRWLockExclusive(v11);
      }
      else
      {
        if ( *v14 )
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          RtlReleaseSRWLockExclusive(*v14);
          RtlSetLastWin32Error(LastErrorValue);
        }
        *v14 = v10;
      }
      v16 = 1;
    }
    if ( v8 )
    {
      v27 = (PRTL_SRWLOCK)*((_QWORD *)a1 + 10);
      *((_QWORD *)a1 + 10) = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v27,
        0LL);
      if ( v27 )
        RtlReleaseSRWLockExclusive(v27);
    }
    tip2::details::ProcessTestManager::ReleaseTestHandle(v9, a1);
    if ( v9 )
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v9);
  }
  else
  {
    if ( (a2 & 8) != 0 )
    {
      v18 = 0LL;
      SRWLock = 0LL;
      v19 = 0LL;
    }
    else
    {
      v18 = (_RTL_SRWLOCK *)((char *)a1 + 72);
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a1 + 9);
      v19 = (_RTL_SRWLOCK *)((char *)a1 + 72);
      v27 = 0LL;
      a3 = v26;
    }
    if ( (*((_DWORD *)a1 + 15) & 0x100) != 0 || (a2 & 4) != 0 && *(_DWORD *)a1 > 1u )
    {
      if ( v18 )
        RtlReleaseSRWLockExclusive(v18);
      return 0;
    }
    else
    {
      *(_OWORD *)a4 = *(_OWORD *)((char *)a1 + 12);
      if ( *((_DWORD *)a1 + 14) == a3 )
      {
        *(_QWORD *)(a4 + 24) = 0LL;
      }
      else
      {
        v24 = tip2::details::duplicate_string(
                (PVOID *)&SRWLock,
                *((_BYTE **)a1 + 6),
                *((_DWORD *)a1 + 10),
                (_DWORD *)a1 + 15);
        v25 = *v24;
        *v24 = 0LL;
        *(_QWORD *)(a4 + 24) = v25;
        if ( SRWLock )
          CoTaskMemFree(SRWLock);
      }
      *(_DWORD *)(a4 + 16) = *((_DWORD *)a1 + 14);
      *(_DWORD *)(a4 + 20) = *((_DWORD *)a1 + 15);
      *(_QWORD *)(a4 + 32) = *((_QWORD *)a1 + 4);
      *(_DWORD *)(a4 + 40) = *((_DWORD *)a1 + 16);
      if ( (a2 & 1) == 0 || (v20 = (PRTL_SRWLOCK *)((char *)a1 + 80), v20 == (PRTL_SRWLOCK *)&v31) )
      {
        if ( v18 )
          RtlReleaseSRWLockExclusive(v19);
      }
      else
      {
        if ( *v20 )
        {
          v21 = NtCurrentTeb()->LastErrorValue;
          RtlReleaseSRWLockExclusive(*v20);
          RtlSetLastWin32Error(v21);
        }
        *v20 = v18;
      }
      return 1;
    }
  }
  return v16;
}
