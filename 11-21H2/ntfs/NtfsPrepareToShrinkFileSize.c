/*
 * XREFs of NtfsPrepareToShrinkFileSize @ 0x1C01353CC
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 */

__int64 NtfsPrepareToShrinkFileSize(__int64 a1, __int64 a2, __int64 a3, ...)
{
  bool v3; // zf
  __int64 v6; // rcx
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  __int128 v13; // [rsp+40h] [rbp-18h] BYREF
  int v14; // [rsp+70h] [rbp+18h] BYREF
  LARGE_INTEGER NewFileSize; // [rsp+78h] [rbp+20h] BYREF
  va_list NewFileSizea; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(NewFileSizea, a3);
  NewFileSize.QuadPart = va_arg(va1, _QWORD);
  v14 = 0;
  v3 = *(_DWORD *)(a3 + 208) == 0;
  v13 = 0LL;
  if ( !v3 )
  {
    v10 = -1073740747;
    if ( NtfsStatusDebugFlags )
    {
      v11 = 998029;
LABEL_18:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    }
    return v10;
  }
  if ( !MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(a2 + 40), (PLARGE_INTEGER)NewFileSizea)
    || (v6 = *(_QWORD *)(a3 + 512)) != 0
    && (*(_DWORD *)(a1 + 420) & 0x80008) == 0
    && (v12 = *(_QWORD *)(v6 + 112)) != 0
    && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v12 + 16LL), (PLARGE_INTEGER)NewFileSizea) )
  {
    v10 = -1073741245;
    if ( NtfsStatusDebugFlags )
    {
      v11 = 998065;
      goto LABEL_18;
    }
    return v10;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 280) + 16LL) && NewFileSize.QuadPart % 4096 )
  {
    if ( !*(_QWORD *)(a3 + 272) )
      NtfsCreateInternalAttributeStream(a1, a3, 0, 0, (__int64)L"24", 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 176), 0);
    LOBYTE(v8) = *(_BYTE *)(a1 + 12);
    v9 = *(_QWORD *)(a3 + 272);
    NewFileSize.QuadPart &= 0xFFFFFFFFFFFFF000uLL;
    LOBYTE(v8) = v8 & 1;
    if ( !(unsigned __int8)CcCopyReadEx(v9, (LARGE_INTEGER *)NewFileSizea, 1LL, v8, &v14, &v13, 0LL) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 998111LL);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
  }
  return 0LL;
}
