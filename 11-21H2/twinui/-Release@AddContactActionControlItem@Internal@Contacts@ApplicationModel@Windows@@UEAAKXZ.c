/*
 * XREFs of ?Release@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x1801D9C10
 * Callers:
 *     ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x1800C7840 (-Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ @ 0x1800C7860 (-Release@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAKXZ.c)
 *     ?Release@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ @ 0x1800C7880 (-Release@CallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAKXZ.c)
 *     ?Release@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ @ 0x1800C78A0 (-Release@ViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>::Release(this);
}
