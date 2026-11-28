/*
 * XREFs of RemovePackageDependency @ 0x180150B10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x18001C558 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180068200 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockPackageInfoExclusive@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8F88 (-LockPackageInfoExclusive@Globals@ARI@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x18014F964 (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z @ 0x18015ABC8 (-Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z.c)
 */

__int64 __fastcall RemovePackageDependency(__int64 a1)
{
  unsigned int v2; // ebx
  struct ARI::ProcessPackageGraphEntry *v3; // rbx
  struct ARI::ProcessPackageGraphEntry *v4; // rsi
  int v6; // eax
  struct ARI::ProcessPackageGraphEntry **v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rdx
  int updated; // eax
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_SRWLOCK *v14; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    ARI::Globals::LockPackageInfoExclusive(&v14);
    v3 = ARI::Globals::ppg;
    v4 = 0LL;
    while ( 1 )
    {
      if ( !v3 )
      {
        v2 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x295,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)0x80070490LL);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
        return v2;
      }
      if ( *((_QWORD *)v3 + 4) == a1 )
        break;
      v4 = v3;
      v3 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v3 + 1);
    }
    v6 = SRRemovePackageDependency(a1);
    v8 = v6;
    if ( v6 >= 0 )
    {
      v6 = ARI::ProcessPackageGraphEntry::Remove(v7, v3, v4);
      v8 = v6;
      if ( v6 >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&ARI::Globals::s_generationId);
        updated = ARI::Globals::UpdateLoaderAlternatePath();
        v8 = updated;
        if ( updated >= 0 )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
          return 0LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2A0,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)updated);
        ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
          (struct _EVENT_DATA_DESCRIPTOR *)&stru_1802C2420,
          (const unsigned __int16 *)v8,
          v11,
          v12);
LABEL_16:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
        return v8;
      }
      v9 = 666LL;
    }
    else
    {
      v9 = 664LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_16;
  }
  v2 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x28E,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)0x80070057LL);
  return v2;
}
