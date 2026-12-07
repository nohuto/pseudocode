/*
 * XREFs of NtfsValidateCorruptLogChecksumSplit
 * Callers:
 *     NtfsCorruptLogReadRecord
 *     NtfsValidateCorruptLogChecksum
 * Callees:
 *     <none>
 */

bool __fastcall NtfsValidateCorruptLogChecksumSplit(PUCHAR Buffer, ULONG Length, _DWORD *a3, int a4, int a5)
{
  if ( !a5 )
  {
    return a4 == 0;
  }
  if ( a5 == 2 && a4 == 4 )
  {
    return RtlComputeCrc32(0, Buffer, Length) == *a3;
  }
  return 0;
}
