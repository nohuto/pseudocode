/*
 * XREFs of ?get_SupportedActions@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAW4ContactServiceActions@2345@@Z @ 0x1800A1160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::get_SupportedActions(
        Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *this,
        enum Windows::ApplicationModel::Contacts::Internal::ContactServiceActions *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 12);
  return 0LL;
}
