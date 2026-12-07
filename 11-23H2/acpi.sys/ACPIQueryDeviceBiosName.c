/*
 * XREFs of ACPIQueryDeviceBiosName
 * Callers:
 *     ACPIAddInitializationDependencies
 * Callees:
 *     ACPIQueryDeviceBiosNameEx
 */

__int64 __fastcall ACPIQueryDeviceBiosName(ULONG_PTR a1, UNICODE_STRING *a2)
{
  return ACPIQueryDeviceBiosNameEx(a1, 1, a2);
}
