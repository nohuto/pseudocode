/*
 * XREFs of ??_GXboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019C200
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::XboxToastEventStoreUsageCallback *__fastcall Microsoft::Diagnostics::XboxToastEventStoreUsageCallback::`scalar deleting destructor'(
        Microsoft::Diagnostics::XboxToastEventStoreUsageCallback *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
