/*
 * XREFs of ?DoGetValueAsyncWork@InstalledVoicesCollection@Speech@SystemSettings@@MEAAXXZ @ 0x1800C34C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Speech::InstalledVoicesCollection::DoGetValueAsyncWork(
        SystemSettings::Speech::InstalledVoicesCollection *this)
{
  DWORD dwindex; // [rsp+48h] [rbp+10h] BYREF

  if ( !byte_18033CD1A && qword_18033CD00 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18033CD00, &dwindex);
  SystemSettings::Speech::InstalledVoicesCollection::RefreshSettingsCollection(this);
}
