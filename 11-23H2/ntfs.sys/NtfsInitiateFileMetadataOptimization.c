/*
 * XREFs of NtfsInitiateFileMetadataOptimization
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpiddwdd_EtwWriteTransfer
 *     NtfsConsolidateAllFileRecords
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextExtension
 *     NtfsIsFrsConsolidationAllowedOnFile
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsInitiateFileMetadataOptimization(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int v4; // r15d
  __int64 FileObject; // rdx
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r14
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int16 v14; // r12
  __int64 v15; // r14
  __int64 v16; // r11
  unsigned __int16 v17; // ax
  _QWORD v19[8]; // [rsp+90h] [rbp+17h] BYREF
  __int64 v20; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v21; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v22; // [rsp+F8h] [rbp+7Fh] BYREF

  v22 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v21 = 0LL;
  v4 = 1;
  v19[0] = 0LL;
  FileObject = (__int64)CurrentStackLocation->FileObject;
  v20 = 0LL;
  v7 = NtfsDecodeFileObject(a1, FileObject, (__int64)&v22, v19, (__int64)&v21, (__int64)&v20, 1);
  v8 = v20;
  if ( v7 == 2 )
  {
    if ( *(_DWORD *)(v21 + 248) == 128 )
    {
      goto LABEL_14;
    }
LABEL_4:
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      if ( v20 )
      {
        LODWORD(v20) = *(_DWORD *)(v20 + 8);
      }
      else
      {
        LODWORD(v20) = 0;
      }
      if ( v8 )
      {
        v14 = *(_WORD *)(v8 + 104);
      }
      else
      {
        LOBYTE(v14) = 0;
      }
      v15 = v8 + 16;
      if ( !v8 )
      {
        v15 = 0LL;
      }
      v16 = *(_QWORD *)(v22 + 248);
      v17 = *(_WORD *)(v16 + 6);
      if ( v17 > 0x40u || (v17 & 1) != 0 )
      {
        v17 = 0;
      }
      McTemplateU0pdpwwpiddwdd_EtwWriteTransfer(
        *(unsigned int *)(v21 + 248),
        v17 >> 1,
        (__int64)KeGetCurrentThread(),
        v7,
        v22,
        *(_WORD *)(v22 + 7952) >> 1,
        *(_QWORD *)(v22 + 7960),
        v17 >> 1,
        v16 + 32,
        *(_QWORD *)(v21 + 176),
        *(_QWORD *)(*(_QWORD *)(v21 + 176) + 8LL),
        *(_DWORD *)(v21 + 248),
        *(_DWORD *)(*(_QWORD *)(v21 + 176) + 16LL),
        *(_WORD *)v15 >> 1,
        *(_QWORD *)(v15 + 8),
        v14,
        v20);
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12A8CAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1222859;
      goto LABEL_61;
    }
    return v10;
  }
  if ( v7 == 3 )
  {
    if ( *(_DWORD *)(v21 + 248) == 160 )
    {
      goto LABEL_14;
    }
    goto LABEL_4;
  }
  if ( v7 != 6 || *(_DWORD *)(v21 + 248) != 160 )
  {
    goto LABEL_4;
  }
LABEL_14:
  if ( !v20 )
  {
    goto LABEL_4;
  }
  if ( (*(_WORD *)(v20 + 104) & 0x300) == 0 )
  {
    goto LABEL_4;
  }
  v9 = v19[0];
  if ( (*(_DWORD *)(v19[0] + 16LL) & 2) != 0 && (*(_DWORD *)(v20 + 8) & 0x1000) == 0 )
  {
    goto LABEL_4;
  }
  if ( !NtfsIsFrsConsolidationAllowedOnFile((int *)(v19[0] + 8LL)) )
  {
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12A8D0u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1222865;
LABEL_61:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      return v10;
    }
    return v10;
  }
  if ( !*(_QWORD *)(a1 + 472) )
  {
    NtfsInitializeIrpContextExtension(a1);
  }
  v12 = *(_QWORD *)(a1 + 472);
  if ( *(_DWORD *)(v12 + 8) )
  {
    goto LABEL_32;
  }
  if ( (*(_DWORD *)(v9 + 16) & 0xC) == 0 )
  {
    *(_QWORD *)v12 = *(_QWORD *)(v9 + 8);
LABEL_32:
    v13 = NtfsConsolidateAllFileRecords(a1);
    v10 = v13;
    if ( NtfsStatusDebugFlags )
    {
      if ( !v13 || v13 == 294 || v13 - 298 <= 1 )
      {
        goto LABEL_46;
      }
      if ( v13 < 0xFFFFFFED )
      {
        switch ( v13 )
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
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v13, 0x12A8ECu);
      }
    }
    if ( (v10 & 0x80000000) != 0 )
    {
LABEL_45:
      v4 = 0;
    }
LABEL_46:
    NtfsExtendedCompleteRequestInternal(a1, a2, v10, a2 != 0LL, v4);
    return v10;
  }
  v10 = -1073741397;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00001AB, 0x12A8E3u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741397, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 1222884;
    goto LABEL_61;
  }
  return v10;
}
