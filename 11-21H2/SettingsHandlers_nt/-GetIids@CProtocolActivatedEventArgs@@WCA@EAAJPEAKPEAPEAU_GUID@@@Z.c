/*
 * XREFs of ?GetIids@CProtocolActivatedEventArgs@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180185260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProtocolActivatedEventArgs::GetIids(__int64 a1, _DWORD *a2, GUID **a3)
{
  return CProtocolActivatedEventArgs::GetIids(a1 - 32, a2, a3);
}
