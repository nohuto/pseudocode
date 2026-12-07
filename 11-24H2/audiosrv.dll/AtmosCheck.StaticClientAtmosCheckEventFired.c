/*
 * XREFs of ?StaticClientAtmosCheckEventFired@AtmosCheck@@SAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 */

void __fastcall AtmosCheck::StaticClientAtmosCheckEventFired(AtmosCheck *a1, __int64 a2, __int64 a3, __int64 a4)
{
  AtmosCheck::Trace(a1, "Global\\Client_Atmos_Check_Event is signaled", 0LL, a4);
  *((_DWORD *)a1 + 55) = 8;
  AtmosCheck::PerformLicenseCheck(a1, 1);
}
