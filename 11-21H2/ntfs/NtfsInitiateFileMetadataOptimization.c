/*
 * XREFs of NtfsInitiateFileMetadataOptimization @ 0x1C0228918
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     McTemplateU0pdpwwpiddwdd_EtwWriteTransfer @ 0x1C0051724 (McTemplateU0pdpwwpiddwdd_EtwWriteTransfer.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C005CE30 (NtfsInitializeIrpContextExtension.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01F73F0 (NtfsIsFrsConsolidationAllowedOnFile.c)
 */

__int64 __fastcall NtfsInitiateFileMetadataOptimization(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdx
  int v7; // eax
  __int64 v8; // r9
  int v9; // r14d
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v12; // rdi
  __int64 v13; // r9
  unsigned int v14; // edi
  unsigned int v15; // r8d
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // r9
  __int16 v19; // r12
  __int64 v20; // rdi
  __int64 v21; // r11
  unsigned __int16 v22; // ax
  _QWORD v24[8]; // [rsp+90h] [rbp+17h] BYREF
  __int64 v25; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v26; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v27; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = 0;
  v27 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v26 = 0LL;
  v24[0] = 0LL;
  v5 = *(_QWORD *)(v4 + 48);
  v25 = 0LL;
  v7 = NtfsDecodeFileObject(a1, v5, (__int64)&v27, v24, (__int64)&v26, (__int64)&v25, 1);
  v8 = v26;
  v9 = v7;
  v10 = v25;
  switch ( v7 )
  {
    case 2:
      v11 = *(_DWORD *)(v26 + 248) == 128;
      break;
    case 3:
      if ( *(_DWORD *)(v26 + 248) == 160 )
        goto LABEL_14;
      goto LABEL_4;
    case 6:
      v11 = *(_DWORD *)(v26 + 248) == 160;
      break;
    default:
      goto LABEL_4;
  }
  if ( v11 )
  {
LABEL_14:
    if ( !v25 )
      goto LABEL_4;
    if ( (*(_WORD *)(v25 + 104) & 0x300) == 0 )
      goto LABEL_4;
    v12 = v24[0];
    if ( (*(_DWORD *)(v24[0] + 16LL) & 2) != 0 && (*(_DWORD *)(v25 + 8) & 0x1000) == 0 )
      goto LABEL_4;
    if ( !NtfsIsFrsConsolidationAllowedOnFile((unsigned int *)(v24[0] + 8LL)) )
    {
      v14 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12A91Du);
      LOBYTE(v13) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v13, 0);
      if ( !NtfsStatusDebugFlags )
        return v14;
      v15 = 1222942;
      goto LABEL_61;
    }
    v16 = *(_QWORD *)(a1 + 464);
    if ( !v16 )
    {
      NtfsInitializeIrpContextExtension(a1);
      v16 = *(_QWORD *)(a1 + 464);
    }
    if ( !*(_DWORD *)(v16 + 8) )
    {
      if ( (*(_DWORD *)(v12 + 16) & 0xC) != 0 )
      {
        v14 = -1073741397;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00001AB, 0x12A930u);
        LOBYTE(v13) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741397, v13, 0);
        if ( !NtfsStatusDebugFlags )
          return v14;
        v15 = 1222961;
LABEL_61:
        NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
        return v14;
      }
      *(_QWORD *)v16 = *(_QWORD *)(v12 + 8);
    }
    v17 = NtfsConsolidateAllFileRecords(a1);
    v14 = v17;
    if ( NtfsStatusDebugFlags )
    {
      if ( !v17 || v17 == 294 || v17 - 298 <= 1 )
        goto LABEL_45;
      if ( v17 < 0xFFFFFFED )
      {
        switch ( v17 )
        {
          case 0xC0000016:
          case 0x80000006:
          case 0xC0000011:
            goto LABEL_46;
          case 0x103u:
            goto LABEL_45;
          case 0x80000005:
          case 0xC00000D8:
            goto LABEL_46;
        }
        NtfsStatusTraceAndDebugInternal(a1, v17, 0x12A939u);
      }
    }
    if ( (v14 & 0x80000000) != 0 )
    {
LABEL_46:
      LOBYTE(v18) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v14, v18, v2);
      return v14;
    }
LABEL_45:
    v2 = 1;
    goto LABEL_46;
  }
LABEL_4:
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
  {
    if ( v25 )
      LODWORD(v25) = *(_DWORD *)(v25 + 8);
    else
      LODWORD(v25) = 0;
    if ( v10 )
      v19 = *(_WORD *)(v10 + 104);
    else
      LOBYTE(v19) = 0;
    v20 = v10 + 16;
    if ( !v10 )
      v20 = 0LL;
    v21 = *(_QWORD *)(v27 + 248);
    v22 = *(_WORD *)(v21 + 6);
    if ( v22 > 0x40u || (v22 & 1) != 0 )
      v22 = 0;
    McTemplateU0pdpwwpiddwdd_EtwWriteTransfer(
      *(unsigned int *)(v26 + 248),
      v22 >> 1,
      (__int64)KeGetCurrentThread(),
      v9,
      v27,
      *(_WORD *)(v27 + 7936) >> 1,
      *(_QWORD *)(v27 + 7944),
      v22 >> 1,
      v21 + 32,
      *(_QWORD *)(v26 + 176),
      *(_QWORD *)(*(_QWORD *)(v26 + 176) + 8LL),
      *(_DWORD *)(v26 + 248),
      *(_DWORD *)(*(_QWORD *)(v26 + 176) + 16LL),
      *(_WORD *)v20 >> 1,
      *(_QWORD *)(v20 + 8),
      v19,
      v25);
  }
  v14 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A917u);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v8, 0);
  if ( NtfsStatusDebugFlags )
  {
    v15 = 1222936;
    goto LABEL_61;
  }
  return v14;
}
