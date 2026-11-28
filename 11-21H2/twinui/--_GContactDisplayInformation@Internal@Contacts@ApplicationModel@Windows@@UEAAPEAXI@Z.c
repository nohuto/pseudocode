/*
 * XREFs of ??_GContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1801CE940
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x1801CE26C (--1ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::`scalar deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::~ContactDisplayInformation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
