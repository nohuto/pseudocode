/*
 * XREFs of ?AddRef@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x1800C62C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::AddRef(__int64 a1)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef((Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 48));
}
