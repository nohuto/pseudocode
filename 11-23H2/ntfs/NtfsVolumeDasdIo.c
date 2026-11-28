/*
 * XREFs of NtfsVolumeDasdIo @ 0x1C002E968
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsWaitOnIo @ 0x1C0001C80 (NtfsWaitOnIo.c)
 *     NtfsSingleAsync @ 0x1C0002560 (NtfsSingleAsync.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLockUserBuffer @ 0x1C0018800 (NtfsLockUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C1B8 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 */

__int64 __fastcall NtfsVolumeDasdIo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5, ULONG a6)
{
  __int64 v6; // rdi
  _IRP *v7; // rsi
  __int64 v9; // r13
  bool v10; // bl
  _DWORD *v11; // r14
  __int64 v12; // r8
  int v13; // eax
  int v14; // r14d
  char v15; // bl
  unsigned int v16; // ebx
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  struct _ERESOURCE *v23; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  char v25; // dl
  BOOL v26; // esi
  ULONG v27; // edi
  ULONG v28; // eax
  ULONG v29; // ebx
  PEPROCESS ThreadProcess; // rax
  char v32; // [rsp+60h] [rbp-78h]
  __int64 v33; // [rsp+70h] [rbp-68h]
  unsigned int v34; // [rsp+70h] [rbp-68h]
  unsigned __int16 v36; // [rsp+E8h] [rbp+10h]
  __int64 v37; // [rsp+F0h] [rbp+18h]
  char v38; // [rsp+F8h] [rbp+20h]

  v37 = a3;
  v6 = a3;
  v7 = a2;
  v33 = *((_QWORD *)a2 + 23);
  v9 = *(_QWORD *)(a3 + 184);
  v38 = 0;
  v32 = 0;
  v10 = *(_BYTE *)(a1 + 28) == 3 && (a5 + a6 <= 0x2000 || a5 >= *(_QWORD *)(v9 + 424) * *(unsigned int *)(v9 + 364));
  v11 = (_DWORD *)(a4 + 4);
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v10 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 176), a3, 0);
    v13 = *(_DWORD *)(v6 + 496) & 0x10000;
    v32 = 1;
  }
  else
  {
    LOBYTE(a3) = 1;
    NtfsFspCloseInternal(0, v9, a3, 0, 0);
    LOBYTE(v12) = 1;
    NtfsAcquireExclusiveVcb(a1, v9, v12);
    v38 = 1;
    v13 = (*(_DWORD *)(v9 + 4) & 1) == 0;
  }
  if ( v13 && (*(_QWORD *)(v9 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != *(_QWORD *)(v33 + 48) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xC06F1u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xC06F3u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 788211LL);
  }
  if ( (*v11 & 0x200) != 0 && !v10 && (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    v17 = NtfsFlushVolume(a1, v9, 5LL);
    v34 = v17;
    if ( v17 < 0 && v17 != -1073741566 && v17 != -1073741774 && v17 != -1073741741 )
    {
      if ( v17 == -1073741797 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000) != 0 )
        {
          v18 = *(_QWORD *)(v9 + 248);
          v19 = *(unsigned __int16 *)(v18 + 6);
          if ( v19 > 0x40 || (v19 & 1) != 0 )
            v36 = 0;
          else
            v36 = *(_WORD *)(v18 + 6);
          McTemplateU0ppwwd_EtwWriteTransfer(
            v36 >> 1,
            (unsigned int)&deviosup_c1820,
            (unsigned int)KeGetCurrentThread(),
            v9,
            *(_WORD *)(v9 + 7952) >> 1,
            *(_QWORD *)(v9 + 7960),
            v36 >> 1,
            v18 + 32,
            27);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xC0727u);
        v34 = -1073741757;
      }
      if ( NtfsStatusDebugFlags
        && v34 < 0xFFFFFFED
        && v34 != -1073741802
        && v34 != -1073741807
        && v34 + 2147483643 > 1
        && v34 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v34, 0xC072Au);
      }
      NtfsRaiseStatusInternal(a1, v34, 0, 0, 788266LL);
    }
    ClearFlagInterlocked(v11, 512);
  }
  v14 = 0;
  NtfsLockUserBuffer(a1, (__int64)v7, (LOCK_OPERATION)(*(_BYTE *)(a1 + 28) == 3), a6);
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
  NtfsSingleAsync(a1, *(_QWORD *)(v9 + 224), v9, v6, 0LL, a5, a6, (__int64)v7, *(_BYTE *)(a1 + 28), v15, 4);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v25 = *(_BYTE *)(a1 + 28);
    LOBYTE(v14) = v25 == 4;
    v26 = v25 != 4;
    v27 = a6;
    if ( v25 != 4 )
      v27 = 0;
    v28 = 0;
    if ( v25 != 4 )
      v28 = a6;
    v29 = v28;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v29, v27, v26, v14, 0);
    v6 = v37;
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
  if ( v38 )
    NtfsReleaseVcb(a1, v9);
  if ( v32 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 176), 0);
  return v16;
}
