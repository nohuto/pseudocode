/*
 * XREFs of TryCreatePackageDependency2 @ 0x180073AC0
 * Callers:
 *     TryCreatePackageDependency @ 0x1800739B0 (TryCreatePackageDependency.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x180065A90 (FreeEnvironmentStringsW.c)
 *     ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ @ 0x180073A24 (-EnsurePackageDependencyTransientContextListIsReady@@YAJXZ.c)
 *     ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z @ 0x180073F20 (-Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E3394 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 */

__int64 __fastcall TryCreatePackageDependency2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        LPWCH *a9)
{
  int PackageDependency2; // ebx
  WCHAR *v10; // rcx
  ARI::PackageDependency::TransientContextList *v11; // rcx
  int v12; // eax
  int v13; // eax
  WCHAR *v14; // rcx
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-51h]
  int v18; // [rsp+20h] [rbp-51h]
  LPWCH penv; // [rsp+50h] [rbp-21h] BYREF
  struct STATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__ *v20; // [rsp+58h] [rbp-19h]
  _RTL_SRWLOCK *v21; // [rsp+60h] [rbp-11h] BYREF
  LPWCH *p_penv; // [rsp+68h] [rbp-9h]
  WCHAR *v23; // [rsp+70h] [rbp-1h]
  char v24; // [rsp+78h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+37h]

  if ( !a9 )
  {
    PackageDependency2 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x244,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL,
      v17);
    return (unsigned int)PackageDependency2;
  }
  *a9 = 0LL;
  v20 = 0LL;
  penv = 0LL;
  v23 = 0LL;
  p_penv = &penv;
  v18 = a5;
  v24 = 1;
  PackageDependency2 = SRTryCreatePackageDependency2();
  if ( v24 )
  {
    v10 = *p_penv;
    *p_penv = v23;
    if ( v10 )
      FreeEnvironmentStringsW(v10);
  }
  if ( PackageDependency2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24D,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)PackageDependency2,
      a5);
    goto LABEL_12;
  }
  if ( v20 )
  {
    RtlAcquireSRWLockExclusive(&stru_1803B0538);
    v21 = &stru_1803B0538;
    PackageDependency2 = EnsurePackageDependencyTransientContextListIsReady();
    if ( PackageDependency2 < 0 )
    {
      v16 = 595LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)PackageDependency2,
        v18);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
LABEL_12:
      v14 = penv;
      penv = 0LL;
      if ( v14 )
        FreeEnvironmentStringsW(v14);
      return (unsigned int)PackageDependency2;
    }
    v12 = ARI::PackageDependency::TransientContextList::Add(v11, penv, v20);
    PackageDependency2 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x254,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v12,
        a5);
      v13 = SRDeletePackageDependency(v20, penv);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x257,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v13,
          v18);
      v16 = 600LL;
      goto LABEL_21;
    }
    RtlReleaseSRWLockExclusive(&stru_1803B0538);
  }
  *a9 = penv;
  return 0LL;
}
