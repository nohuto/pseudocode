/*
 * XREFs of ??1?$AutoValue@V?$GitStorageType@UIChainLink@Chaining@Shell@Internal@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIChainLink@Chaining@Shell@Internal@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@XZ
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults___0_1_0___::RemoveAtInternal_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults___0_1_0___::SetAt_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Data::Activities::GetCurrentActivityForViewOperationResults___0_1_0___::SetAt_::_1_::dtor$1
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Shell::Chaining::IChainLink___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Shell::Chaining::IChainLink____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Shell::Chaining::IChainLink____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Shell::Chaining::IChainLink___0_1_0___::SetAt_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Shell::Chaining::IChainLink___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Shell::Chaining::IChainLink____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Shell::Chaining::IChainLink____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Shell::Chaining::IChainLink___0_1_0___::SetAt_::_1_::dtor$1
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___0_1_0___::SetAt_::_1_::dtor$0
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___0_1_0___::SetAt_::_1_::dtor$1
 * Callees:
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIGetCurrentActivityForViewOperationResults@Activities@Data@Internal@Windows@@@detail@XWinRT@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Shell::Chaining::IChainLink>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Shell::Chaining::IChainLink *>>::~AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Shell::Chaining::IChainLink>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Shell::Chaining::IChainLink *>>(
        __int64 a1)
{
  bool v2; // zf
  volatile signed __int32 *v3; // rcx
  __int64 result; // rax

  v2 = *(_BYTE *)(a1 + 8) == 0;
  v3 = *(volatile signed __int32 **)a1;
  if ( v2 )
  {
    if ( v3 )
    {
      result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  else
  {
    result = XWinRT::detail::GitStorageType<Windows::Internal::Data::Activities::IGetCurrentActivityForViewOperationResults>::ReferencedGitCookie::Release(v3);
  }
  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)a1 = 0LL;
  return result;
}
