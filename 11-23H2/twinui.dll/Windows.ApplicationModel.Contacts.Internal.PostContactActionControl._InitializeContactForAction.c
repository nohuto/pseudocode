/*
 * XREFs of ?_InitializeContactForAction@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_InitializeContactForAction(
        Windows::ApplicationModel::Contacts::Internal::PostContactActionControl *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2>::operator=((__int64 *)this + 14, (__int64)a2);
  return 0LL;
}
