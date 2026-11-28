/*
 * XREFs of ?TestUnlockData@ProcessTestManager@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DCAC4
 * Callers:
 *     TestUnlockData @ 0x18007A1C0 (TestUnlockData.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800680D8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x180068198 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068214 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006D1F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800DE1DC (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

void __fastcall tip2::details::ProcessTestManager::TestUnlockData(
        void *a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5)
{
  _RTL_SRWLOCK *v5; // r13
  _DWORD *v6; // r15
  __int64 v7; // rbp
  char v10; // si
  _QWORD *v11; // rax
  void *v12; // rdx
  __int64 v13; // rbx
  __int128 v14; // xmm0
  _RTL_SRWLOCK **Ptr; // rsi
  _RTL_SRWLOCK **v16; // r14
  _RTL_SRWLOCK **v17; // r12
  bool v18; // cf
  _RTL_SRWLOCK *v19[9]; // [rsp+20h] [rbp-48h] BYREF
  PVOID P; // [rsp+70h] [rbp+8h] BYREF
  _RTL_SRWLOCK *v21; // [rsp+78h] [rbp+10h] BYREF

  P = a1;
  v5 = (_RTL_SRWLOCK *)tip2::details::g_ptestsProcess;
  v6 = (_DWORD *)(a2 + 60);
  v7 = a5;
  if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 )
  {
    v13 = 0LL;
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
    v13 = 0LL;
    if ( P )
      tip2::details_abi::RtlFreeFastFailOnErr(P, v12);
    *v6 |= 0x800u;
    v14 = *(_OWORD *)(a2 + 12);
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_OWORD *)v7 = v14;
    *(_DWORD *)(v7 + 16) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(v7 + 20) = *v6;
    *(_QWORD *)(v7 + 32) = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(v7 + 40) = *(_DWORD *)(a2 + 64);
  }
  P = *(PVOID *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
    (_RTL_SRWLOCK **)&P,
    0LL);
  if ( (a3 & 1) != 0 && v10 )
  {
    wil::srwlock::lock_exclusive(v5, v19);
    Ptr = (_RTL_SRWLOCK **)v5[1].Ptr;
    v16 = Ptr;
    v17 = &Ptr[(__int64)v5[3].Ptr];
    if ( Ptr != v17 )
    {
      while ( 1 )
      {
        if ( (HIDWORD((*v16)[7].Ptr) & 0x100) == 0 )
        {
          v18 = v13++ == -1;
          if ( !v18 && v13 != 1 )
            break;
        }
        if ( ++v16 == v17 )
          goto LABEL_19;
      }
      do
      {
        wil::srwlock::lock_exclusive(*Ptr + 9, &v21);
        if ( (HIDWORD((*v16)[7].Ptr) & 0x100) == 0 )
          HIDWORD((*Ptr)[7].Ptr) |= 0x400u;
        if ( *(PVOID *)(a2 + 12) == *(PVOID *)((char *)&(*Ptr)[1].Ptr + 4)
          && *(PVOID *)(a2 + 20) == *(PVOID *)((char *)&(*Ptr)[2].Ptr + 4) )
        {
          *(_DWORD *)(v7 + 20) = *v6;
        }
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
        ++Ptr;
      }
      while ( Ptr != v17 );
    }
LABEL_19:
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v19);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((_RTL_SRWLOCK **)&P);
}
