/*
 * XREFs of NtfsSetVcbDirtyFlag @ 0x1C02A1CBC
 * Callers:
 *     NtfsPostVcbIsCorrupt @ 0x1C006B5E0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsMarkVolumeDirty @ 0x1C0232934 (NtfsMarkVolumeDirty.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0034090 (NtfsSetVolumeInformationFlags.c)
 *     NtfsForceFullChkdsk @ 0x1C0214878 (NtfsForceFullChkdsk.c)
 */

void __fastcall NtfsSetVcbDirtyFlag(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, unsigned __int16 a6)
{
  int v8; // eax
  unsigned __int16 v10; // bx
  __int16 v11; // r9
  int v12; // r11d
  bool *v13; // r10

  v8 = *(_DWORD *)(a2 + 4);
  if ( (v8 & 8) != 0 )
  {
    if ( *(_BYTE *)(a2 + 5600) )
      return;
    v10 = a6;
    if ( (a6 & 0x40) == 0 )
      return;
  }
  else
  {
    v10 = a6;
  }
  if ( (v8 & 0x2000000) == 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 4), 8u);
    *v13 = v11 != 0;
    NtfsForceFullChkdsk(a1, a5 != 0 ? 0x802 : 0, a3, v12 | 0x10000000);
    if ( v10 )
      NtfsSetVolumeInformationFlags(a1, a2, v10, v10, 0, 0LL);
  }
}
