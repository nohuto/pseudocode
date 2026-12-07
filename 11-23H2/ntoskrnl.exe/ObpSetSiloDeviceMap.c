/*
 * XREFs of ObpSetSiloDeviceMap
 * Callers:
 *     ObpCreateDosDevicesDirectory
 * Callees:
 *     ObpSetDeviceMap
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetEffectiveServerSilo
 */

NTSTATUS __fastcall ObpSetSiloDeviceMap(PESILO Silo, void *a2, _QWORD *a3, __int64 a4)
{
  _EJOB *EffectiveServerSilo; // rax
  PEPROCESS v8; // rdx
  char v9; // di

  EffectiveServerSilo = (_EJOB *)PdcCreateWatchdogAroundClientCall(Silo, a2, a3, a4);
  if ( Silo == EffectiveServerSilo )
  {
    v8 = PsInitialSystemProcess;
    v9 = 3;
  }
  else
  {
    v9 = 4;
    EffectiveServerSilo = PsGetEffectiveServerSilo(Silo);
    v8 = 0LL;
  }
  return ObpSetDeviceMap(EffectiveServerSilo, (__int64)v8, a2, 0, v9, a3);
}
