/*
 * XREFs of LfsQueryLogFileInformation @ 0x1C00D3C4C
 * Callers:
 *     NtfsRaiseLastFlushError @ 0x1C0056CB8 (NtfsRaiseLastFlushError.c)
 *     NtfsCheckRecordStackUsage @ 0x1C011A85C (NtfsCheckRecordStackUsage.c)
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsGetVolumeData @ 0x1C016A420 (NtfsGetVolumeData.c)
 *     InitializeRestartState @ 0x1C01B009C (InitializeRestartState.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C0005160 (LfsReleaseLch.c)
 *     LfsCurrentAvailSpace @ 0x1C014A408 (LfsCurrentAvailSpace.c)
 */

void __fastcall LfsQueryLogFileInformation(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // r9
  __int64 v7; // rdi
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v7 = *(_QWORD *)(a1 + 24);
  if ( !v7 )
    goto LABEL_8;
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v7 + 200) + 8LL)
    || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v7 + 208) + 20LL) )
  {
    ExRaiseStatus(-1073741790);
  }
  if ( *a3 >= 0x50u )
  {
    v8[0] = 0LL;
    v9 = 0;
    LfsCurrentAvailSpace(v7, v8, &v9, v6);
    *(_QWORD *)a2 = *(_QWORD *)(v7 + 368);
    *(_QWORD *)(a2 + 8) = v8[0];
    *(_QWORD *)(a2 + 16) = *(_QWORD *)(v7 + 384);
    *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 40);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v7 + 456) + 120LL));
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v7 + 264);
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(v7 + 280);
    *(_QWORD *)(a2 + 48) = *(_QWORD *)(v7 + 296);
    *(_QWORD *)(a2 + 56) = **(_QWORD **)(v7 + 200);
    *(_DWORD *)(a2 + 64) = *(_DWORD *)(v7 + 560);
    *(_DWORD *)(a2 + 68) = *(_DWORD *)(*(_QWORD *)(v7 + 200) + 44LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v7 + 456) + 120LL));
    *(_WORD *)(a2 + 72) = *(_WORD *)(v7 + 422);
    *(_WORD *)(a2 + 74) = *(_WORD *)(v7 + 424);
    *a3 = 80;
  }
  else
  {
LABEL_8:
    *a3 = 0;
  }
  LfsReleaseLch(a1);
}
