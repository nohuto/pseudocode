/*
 * XREFs of NtfsProcessAttachedCorruptions @ 0x1C0215E98
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 * Callees:
 *     NtfsDecideCorruption @ 0x1C0213A84 (NtfsDecideCorruption.c)
 *     NtfsForceFullChkdsk @ 0x1C0214878 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0214914 (NtfsForceProactiveScan.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C021785C (NtfsUninitializeCorruptionReference.c)
 *     NtfsVerifyCorruption @ 0x1C0217B38 (NtfsVerifyCorruption.c)
 */

__int64 __fastcall NtfsProcessAttachedCorruptions(__int64 a1, char *a2)
{
  __int64 v2; // rax
  int v3; // edi
  __int64 v4; // rbp
  char v5; // r12
  char v6; // r14
  int v9; // r15d
  __int64 v10; // rsi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax

  v2 = *(_QWORD *)(a1 + 136);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 96);
  v5 = 0;
  v6 = 0;
  v9 = *(_DWORD *)(v2 + 20);
  if ( v9 < 0 )
    *(_DWORD *)(v2 + 20) = 0;
  v10 = a1 + 360;
  if ( (*(_DWORD *)(a1 + 368) & 1) != 0 )
  {
    while ( 1 )
    {
      ++v6;
      if ( !v4 )
      {
        NtfsUninitializeCorruptionReference(v10);
        goto LABEL_18;
      }
      if ( (*(_BYTE *)(*(_QWORD *)v10 + 2LL) & 0x40) != 0 && *(_WORD *)(*(_QWORD *)v10 + 24LL) > 2u )
      {
        v12 = NtfsDecideCorruption(a1, v4, (__int64 *)v10, 8, 0x10000000, 0LL, 0);
        goto LABEL_14;
      }
      if ( v6 > 3 || (*(_DWORD *)(a1 + 16) & 0x4000) != 0 )
        break;
      v11 = NtfsVerifyCorruption(a1, v4, v10, 0LL);
      v5 = 1;
      if ( v3 >= 0 )
        v3 = v11;
      if ( (*(_DWORD *)(v10 + 8) & 1) == 0 )
        goto LABEL_18;
    }
    v12 = NtfsDecideCorruption(a1, v4, (__int64 *)v10, 17, -805305301, 0LL, 0);
LABEL_14:
    if ( v3 >= 0 )
      v3 = v12;
  }
LABEL_18:
  v13 = *(_DWORD *)(a1 + 16);
  if ( (v13 & 0x2000) != 0 )
  {
    if ( v4 )
    {
      v14 = NtfsForceProactiveScan(a1, 0x802u, 0x15A00422E8ALL, -805305301);
      v5 = 1;
      if ( v3 >= 0 )
        v3 = v14;
    }
    *(_DWORD *)(a1 + 16) &= ~0x2000u;
    v13 = *(_DWORD *)(a1 + 16);
  }
  if ( (v13 & 0x1000) != 0 )
  {
    if ( v4 )
    {
      v15 = NtfsForceFullChkdsk(a1, 0x802u, 0x15B00422EA1LL, -805305301);
      v5 = 1;
      if ( v3 >= 0 )
        v3 = v15;
    }
    *(_DWORD *)(a1 + 16) &= ~0x1000u;
  }
  if ( v9 < 0 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = v9;
  if ( a2 )
    *a2 = v5;
  return (unsigned int)v3;
}
