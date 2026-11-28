/*
 * XREFs of NtfsGetIoAtEof @ 0x1C0007540
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsMdlReadA @ 0x1C00D6580 (NtfsMdlReadA.c)
 *     NtfsCopyWriteA @ 0x1C00D7C00 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00D84B0 (NtfsCopyReadA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C016A980 (NtfsPrepareMdlWriteA.c)
 *     NtfsCompleteMdl @ 0x1C020ABE4 (NtfsCompleteMdl.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C02224CC (NtfsQueryDaxExtentsInternal.c)
 *     NtfsOffloadWrite @ 0x1C0232E2C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetIoAtEof(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6)
{
  __int64 v7; // rcx
  __int64 v9; // rdx
  unsigned int v10; // r10d
  _QWORD *v11; // rax
  unsigned int IoAtEof; // eax
  unsigned int v13; // ebp

  v7 = *(_QWORD *)(a1 + 136);
  v9 = *(_QWORD *)(a2 + 176);
  v10 = 0;
  v11 = (_QWORD *)(v7 + 40);
  do
  {
    if ( *v11 == v9 )
      goto LABEL_10;
    ++v10;
    ++v11;
  }
  while ( v10 < 2 );
  if ( *(_QWORD *)(v7 + 56) == a2 )
  {
LABEL_10:
    *a6 = 1;
    return 0LL;
  }
  IoAtEof = FsRtlGetIoAtEof(a2 + 112, a2 + 152);
  v13 = IoAtEof;
  if ( !IoAtEof )
  {
    if ( *a6 )
      *(_QWORD *)(a1 + 56) = a2;
    return 0LL;
  }
  if ( NtfsStatusDebugFlags
    && (((IoAtEof - 294) & 0xFFFFFFFA) != 0 || IoAtEof == 295)
    && IoAtEof < 0xFFFFFFED
    && IoAtEof != -1073741608
    && IoAtEof != -1073741802
    && IoAtEof != -1073741807
    && IoAtEof + 2147483643 > 1
    && IoAtEof != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, IoAtEof, 3868515LL);
  }
  return v13;
}
