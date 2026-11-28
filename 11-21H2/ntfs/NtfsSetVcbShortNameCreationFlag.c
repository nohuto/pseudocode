/*
 * XREFs of NtfsSetVcbShortNameCreationFlag @ 0x1C01ACBEC
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C0246780 (NtfsUpdateShortNameCreationVolumeSetting.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 */

__int64 __fastcall NtfsSetVcbShortNameCreationFlag(__int64 a1, __int64 a2, char a3)
{
  if ( dword_1C00A3ED4 == 1
    || dword_1C00A3ED4 == 2 && a3
    || dword_1C00A3ED4 == 3 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x100) == 0 )
  {
    return SetFlagInterlocked((unsigned int *)(a2 + 4), 0x80000000);
  }
  else
  {
    return ClearFlagInterlocked((_DWORD *)(a2 + 4), 0x80000000);
  }
}
