/*
 * XREFs of sub_140B53E50
 * Callers:
 *     ExInitLicenseData
 * Callees:
 *     KeQueryTimeIncrement
 *     KiInitializeMutant
 */

unsigned __int64 sub_140B53E50()
{
  signed __int64 v0; // rcx
  unsigned __int64 result; // rax

  KiInitializeMutant((__int64)&Mutex, 0, 0, 0);
  stru_140C0EE20.Header.Size = 6;
  LOWORD(stru_140C0EE20.Header.Lock) = 0;
  stru_140C0EE20.Header.SignalState = 0;
  stru_140C0EE20.Header.WaitListHead.Blink = &stru_140C0EE20.Header.WaitListHead;
  stru_140C0EE20.Header.WaitListHead.Flink = &stru_140C0EE20.Header.WaitListHead;
  v0 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  result = (unsigned __int64)((unsigned __int128)(v0 * (__int128)0x346DC5D63886594BLL) >> 64) >> 63;
  qword_140D53130 = v0 / 10000;
  g_qwSystemInitTime = v0 / 10000;
  return result;
}
