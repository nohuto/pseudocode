/*
 * XREFs of GetPackageNameAliasesByPackageFullName @ 0x18014C9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002A2E0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CompareStringOrdinal @ 0x1800960D0 (CompareStringOrdinal.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C62C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800B1FF4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800CDBC0 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall GetPackageNameAliasesByPackageFullName(LPCWCH lpString2, _QWORD *a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rdx
  ARI::ProcessPackageGraphEntry *i; // rdi
  const WCHAR *FullName; // rax
  int v10; // eax
  unsigned __int64 v11; // r15
  SIZE_T v12; // rax
  void *v13; // rbp
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v16; // [rsp+60h] [rbp+8h] BYREF
  _RTL_SRWLOCK *v17; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  if ( !lpString2 )
  {
    v7 = 2121LL;
LABEL_3:
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL);
    return v3;
  }
  if ( !a2 )
  {
    v7 = 2122LL;
    goto LABEL_3;
  }
  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  wil::AcquireSRWLockShared(&v17, &ARI::Globals::s_packageInfoLock);
  for ( i = ARI::Globals::ppg; i; i = (ARI::ProcessPackageGraphEntry *)*((_QWORD *)i + 1) )
  {
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(*((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY **)i
                                                                             + 12));
    if ( CompareStringOrdinal(FullName, -1, lpString2, -1, 1) == 2 )
    {
      v10 = *((_DWORD *)i + 47);
      if ( v10 )
      {
        v11 = (unsigned int)(v10 + 1);
        v16 = 0LL;
        v12 = 2 * v11;
        if ( !is_mul_ok(v11, 2uLL) )
          v12 = -1LL;
        Common::GlobalHeap::Alloc(v12, &v16);
        v13 = v16;
        if ( v16 )
        {
          memcpy_0(v16, *((const void **)i + 24), 2 * v11);
          *a2 = v13;
          if ( a3 )
            *a3 = *((_DWORD *)i + 46);
        }
        else
        {
          v3 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x85B,
            (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
            (const char *)0x8007000ELL);
        }
      }
      break;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v17);
  return v3;
}
