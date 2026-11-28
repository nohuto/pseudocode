/*
 * XREFs of ??_GContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x18041A030
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x180419FE4 (--1ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ.c)
 */

HSTRING *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::~ContactServiceDescription(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
