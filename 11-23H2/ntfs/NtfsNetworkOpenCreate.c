/*
 * XREFs of NtfsNetworkOpenCreate @ 0x1C0155700
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonQueryOpen @ 0x1C0155730 (NtfsCommonQueryOpen.c)
 */

__int64 __fastcall NtfsNetworkOpenCreate(_IRP *a1)
{
  return NtfsCommonQueryOpen(a1);
}
