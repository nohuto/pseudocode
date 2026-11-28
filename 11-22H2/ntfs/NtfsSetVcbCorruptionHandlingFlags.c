/*
 * XREFs of NtfsSetVcbCorruptionHandlingFlags @ 0x1C00E4648
 * Callers:
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C00E4560 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetVcbCorruptionHandlingFlags(__int64 a1)
{
  _DWORD *v1; // r8
  unsigned int v2; // edx
  int v3; // edx
  unsigned int v4; // edx
  __int64 v5; // r9
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // eax
  int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // eax

  if ( (dword_1C00A7EB8 & 1) == 0
    && (*(_DWORD *)(a1 + 4) & 0x8000823) == 1
    && (*(_DWORD *)(a1 + 4) & 0x12000004) == 0x10000000
    && *(_BYTE *)(a1 + 778) >= 3u
    && ((v5 = *(_QWORD *)(a1 + 184)) != 0 || *(_QWORD *)(a1 + 176))
    && (*(_DWORD *)(a1 + 24) & 0x10000000) == 0 )
  {
    if ( (dword_1C00A7EB8 & 2) != 0 || !v5 )
    {
      v1 = (_DWORD *)(a1 + 6984);
      v6 = *(_DWORD *)(a1 + 6984) | 0x2000;
    }
    else
    {
      v1 = (_DWORD *)(a1 + 6984);
      v6 = *(_DWORD *)(a1 + 6984) & 0xFFFFDFFF;
    }
    *v1 = v6;
    if ( (dword_1C00A7EB8 & 4) != 0 || !v5 )
      v7 = v6 | 0x4000;
    else
      v7 = v6 & 0xFFFFBFFF;
    *v1 = v7;
    if ( (dword_1C00A7EB8 & 8) != 0 || !*(_QWORD *)(a1 + 176) )
      v2 = v7 | 0x8000;
    else
      v2 = v7 & 0xFFFF7FFF;
  }
  else
  {
    v1 = (_DWORD *)(a1 + 6984);
    v2 = *(_DWORD *)(a1 + 6984) | 0x1000;
  }
  *v1 = v2;
  if ( (dword_1C00A7EBC & 1) != 0 )
  {
    v3 = v2 | 0x600;
    *v1 = v3;
  }
  else
  {
    v8 = v2;
    v9 = v2 | 0x200;
    v10 = v8 & 0xFFFFFDFF;
    if ( (dword_1C00A7EBC & 2) == 0 )
      v9 = v10;
    *v1 = v9;
    v11 = v9 & 0xFFFFFBFF;
    v3 = v9 | 0x400;
    if ( (dword_1C00A7EBC & 4) == 0 )
      v3 = v11;
    *v1 = v3;
    if ( (dword_1C00A7EBC & 8) == 0 )
    {
      v4 = v3 & 0xFFFFF7FF;
      goto LABEL_7;
    }
  }
  v4 = v3 | 0x800;
LABEL_7:
  *v1 = v4;
}
