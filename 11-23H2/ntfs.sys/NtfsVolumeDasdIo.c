/*
 * XREFs of NtfsVolumeDasdIo
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonWrite
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupIrpContext
 *     NtfsFlushVolume
 *     NtfsFspCloseInternal
 *     NtfsLockUserBuffer
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSingleAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitOnIo
 */

__int64 __fastcall NtfsVolumeDasdIo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5, ULONG64 BytesRead)
{
  unsigned __int64 v6; // rdi
  _IRP *v7; // rsi
  __int64 v9; // r13
  bool v10; // bl
  _DWORD *v11; // r14
  int v12; // eax
  ULONG v13; // r14d
  char v14; // bl
  unsigned int Status; // ebx
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  _ERESOURCE *v22; // rcx
  _KTHREAD *CurrentThread; // rcx
  char v24; // dl
  ULONG v25; // esi
  unsigned int v26; // edi
  unsigned int v27; // eax
  unsigned int v28; // ebx
  _KPROCESS *ThreadProcess; // rax
  ULONG WriteOperationCount[2]; // [rsp+20h] [rbp-B8h]
  ULONG64 v32; // [rsp+30h] [rbp-A8h]
  unsigned int v33; // [rsp+30h] [rbp-A8h]
  char v34; // [rsp+60h] [rbp-78h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+70h] [rbp-68h]
  unsigned int v36; // [rsp+70h] [rbp-68h]
  unsigned __int16 v38; // [rsp+E8h] [rbp+10h]
  char v40; // [rsp+F8h] [rbp+20h]

  v6 = a3;
  v7 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v9 = *(_QWORD *)(a3 + 184);
  v40 = 0;
  v34 = 0;
  v10 = *(_BYTE *)(a1 + 28) == 3
     && (a5 + (unsigned int)BytesRead <= 0x2000 || a5 >= *(_QWORD *)(v9 + 424) * *(unsigned int *)(v9 + 364));
  v11 = (_DWORD *)(a4 + 4);
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v10 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 176), a3, 0);
    v12 = *(_DWORD *)(v6 + 496) & 0x10000;
    v34 = 1;
  }
  else
  {
    NtfsFspCloseInternal(0LL, v9, 1, 0, 0);
    NtfsAcquireExclusiveVcb(a1, v9, 1);
    v40 = 1;
    v12 = (*(_DWORD *)(v9 + 4) & 1) == 0;
  }
  if ( v12 && (PFILE_OBJECT)(*(_QWORD *)(v9 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != CurrentStackLocation->FileObject )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xC06F1u);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0xC06F3u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 788211LL);
  }
  if ( (*v11 & 0x200) != 0 && !v10 && (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    v16 = NtfsFlushVolume(a1, v9, 5u);
    v36 = v16;
    if ( v16 < 0 && v16 != -1073741566 && v16 != -1073741774 && v16 != -1073741741 )
    {
      if ( v16 == -1073741797 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
        {
          v17 = *(_QWORD *)(v9 + 248);
          v18 = *(unsigned __int16 *)(v17 + 6);
          if ( v18 > 0x40 || (v18 & 1) != 0 )
          {
            v38 = 0;
          }
          else
          {
            v38 = *(_WORD *)(v17 + 6);
          }
          v33 = v38 >> 1;
          WriteOperationCount[0] = *(unsigned __int16 *)(v9 + 7952) >> 1;
          McTemplateU0ppwwd_EtwWriteTransfer(
            v33,
            &deviosup_c1820,
            KeGetCurrentThread(),
            v9,
            *(_QWORD *)WriteOperationCount,
            *(_QWORD *)(v9 + 7960),
            v33,
            v17 + 32,
            -1073741797);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xC0727u);
        }
        v36 = -1073741757;
      }
      if ( NtfsStatusDebugFlags
        && v36 < 0xFFFFFFED
        && v36 != -1073741802
        && v36 != -1073741807
        && v36 + 2147483643 > 1
        && v36 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v36, 0xC072Au);
      }
      NtfsRaiseStatusInternal(a1, v36, 0LL, 0LL, 788266LL);
    }
    ClearFlagInterlocked(v11, 512);
  }
  v13 = 0;
  NtfsLockUserBuffer(a1, v7, (LOCK_OPERATION)(*(_BYTE *)(a1 + 28) == 3), BytesRead);
  v14 = (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 ? 4 : 0;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    v19 = *(_QWORD *)(a1 + 200);
    v20 = *(_QWORD *)(v19 + 48);
    if ( (v20 & 3) == 0 )
    {
      *(_QWORD *)(v19 + 48) = v20 | 3;
      v21 = *(_QWORD *)(a1 + 200);
      v22 = *(_ERESOURCE **)(v21 + 40);
      if ( v22 )
      {
        ExSetResourceOwnerPointerEx(v22, *(PVOID *)(v21 + 48), 1u);
      }
    }
  }
  LODWORD(v32) = BytesRead;
  NtfsSingleAsync(a1, *(_DEVICE_OBJECT **)(v9 + 224), v9, v6, 0LL, a5, v32, v7, *(_BYTE *)(a1 + 28), v14, 4);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v24 = *(_BYTE *)(a1 + 28);
    LOBYTE(v13) = v24 == 4;
    v25 = v24 != 4;
    v26 = BytesRead;
    if ( v24 != 4 )
    {
      v26 = 0;
    }
    v27 = 0;
    if ( v24 != 4 )
    {
      v27 = BytesRead;
    }
    v28 = v27;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v28, v26, v25, v13, 0);
    v6 = a3;
    v7 = a2;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
  {
    NtfsWaitOnIo(a1, v7, v6);
    Status = v7->IoStatus.Status;
  }
  else
  {
    *(_QWORD *)(a1 + 200) = 0LL;
    NtfsCleanupIrpContext(a1, 1);
    Status = 259;
  }
  if ( v40 )
  {
    NtfsReleaseVcb(a1, v9);
  }
  if ( v34 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 176), 0);
  }
  return Status;
}
