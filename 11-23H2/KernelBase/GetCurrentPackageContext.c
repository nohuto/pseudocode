/*
 * XREFs of GetCurrentPackageContext @ 0x1801578F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z @ 0x180014DE4 (-GetNode@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAPEBU_DEPENDENCY_GRAPH_NODE@23@I@Z.c)
 *     ?LockPackageInfoShared@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8FB0 (-LockPackageInfoShared@Globals@ARI@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130BF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180130BF0.c)
 */

__int64 __fastcall GetCurrentPackageContext(
        int a1,
        __int64 a2,
        const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE **a3)
{
  unsigned int v3; // ebx
  const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH_NODE *Node; // rax
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( !a3 )
    return 87LL;
  ARI::Globals::LockPackageInfoShared((__int64)&v8);
  if ( ARI::Globals::packageId )
  {
    Node = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::GetNode(
             *((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::Globals::ppgStatic + 12),
             a1 & (unsigned int)-(a1 != 0));
    if ( Node )
      *a3 = Node;
    else
      v3 = 1413;
  }
  else
  {
    v3 = 15700;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v8);
  return v3;
}
