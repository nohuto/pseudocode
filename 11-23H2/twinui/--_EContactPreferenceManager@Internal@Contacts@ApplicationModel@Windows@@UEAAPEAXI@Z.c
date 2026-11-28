/*
 * XREFs of ??_EContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x18042F080
 * Callers:
 *     <none>
 * Callees:
 *     ??1ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x18042F01C (--1ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::`vector deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        char a2)
{
  Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::~ContactPreferenceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
