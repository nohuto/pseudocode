/*
 * XREFs of DeletePackageDependency @ 0x18014C520
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ @ 0x180073A24 (-EnsurePackageDependencyTransientContextListIsReady@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CompareStringOrdinal @ 0x1800960D0 (CompareStringOrdinal.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E3394 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7250 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 */

__int64 __fastcall DeletePackageDependency(LPCWCH lpString1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  int IsReady; // eax
  ARI::PackageDependency::TransientContextList *v6; // rsi
  unsigned __int64 i; // rbx
  __int64 *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF

  if ( !lpString1 )
  {
    v2 = -2147024809;
    v3 = 614LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)v2);
    return v2;
  }
  wil::AcquireSRWLockExclusive(&v12, &stru_1803B0538);
  IsReady = EnsurePackageDependencyTransientContextListIsReady();
  v2 = IsReady;
  if ( IsReady < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26B,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)IsReady);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
    return v2;
  }
  v6 = qword_1803AFA50;
  for ( i = 0LL; i < *((_QWORD *)v6 + 2); ++i )
  {
    if ( CompareStringOrdinal(lpString1, -1, **(LPCWCH **)(*(_QWORD *)v6 + 8 * i), -1, 1) == 2 )
    {
      if ( i != 0x40000000 && i < *((_QWORD *)v6 + 2) )
      {
        _mm_lfence();
        v8 = (__int64 *)(*(_QWORD *)v6 + 8 * i);
        v9 = *v8;
        memmove_0(v8, v8 + 1, 8 * (*((_QWORD *)v6 + 2) - i) - 8);
        --*((_QWORD *)v6 + 2);
        goto LABEL_15;
      }
      break;
    }
  }
  v9 = 0LL;
LABEL_15:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
  if ( v9 )
    v10 = *(_QWORD *)(v9 + 8);
  else
    v10 = 0LL;
  v2 = SRDeletePackageDependency(v10, lpString1);
  if ( (v2 & 0x80000000) != 0 )
  {
    v3 = 623LL;
    goto LABEL_3;
  }
  return 0LL;
}
