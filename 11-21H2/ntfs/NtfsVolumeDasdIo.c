/*
 * XREFs of NtfsVolumeDasdIo @ 0x1C00307B8
 * Callers:
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsLockUserBuffer @ 0x1C001806C (NtfsLockUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x1C00299F0 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0029ABC (NtfsSingleAsync.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsVolumeDasdIo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5, ULONG a6)
{
  unsigned __int64 v6; // rbx
  _IRP *v7; // rsi
  __int64 v9; // r13
  bool v10; // di
  _DWORD *v11; // r14
  int v12; // eax
  LOCK_OPERATION v13; // r9d
  LOCK_OPERATION v14; // r8d
  char v15; // di
  unsigned int v16; // edi
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  struct _ERESOURCE *v23; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  BOOL v25; // r14d
  BOOL v26; // esi
  ULONG v27; // edi
  ULONG v28; // ebx
  PEPROCESS ThreadProcess; // rax
  char v31; // [rsp+60h] [rbp-78h]
  __int64 v32; // [rsp+70h] [rbp-68h]
  unsigned int v33; // [rsp+70h] [rbp-68h]
  unsigned __int64 v35; // [rsp+F0h] [rbp+18h]
  char v36; // [rsp+F8h] [rbp+20h]

  v35 = a3;
  v6 = a3;
  v7 = a2;
  v32 = *((_QWORD *)a2 + 23);
  v9 = *(_QWORD *)(a3 + 184);
  v36 = 0;
  v31 = 0;
  v10 = *(_BYTE *)(a1 + 28) == 3 && (a5 + a6 <= 0x2000 || a5 >= *(_QWORD *)(v9 + 424) * *(unsigned int *)(v9 + 364));
  v11 = (_DWORD *)(a4 + 4);
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v10 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 176), a3, 0);
    v12 = *(_DWORD *)(v6 + 496) & 0x10000;
    v31 = 1;
  }
  else
  {
    LOBYTE(a3) = 1;
    NtfsAcquireExclusiveVcb(a1, v9, a3);
    v36 = 1;
    v12 = (*(_DWORD *)(v9 + 4) & 1) == 0;
  }
  v13 = IoReadAccess;
  if ( v12 && (*(_QWORD *)(v9 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != *(_QWORD *)(v32 + 48) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xC06EFu);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xC06F1u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 788209LL);
  }
  if ( (*v11 & 0x200) != 0 && !v10 && (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    v17 = NtfsFlushVolume(a1, v9, 5LL, 0LL);
    v33 = v17;
    if ( v17 < 0 && v17 != -1073741566 && v17 != -1073741774 && v17 != -1073741741 )
    {
      if ( v17 == -1073741797 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
        {
          v18 = *(_QWORD *)(v9 + 248);
          v19 = *(unsigned __int16 *)(v18 + 6);
          if ( v19 > 0x40 || (v19 & 1) != 0 )
            LOWORD(v19) = 0;
          McTemplateU0ppwwd_EtwWriteTransfer(
            *(unsigned __int16 *)(v9 + 7936) >> 1,
            (unsigned int)&deviosup_c1818,
            (unsigned int)KeGetCurrentThread(),
            v9,
            *(_WORD *)(v9 + 7936) >> 1,
            *(_QWORD *)(v9 + 7944),
            (unsigned __int16)v19 >> 1,
            v18 + 32,
            27);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xC0725u);
        v33 = -1073741757;
      }
      if ( NtfsStatusDebugFlags
        && v33 < 0xFFFFFFED
        && v33 != -1073741802
        && v33 != -1073741807
        && v33 + 2147483643 > 1
        && v33 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v33, 0xC0728u);
      }
      NtfsRaiseStatusInternal(a1, v33, 0, 0, 788264LL);
    }
    ClearFlagInterlocked(v11, 512);
  }
  v14 = v13;
  LOBYTE(v14) = *(_BYTE *)(a1 + 28) == 3;
  NtfsLockUserBuffer(a1, (__int64)v7, v14, a6);
  v15 = (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 ? 4 : 0;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    v20 = *(_QWORD *)(a1 + 200);
    v21 = *(_QWORD *)(v20 + 48);
    if ( (v21 & 3) == 0 )
    {
      *(_QWORD *)(v20 + 48) = v21 | 3;
      v22 = *(_QWORD *)(a1 + 200);
      v23 = *(struct _ERESOURCE **)(v22 + 40);
      if ( v23 )
        ExSetResourceOwnerPointerEx(v23, *(PVOID *)(v22 + 48), 1u);
    }
  }
  NtfsSingleAsync(a1, *(_DEVICE_OBJECT **)(v9 + 224), v9, v6, 0LL, a5, a6, v7, *(_BYTE *)(a1 + 28), v15, 4);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v25 = *(_BYTE *)(a1 + 28) == 4;
    v26 = *(_BYTE *)(a1 + 28) != 4;
    v27 = a6;
    if ( *(_BYTE *)(a1 + 28) != 4 )
      v27 = 0;
    v28 = 0;
    if ( *(_BYTE *)(a1 + 28) != 4 )
      v28 = a6;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v28, v27, v26, v25, 0);
    v6 = v35;
    v7 = a2;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
  {
    NtfsWaitOnIo(a1, v7, v6);
    v16 = *((_DWORD *)v7 + 12);
  }
  else
  {
    *(_QWORD *)(a1 + 200) = 0LL;
    NtfsCleanupIrpContext(a1, 1);
    v16 = 259;
  }
  if ( v36 )
    ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
  if ( v31 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 176), 0);
  return v16;
}
