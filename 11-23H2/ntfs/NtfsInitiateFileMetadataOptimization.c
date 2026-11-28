/*
 * XREFs of NtfsInitiateFileMetadataOptimization @ 0x1C0231710
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0pdpwwpiddwdd_EtwWriteTransfer @ 0x1C00541D4 (McTemplateU0pdpwwpiddwdd_EtwWriteTransfer.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C005F078 (NtfsInitializeIrpContextExtension.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FF8E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C0201CF0 (NtfsIsFrsConsolidationAllowedOnFile.c)
 */

__int64 __fastcall NtfsInitiateFileMetadataOptimization(__int64 a1, _IRP *a2)
{
  __int64 v3; // rdx
  int v4; // r15d
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // r9
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // r9
  __int16 v18; // r12
  __int64 v19; // r14
  __int64 v20; // r11
  unsigned __int16 v21; // ax
  _QWORD v23[8]; // [rsp+90h] [rbp+17h] BYREF
  __int64 v24; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v26; // [rsp+F8h] [rbp+7Fh] BYREF

  v26 = 0LL;
  v3 = *((_QWORD *)a2 + 23);
  v25 = 0LL;
  v4 = 1;
  v23[0] = 0LL;
  v6 = *(_QWORD *)(v3 + 48);
  v24 = 0LL;
  v7 = NtfsDecodeFileObject(a1, v6, (__int64)&v26, v23, (__int64)&v25, (__int64)&v24, 1);
  v8 = v25;
  v9 = v7;
  v10 = v24;
  if ( v7 == 2 )
  {
    if ( *(_DWORD *)(v25 + 248) == 128 )
      goto LABEL_14;
LABEL_4:
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      if ( v24 )
        LODWORD(v24) = *(_DWORD *)(v24 + 8);
      else
        LODWORD(v24) = 0;
      if ( v10 )
        v18 = *(_WORD *)(v10 + 104);
      else
        LOBYTE(v18) = 0;
      v19 = v10 + 16;
      if ( !v10 )
        v19 = 0LL;
      v20 = *(_QWORD *)(v26 + 248);
      v21 = *(_WORD *)(v20 + 6);
      if ( v21 > 0x40u || (v21 & 1) != 0 )
        v21 = 0;
      McTemplateU0pdpwwpiddwdd_EtwWriteTransfer(
        *(unsigned int *)(v25 + 248),
        v21 >> 1,
        (__int64)KeGetCurrentThread(),
        v9,
        v26,
        *(_WORD *)(v26 + 7952) >> 1,
        *(_QWORD *)(v26 + 7960),
        v21 >> 1,
        v20 + 32,
        *(_QWORD *)(v25 + 176),
        *(_QWORD *)(*(_QWORD *)(v25 + 176) + 8LL),
        *(_DWORD *)(v25 + 248),
        *(_DWORD *)(*(_QWORD *)(v25 + 176) + 16LL),
        *(_WORD *)v19 >> 1,
        *(_QWORD *)(v19 + 8),
        v18,
        v24);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A8CAu);
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v8, 0);
    if ( NtfsStatusDebugFlags )
    {
      v14 = 1222859;
      goto LABEL_61;
    }
    return v13;
  }
  if ( v7 == 3 )
  {
    if ( *(_DWORD *)(v25 + 248) == 160 )
      goto LABEL_14;
    goto LABEL_4;
  }
  if ( v7 != 6 || *(_DWORD *)(v25 + 248) != 160 )
    goto LABEL_4;
LABEL_14:
  if ( !v24 )
    goto LABEL_4;
  if ( (*(_WORD *)(v24 + 104) & 0x300) == 0 )
    goto LABEL_4;
  v11 = v23[0];
  if ( (*(_DWORD *)(v23[0] + 16LL) & 2) != 0 && (*(_DWORD *)(v24 + 8) & 0x1000) == 0 )
    goto LABEL_4;
  if ( !NtfsIsFrsConsolidationAllowedOnFile((int *)(v23[0] + 8LL)) )
  {
    v13 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12A8D0u);
    LOBYTE(v12) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v12, 0);
    if ( NtfsStatusDebugFlags )
    {
      v14 = 1222865;
LABEL_61:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
      return v13;
    }
    return v13;
  }
  if ( !*(_QWORD *)(a1 + 472) )
    NtfsInitializeIrpContextExtension(a1);
  v15 = *(_QWORD *)(a1 + 472);
  if ( *(_DWORD *)(v15 + 8) )
    goto LABEL_32;
  if ( (*(_DWORD *)(v11 + 16) & 0xC) == 0 )
  {
    *(_QWORD *)v15 = *(_QWORD *)(v11 + 8);
LABEL_32:
    v16 = NtfsConsolidateAllFileRecords(a1);
    v13 = v16;
    if ( NtfsStatusDebugFlags )
    {
      if ( !v16 || v16 == 294 || v16 - 298 <= 1 )
        goto LABEL_46;
      if ( v16 < 0xFFFFFFED )
      {
        switch ( v16 )
        {
          case 0xC0000016:
          case 0x80000006:
          case 0xC0000011:
            goto LABEL_45;
          case 0x103u:
            goto LABEL_46;
          case 0x80000005:
          case 0xC00000D8:
            goto LABEL_45;
        }
        NtfsStatusTraceAndDebugInternal(a1, v16, 0x12A8ECu);
      }
    }
    if ( (v13 & 0x80000000) != 0 )
LABEL_45:
      v4 = 0;
LABEL_46:
    LOBYTE(v17) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v13, v17, v4);
    return v13;
  }
  v13 = -1073741397;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC00001AB, 0x12A8E3u);
  LOBYTE(v12) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741397, v12, 0);
  if ( NtfsStatusDebugFlags )
  {
    v14 = 1222884;
    goto LABEL_61;
  }
  return v13;
}
