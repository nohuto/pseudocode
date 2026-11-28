/*
 * XREFs of NtfsSetVcbDirtyFlag @ 0x1C02943A8
 * Callers:
 *     NtfsPostVcbIsCorrupt @ 0x1C006834C (NtfsPostVcbIsCorrupt.c)
 *     NtfsMarkVolumeDirty @ 0x1C0229C6C (NtfsMarkVolumeDirty.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00347CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsForceFullChkdsk @ 0x1C020B1E4 (NtfsForceFullChkdsk.c)
 */

void __fastcall NtfsSetVcbDirtyFlag(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, unsigned __int16 a6)
{
  int v8; // eax
  unsigned __int16 v9; // bx
  __int16 v10; // r9
  int v11; // r10d
  __int64 v12; // r11

  v8 = *(_DWORD *)(a2 + 4);
  if ( (v8 & 8) != 0 )
  {
    if ( *(_BYTE *)(a2 + 5584) )
      return;
    v9 = a6;
    if ( (a6 & 0x40) == 0 )
      return;
  }
  else
  {
    v9 = a6;
  }
  if ( (v8 & 0x2000000) == 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 4), 8u);
    *(_BYTE *)(a2 + 5584) = v10 != 0;
    NtfsForceFullChkdsk(a1, a5 != 0 ? 0x802 : 0, v12, v11 | 0x10000000);
    if ( v9 )
      NtfsSetVolumeInformationFlags(a1, a2, v9, v9, 0, 0LL);
  }
}
