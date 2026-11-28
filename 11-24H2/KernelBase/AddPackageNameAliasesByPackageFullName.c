/*
 * XREFs of AddPackageNameAliasesByPackageFullName @ 0x1800A5470
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002A2E0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z @ 0x1800A5C90 (-AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800B1FF4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 */

__int64 __fastcall AddPackageNameAliasesByPackageFullName(char *a1, unsigned int a2, const unsigned __int16 **a3)
{
  unsigned int v3; // ebx
  ARI::ProcessPackageGraphEntry *v7; // rdi
  unsigned __int16 *FullName; // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 v12; // rdx
  _RTL_SRWLOCK *v13; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = 0;
  if ( !a1 )
  {
    v12 = 1853LL;
    goto LABEL_14;
  }
  if ( !*(_WORD *)a1 )
  {
    v12 = 1854LL;
    goto LABEL_14;
  }
  if ( !a2 )
  {
    v12 = 1855LL;
LABEL_14:
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL);
    return v3;
  }
  if ( !a3 )
  {
    v12 = 1856LL;
    goto LABEL_14;
  }
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  v7 = ARI::Globals::ppg;
  v13 = &ARI::Globals::s_packageInfoLock;
  while ( 1 )
  {
    if ( !v7 )
    {
      v3 = -2147023728;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x74E,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)0x80070490LL,
        (int)"%ls",
        a1,
        v13);
      goto LABEL_10;
    }
    FullName = (unsigned __int16 *)ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)v7
                                                                                                 + 12));
    if ( FullName )
      break;
    SetLastError_0(0x57u);
LABEL_19:
    v7 = (ARI::ProcessPackageGraphEntry *)*((_QWORD *)v7 + 1);
  }
  if ( (unsigned int)CompareStringOrdinalNullTerminated((unsigned __int16 *)a1, FullName, 1) != 2 )
    goto LABEL_19;
  v9 = ARI::ProcessPackageGraphEntry::AddPackageNameAliases(v7, a2, a3);
  v10 = v9;
  if ( v9 >= 0 )
  {
LABEL_10:
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return v3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x747,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v9);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
  return v10;
}
