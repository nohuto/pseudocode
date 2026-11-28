/*
 * XREFs of ?TestUnlockData@ProcessTestManager@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DDDA0
 * Callers:
 *     TestUnlockData @ 0x1800DDD40 (TestUnlockData.c)
 * Callees:
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x180082290 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180082560 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     CoTaskMemFree @ 0x180107390 (CoTaskMemFree.c)
 */

void __fastcall tip2::details::ProcessTestManager::TestUnlockData(
        __int64 a1,
        __int64 a2,
        char a3,
        _BYTE *a4,
        __int64 a5)
{
  __int64 v5; // rsi
  PRTL_SRWLOCK v6; // r13
  char v9; // di
  void **v10; // rax
  __int128 v11; // xmm0
  _RTL_SRWLOCK *v12; // rcx
  ULONG LastErrorValue; // ebx
  _RTL_SRWLOCK **Ptr; // rbx
  _RTL_SRWLOCK **v15; // rdi
  _RTL_SRWLOCK **v16; // r14
  bool v17; // cf
  _RTL_SRWLOCK *v18; // rsi
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF

  v5 = 0LL;
  v6 = tip2::details::g_ptestsProcess;
  if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 )
  {
    v9 = 0;
  }
  else
  {
    ++*(_DWORD *)(a2 + 56);
    v9 = 1;
    v10 = tip2::details::duplicate_string(&pv, a4, *(_DWORD *)(a2 + 40), (_DWORD *)(a2 + 60));
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      (void **)(a2 + 48),
      v10);
    if ( pv )
      CoTaskMemFree(pv);
    *(_DWORD *)(a2 + 60) |= 0x800u;
    v11 = *(_OWORD *)(a2 + 12);
    *(_QWORD *)(a5 + 24) = 0LL;
    *(_OWORD *)a5 = v11;
    *(_DWORD *)(a5 + 16) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(a5 + 20) = *(_DWORD *)(a2 + 60);
    *(_QWORD *)(a5 + 32) = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(a5 + 40) = *(_DWORD *)(a2 + 64);
  }
  v12 = *(_RTL_SRWLOCK **)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  if ( v12 )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    RtlReleaseSRWLockExclusive(v12);
    RtlSetLastWin32Error(LastErrorValue);
  }
  if ( (a3 & 1) != 0 && v9 )
  {
    RtlAcquireSRWLockExclusive(v6);
    Ptr = (_RTL_SRWLOCK **)v6[1].Ptr;
    v15 = Ptr;
    v16 = &Ptr[(__int64)v6[3].Ptr];
    if ( Ptr != v16 )
    {
      while ( 1 )
      {
        if ( (HIDWORD((*v15)[7].Ptr) & 0x100) == 0 )
        {
          v17 = v5++ == -1;
          if ( !v17 && v5 != 1 )
            break;
        }
        if ( ++v15 == v16 )
          goto LABEL_23;
      }
      do
      {
        v18 = *Ptr + 9;
        RtlAcquireSRWLockExclusive(v18);
        if ( (HIDWORD((*v15)[7].Ptr) & 0x100) == 0 )
          HIDWORD((*Ptr)[7].Ptr) |= 0x400u;
        if ( *(PVOID *)(a2 + 12) == *(PVOID *)((char *)&(*Ptr)[1].Ptr + 4)
          && *(PVOID *)(a2 + 20) == *(PVOID *)((char *)&(*Ptr)[2].Ptr + 4) )
        {
          *(_DWORD *)(a5 + 20) = *(_DWORD *)(a2 + 60);
        }
        if ( v18 )
          RtlReleaseSRWLockExclusive(v18);
        ++Ptr;
      }
      while ( Ptr != v16 );
    }
LABEL_23:
    if ( v6 )
      RtlReleaseSRWLockExclusive(v6);
  }
}
