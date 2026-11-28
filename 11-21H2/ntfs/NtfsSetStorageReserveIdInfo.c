/*
 * XREFs of NtfsSetStorageReserveIdInfo @ 0x1C015596C
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0050A48 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidw_EtwWriteTransfer @ 0x1C005C768 (McTemplateU0ppwwpidw_EtwWriteTransfer.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsChangeStorageReserveId @ 0x1C0155A30 (NtfsChangeStorageReserveId.c)
 */

__int64 __fastcall NtfsSetStorageReserveIdInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // r14d
  unsigned int v8; // ecx
  int *v9; // rbx
  int v10; // eax
  int v11; // ebx
  __int64 v13; // rdi
  __int64 v14; // r11
  unsigned __int16 *v15; // r9
  unsigned __int16 v16; // ax
  unsigned int v17; // r8d
  unsigned int v18; // edi
  unsigned int v19; // r8d

  v5 = a3;
  if ( (*(_DWORD *)(a3 + 4) & 0x100) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v13 = *(_QWORD *)(a3 + 96);
      v14 = *(_QWORD *)(v13 + 248);
      v15 = (unsigned __int16 *)((a4 + 16) & -(__int64)(a4 != 0));
      v16 = *(_WORD *)(v14 + 6);
      if ( v16 > 0x40u || (v16 & 1) != 0 )
        v16 = 0;
      McTemplateU0ppwwpidw_EtwWriteTransfer(
        *v15 >> 1,
        v16 >> 1,
        KeGetCurrentThread(),
        v13,
        *(unsigned __int16 *)(v13 + 7936) >> 1,
        *(_QWORD *)(v13 + 7944),
        v16 >> 1,
        v14 + 32,
        a3,
        *(_QWORD *)(a3 + 8),
        *(_DWORD *)(a3 + 4),
        *v15 >> 1,
        *((_QWORD *)v15 + 1));
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v17 = 4525341;
    goto LABEL_26;
  }
  if ( NtfsEffectiveMode(a2) == 1 && (*(_WORD *)(a4 + 104) & 0x312) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*(unsigned __int16 *)(a4 + 16) >> 1, &srsup_c3367, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v17 = 4525366;
LABEL_26:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v17);
    return 3221225506LL;
  }
  v8 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( v8 < 4 )
  {
    v18 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 4525373;
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
    }
  }
  else
  {
    v9 = *(int **)(a2 + 24);
    v10 = *v9;
    if ( (unsigned int)*v9 <= 0xF )
    {
      if ( v8 < 8 )
      {
        v11 = 0;
        return NtfsChangeStorageReserveId(a1, a2, v5, a4, v10, v11);
      }
      v11 = v9[1];
      if ( (v11 & 0xFFFFFFF0) == 0 )
        return NtfsChangeStorageReserveId(a1, a2, v5, a4, v10, v11);
      v18 = -1073741637;
      if ( !NtfsStatusDebugFlags )
        return v18;
      v19 = 4525393;
      goto LABEL_34;
    }
    v18 = -1073740627;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 4525381;
      goto LABEL_34;
    }
  }
  return v18;
}
