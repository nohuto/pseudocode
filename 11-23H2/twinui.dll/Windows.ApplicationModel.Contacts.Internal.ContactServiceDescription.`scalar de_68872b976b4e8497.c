/*
 * XREFs of ??_GContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ
 */

HSTRING *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::`scalar deleting destructor'(
        HSTRING *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::~ContactServiceDescription(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
