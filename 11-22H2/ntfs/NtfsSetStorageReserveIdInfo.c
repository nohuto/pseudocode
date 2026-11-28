/*
 * XREFs of NtfsSetStorageReserveIdInfo @ 0x1C0167910
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0053550 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidw_EtwWriteTransfer @ 0x1C005E970 (McTemplateU0ppwwpidw_EtwWriteTransfer.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsChangeStorageReserveId @ 0x1C01679D4 (NtfsChangeStorageReserveId.c)
 */

__int64 __fastcall NtfsSetStorageReserveIdInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ecx
  unsigned int v9; // ecx
  int *v10; // rbx
  int v11; // eax
  int v12; // ebx
  __int64 v14; // rdi
  unsigned __int16 *v15; // r9
  __int64 v16; // r11
  unsigned __int16 v17; // ax
  unsigned int v18; // r8d
  __int64 v19; // rax
  int v20; // esi
  bool v21; // cf
  __int64 v22; // rdi
  unsigned __int16 *v23; // r9
  __int64 v24; // r11
  unsigned __int16 v25; // ax
  unsigned int v26; // edi
  unsigned int v27; // r8d
  unsigned int v28; // [rsp+30h] [rbp-58h]
  unsigned int v29; // [rsp+50h] [rbp-38h]
  unsigned int v30; // [rsp+58h] [rbp-30h]

  if ( (*(_DWORD *)(a3 + 4) & 0x100) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v14 = *(_QWORD *)(a3 + 96);
      v15 = (unsigned __int16 *)((a4 + 16) & -(__int64)(a4 != 0));
      v16 = *(_QWORD *)(v14 + 248);
      v17 = *(_WORD *)(v16 + 6);
      if ( v17 > 0x40u || (v17 & 1) != 0 )
        v17 = 0;
      v30 = *v15 >> 1;
      v28 = v17 >> 1;
      McTemplateU0ppwwpidw_EtwWriteTransfer(
        v30,
        v28,
        KeGetCurrentThread(),
        v14,
        *(unsigned __int16 *)(v14 + 7952) >> 1,
        *(_QWORD *)(v14 + 7960),
        v28,
        v16 + 32,
        a3,
        *(_QWORD *)(a3 + 8),
        *(_DWORD *)(a3 + 4),
        v30,
        *((_QWORD *)v15 + 1));
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v18 = 4525341;
    goto LABEL_29;
  }
  if ( NtfsEffectiveMode(a2) == 1 )
  {
    v8 = *(unsigned __int16 *)(a4 + 104);
    if ( (v8 & 0x312) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v19 = a4 + 16;
        v20 = a4 != 0 ? v8 : 0;
        v21 = a4 != 0;
        v22 = *(_QWORD *)(a3 + 96);
        v23 = (unsigned __int16 *)(v19 & -(__int64)v21);
        v24 = *(_QWORD *)(v22 + 248);
        v25 = *(_WORD *)(v24 + 6);
        if ( v25 > 0x40u || (v25 & 1) != 0 )
          v25 = 0;
        v29 = *v23 >> 1;
        McTemplateU0ppwwpiwd_EtwWriteTransfer(
          v29,
          &srsup_c3367,
          KeGetCurrentThread(),
          v22,
          *(unsigned __int16 *)(v22 + 7952) >> 1,
          *(_QWORD *)(v22 + 7960),
          v25 >> 1,
          v24 + 32,
          a3,
          *(_QWORD *)(a3 + 8),
          v29,
          *((_QWORD *)v23 + 1),
          v20);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v18 = 4525366;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v18);
      return 3221225506LL;
    }
  }
  v9 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( v9 < 4 )
  {
    v26 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v27 = 4525373;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, v26, v27);
    }
  }
  else
  {
    v10 = *(int **)(a2 + 24);
    v11 = *v10;
    if ( (unsigned int)*v10 <= 0xF )
    {
      if ( v9 < 8 )
      {
        v12 = 0;
        return NtfsChangeStorageReserveId(a1, a2, a3, a4, v11, v12);
      }
      v12 = v10[1];
      if ( (v12 & 0xFFFFFFF0) == 0 )
        return NtfsChangeStorageReserveId(a1, a2, a3, a4, v11, v12);
      v26 = -1073741637;
      if ( !NtfsStatusDebugFlags )
        return v26;
      v27 = 4525393;
      goto LABEL_37;
    }
    v26 = -1073740627;
    if ( NtfsStatusDebugFlags )
    {
      v27 = 4525381;
      goto LABEL_37;
    }
  }
  return v26;
}
