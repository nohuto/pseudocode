/*
 * XREFs of HUBDSM_DisablingEndpointsOnDetachWithSpecialFile
 * Callers:
 *     <none>
 * Callees:
 *     HUBUCX_DisableAllEndpointsForCurrentConfigurationUsingUCXIoctl
 */

__int64 __fastcall HUBDSM_DisablingEndpointsOnDetachWithSpecialFile(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  HUBUCX_DisableAllEndpointsForCurrentConfigurationUsingUCXIoctl(v1);
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 32LL) |= 0x100u;
  return 1000LL;
}
