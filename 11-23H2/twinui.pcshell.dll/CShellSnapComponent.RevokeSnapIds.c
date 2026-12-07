/*
 * XREFs of ?RevokeSnapIds@CShellSnapComponent@@AEAAXXZ
 * Callers:
 *     _lambda_3415c00afb736d6d54203eb8c7c58983_$_ResumeCoro$1::operator()
 * Callees:
 *     ?clear@?$_Hash@V?$_Umap_traits@HURect@Foundation@Windows@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHURect@Foundation@Windows@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?UpdateLaunchSnappedBehavior@CShellSnapComponent@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

void __fastcall CShellSnapComponent::RevokeSnapIds(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9

  v1 = this + 190;
  AcquireSRWLockExclusive(this + 190);
  if ( this[217].Ptr )
  {
    std::_Hash<std::_Umap_traits<int,Windows::Foundation::Rect,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Windows::Foundation::Rect>>,0>>::clear(&this[192].Ptr);
    CShellSnapComponent::UpdateLaunchSnappedBehavior((__int64)this, v3, v4, v5);
  }
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
  }
}
