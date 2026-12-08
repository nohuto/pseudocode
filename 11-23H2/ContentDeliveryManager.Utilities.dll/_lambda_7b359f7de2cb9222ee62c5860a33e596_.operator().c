/*
 * XREFs of _lambda_7b359f7de2cb9222ee62c5860a33e596_::operator()
 * Callers:
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::WeakRef_______lambda_7b359f7de2cb9222ee62c5860a33e596___
 * Callees:
 *     ??$As@UISubscriptionPriv@Internal@TargetedContent@ContentManagement@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISubscriptionPriv@Internal@TargetedContent@ContentManagement@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

bool __fastcall lambda_7b359f7de2cb9222ee62c5860a33e596_::operator()(
        struct IInspectable **a1,
        Microsoft::WRL::WeakRef *a2)
{
  bool v3; // bl
  struct IInspectable *v5; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v5 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<ContentManagement::TargetedContent::Internal::ISubscriptionPriv>(a2, &v5) >= 0 )
  {
    v3 = *a1 == v5;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((HSTRING_HEADER *)&v5);
  return v3;
}
