/*
 * XREFs of ?TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DBD2C
 * Callers:
 *     TestOpen @ 0x180085650 (TestOpen.c)
 *     ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800BBFE0 (--$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@GAEBV.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180068168 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068214 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006D1F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEAA_NXZ @ 0x1800DDC48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_Tip2@@@details@wil@@QEA.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800DE1DC (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

__int64 __fastcall tip2::details::ProcessTestManager::TestOpen(
        _RTL_SRWLOCK *a1,
        int a2,
        int a3,
        _QWORD *a4,
        __int64 a5)
{
  char *Ptr; // rcx
  __int64 v10; // r10
  char *v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 *v14; // rax
  void *v15; // rdx
  __int64 v16; // rcx
  PVOID P; // [rsp+20h] [rbp-18h] BYREF
  _RTL_SRWLOCK *v19[2]; // [rsp+28h] [rbp-10h] BYREF
  _RTL_SRWLOCK *v20; // [rsp+40h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(a1, v19);
  Ptr = (char *)a1[1].Ptr;
  v10 = 0LL;
  v11 = &Ptr[8 * (__int64)a1[3].Ptr];
  while ( Ptr != v11 )
  {
    v12 = *(_QWORD *)Ptr;
    if ( *(_DWORD *)(*(_QWORD *)Ptr + 8LL) == a2 )
    {
      if ( a4 )
      {
        if ( *(_QWORD *)(v12 + 12) == *a4 && *(_QWORD *)(v12 + 20) == a4[1] )
          goto LABEL_15;
      }
      else if ( (!v10 || *(_QWORD *)(v10 + 32) < *(_QWORD *)(v12 + 32))
             && ((a3 & 2) == 0 || (*(_DWORD *)(v12 + 60) & 0x100) == 0) )
      {
        v10 = *(_QWORD *)Ptr;
      }
    }
    Ptr += 8;
  }
  v12 = v10;
LABEL_15:
  if ( !v12 || (*(_DWORD *)(v12 + 60) & 0x100) != 0 )
  {
    v12 = 0LL;
  }
  else
  {
    ++*(_DWORD *)v12;
    v13 = a5;
    if ( (a3 & 1) != 0 )
    {
      wil::srwlock::lock_exclusive((_RTL_SRWLOCK *)(v12 + 72), &v20);
      v14 = (__int64 *)tip2::details::duplicate_string(&P, *(_QWORD *)(v12 + 48), *(unsigned int *)(v12 + 40), v12 + 60);
      v16 = *v14;
      *v14 = 0LL;
      *(_QWORD *)(v13 + 24) = v16;
      if ( P )
        tip2::details_abi::RtlFreeFastFailOnErr(P, v15);
      *(_DWORD *)(v13 + 16) = *(_DWORD *)(v12 + 56);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        (_QWORD *)(v12 + 80),
        &v20);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
    }
    *(_OWORD *)v13 = *(_OWORD *)(v12 + 12);
    *(_DWORD *)(v13 + 20) = *(_DWORD *)(v12 + 60);
    *(_QWORD *)(v13 + 32) = *(_QWORD *)(v12 + 32);
    *(_DWORD *)(v13 + 40) = *(_DWORD *)(v12 + 64);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_Tip2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_Tip2>::GetImpl'::`2'::impl)
      && (a3 & 0x200000) != 0 )
    {
      *(_DWORD *)(v13 + 44) = *(_DWORD *)(v12 + 40);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v19);
  return v12;
}
