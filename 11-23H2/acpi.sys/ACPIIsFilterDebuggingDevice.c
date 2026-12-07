/*
 * XREFs of ACPIIsFilterDebuggingDevice
 * Callers:
 *     ACPIBuildFilter
 * Callees:
 *     <none>
 */

bool __fastcall ACPIIsFilterDebuggingDevice(__int64 a1)
{
  return (*(_DWORD *)(*(_QWORD *)(a1 + 784) + 48LL) & 0x2000000) != 0;
}
