/*
 * XREFs of NtfsSetVcbTieringVolumeFlags @ 0x1C01B5990
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 */

__int64 __fastcall NtfsSetVcbTieringVolumeFlags(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 result; // rax

  if ( (a3 & 0x2000) != 0 )
    return SetFlagInterlocked((unsigned int *)(a2 + 24), 0x4000u);
  return result;
}
