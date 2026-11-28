/*
 * XREFs of ??_GContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1801FC310
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x1801FB61C (--1ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::`scalar deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::~ContactActionControlBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
