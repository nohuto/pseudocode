/*
 * XREFs of ??_GSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019C0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::SevilleEventStoreUsageCallback *__fastcall Microsoft::Diagnostics::SevilleEventStoreUsageCallback::`scalar deleting destructor'(
        Microsoft::Diagnostics::SevilleEventStoreUsageCallback *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
