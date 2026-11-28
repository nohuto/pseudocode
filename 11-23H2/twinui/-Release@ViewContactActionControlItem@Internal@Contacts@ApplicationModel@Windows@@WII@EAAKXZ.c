/*
 * XREFs of ?Release@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ @ 0x1800E3290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem::Release(
        __int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::Release((Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem *)(a1 - 136));
}
