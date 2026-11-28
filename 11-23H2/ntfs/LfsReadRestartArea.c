/*
 * XREFs of LfsReadRestartArea @ 0x1C01B1450
 * Callers:
 *     LfsCaptureClientRestartArea @ 0x1C0036F30 (LfsCaptureClientRestartArea.c)
 *     InitializeRestartState @ 0x1C01B006C (InitializeRestartState.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0005160 (LfsReleaseLch.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1C01594D0 (LfsPinOrMapLogRecordHeader.c)
 *     LfsCopyReadLogRecord @ 0x1C01C35A4 (LfsCopyReadLogRecord.c)
 */

__int64 __fastcall LfsReadRestartArea(__int64 a1, unsigned int *a2, void *a3, _BYTE *a4, _QWORD *a5, _DWORD *a6)
{
  unsigned int v9; // r14d
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdi
  __int64 v13; // r15
  __int64 v14; // r12
  const void *v15; // rdx
  __int64 v16; // r13
  unsigned int v17; // eax
  PVOID Bcb; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v20[8]; // [rsp+48h] [rbp-40h] BYREF
  char v22; // [rsp+A8h] [rbp+20h] BYREF

  v20[0] = 0LL;
  v9 = 0;
  *a4 = 0;
  Bcb = 0LL;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v12 = *(_QWORD *)(a1 + 24);
  if ( !v12 )
    ExRaiseStatus(-1073741790);
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v12 + 200) + 8LL)
    || (v13 = *(unsigned int *)(a1 + 48), v14 = *(_QWORD *)(v12 + 208),
                                          *(_WORD *)(a1 + 32) != *(_WORD *)(v13 + v14 + 20)) )
  {
    ExRaiseStatus(-1073741790);
  }
  if ( !*(_QWORD *)(v13 + v14 + 8) )
  {
    v15 = *(const void **)(v12 + 224);
    if ( !v15 )
    {
      *a2 = 0;
LABEL_9:
      *a5 = LfsZeroLsn;
      goto LABEL_19;
    }
    v17 = *(_DWORD *)(v12 + 232);
    if ( *a2 >= v17 )
    {
      memmove(a3, v15, v17);
      *a4 = 1;
      *a2 = *(_DWORD *)(v12 + 232);
      goto LABEL_9;
    }
    goto LABEL_12;
  }
  LfsPinOrMapLogRecordHeader(
    (unsigned int *)v12,
    *(_QWORD *)(v13 + v14 + 8),
    v10,
    v11,
    (__int64)&v22,
    v20,
    (__int64)&Bcb,
    (__int64)a6);
  v16 = v20[0];
  if ( *(_QWORD *)(v13 + v14 + 8) != *(_QWORD *)v20[0] )
  {
    *a6 = 25;
    ExRaiseStatus(-1073741774);
  }
  v17 = *(_DWORD *)(v20[0] + 24LL);
  if ( v17 > *a2 )
  {
LABEL_12:
    *a2 = v17;
    *a5 = LfsZeroLsn;
    v9 = -1073741789;
    goto LABEL_19;
  }
  LfsCopyReadLogRecord(v12, v20[0], a3, a6);
  *a2 = *(_DWORD *)(v16 + 24);
  *a5 = *(_QWORD *)v16;
LABEL_19:
  LfsReleaseLch(a1);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v9;
}
