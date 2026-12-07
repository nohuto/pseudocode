/*
 * XREFs of MmInitializeProcessAddressSpace
 * Callers:
 *     MiInitializeBootProcess
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     ExInitializeAutoExpandPushLock
 *     InitializeSListHead
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     memset
 *     MiAllocatePool
 *     MiAllocateProcessVads
 *     MiAllowWorkingSetExpansion
 *     MiCloneProcessAddressSpace
 *     MiComputeProcessUserVa
 *     MiInitializeLockedPagesTracking
 *     MiInitializeProcessBottomUpEntropy
 *     MiInitializeProcessPageTableCommitmentBitMaps
 *     MiInitializeProcessTopDownEntropy
 *     MiInitializeVadBitMap
 *     MiInitializeWorkingSetList
 *     MiInsertProcessVads
 *     MiMapProcessExecutable
 *     MiReferenceCfgVad
 *     MiReturnProcessVads
 *     MiSessionCreate
 *     PsMapSystemDlls
 */

__int64 __fastcall MmInitializeProcessAddressSpace(
        __int64 BugCheckParameter1,
        __int64 a2,
        _DWORD *a3,
        unsigned int *a4,
        int a5)
{
  _QWORD *Pool; // rax
  __int64 v10; // r14
  __int64 v11; // r13
  __int64 v12; // r14
  int inserted; // ebx
  int v14; // eax
  __int64 v16; // rbx
  __int128 v17; // xmm0
  _QWORD *v18; // rax
  __int128 v19; // xmm1
  __int64 v20; // rcx
  __int128 v21; // xmm0
  __int64 v22; // r13
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int64 v25; // rax
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  _QWORD *v28; // rax
  struct _KTHREAD *CurrentThread; // rdi
  PVOID P; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v31; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v32; // [rsp+30h] [rbp-D0h]
  __int64 v33; // [rsp+38h] [rbp-C8h]
  _OWORD v34[4]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v35[3]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE Src[224]; // [rsp+B0h] [rbp-50h] BYREF

  memset(v35, 0, sizeof(v35));
  memset(Src, 0, 0xD8uLL);
  Pool = MiAllocatePool(64LL, 0x280uLL, 0x3250694Du);
  v10 = (__int64)Pool;
  if ( Pool )
  {
    ExInitializeAutoExpandPushLock(Pool + 49, 1);
    if ( a2 )
    {
      v16 = *(_QWORD *)(a2 + 1680);
      memmove(Src, (const void *)(v16 + 48), 0xD8uLL);
      v17 = *(_OWORD *)(v16 + 424);
      v18 = &v34[1];
      v19 = *(_OWORD *)(v16 + 440);
      v20 = 2LL;
      v32 = *(_QWORD *)(v16 + 264);
      v34[0] = v17;
      v21 = *(_OWORD *)(v16 + 456);
      v22 = *(_QWORD *)(v16 + 344);
      v34[1] = v19;
      v23 = *(_OWORD *)(v16 + 472);
      v33 = v22;
      v34[2] = v21;
      v34[3] = v23;
      do
      {
        *v18 = 0LL;
        v18 += 4;
        --v20;
      }
      while ( v20 );
    }
    else
    {
      v32 = 0LL;
      v33 = 0LL;
      memset(v34, 0, sizeof(v34));
    }
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v35);
    *(_QWORD *)(BugCheckParameter1 + 1224) = 0LL;
    *(_QWORD *)(BugCheckParameter1 + 1232) = 0LL;
    *(_QWORD *)(BugCheckParameter1 + 2008) = 0LL;
    if ( (MmTrackLockedPages & 1) != 0 && (MmTrackLockedPages & 0x10000000) == 0 )
    {
      MiInitializeLockedPagesTracking(BugCheckParameter1);
    }
    v11 = BugCheckParameter1 + 1664;
    MiInitializeWorkingSetList(BugCheckParameter1 + 1664, v10, 0, 0LL, 0LL);
    v12 = *(_QWORD *)(BugCheckParameter1 + 1680);
    *(_DWORD *)(v12 + 280) = 1;
    MiInitializeProcessPageTableCommitmentBitMaps(BugCheckParameter1);
    _InterlockedOr((volatile signed __int32 *)(BugCheckParameter1 + 1124), 0x400u);
    v31 = 0LL;
    inserted = MiComputeProcessUserVa(BugCheckParameter1, a2, (__int64)a3, &v31);
    if ( inserted >= 0 )
    {
      if ( a2
        || (*(_DWORD *)(BugCheckParameter1 + 2172) & 1) != 0
        || (P = MiAllocateProcessVads(BugCheckParameter1, v31)) != 0LL )
      {
        InitializeSListHead((PSLIST_HEADER)(v12 + 352));
        if ( a2
          || (MiInitializeProcessBottomUpEntropy(BugCheckParameter1),
              MiInitializeProcessTopDownEntropy(BugCheckParameter1, (__int64)a3),
              inserted = MiInitializeVadBitMap(),
              inserted >= 0) )
        {
          inserted = MiInsertProcessVads((struct _KPROCESS *)BugCheckParameter1, (_QWORD **)&P);
          if ( inserted >= 0 )
          {
            if ( a3 )
            {
              if ( (*(_BYTE *)(BugCheckParameter1 + 992) & 1) != 0 )
              {
                v14 = PsMapSystemDlls(BugCheckParameter1, 0);
              }
              else
              {
                v14 = MiMapProcessExecutable(BugCheckParameter1, a3, a4);
              }
              inserted = v14;
              goto LABEL_16;
            }
            if ( (*(_DWORD *)(BugCheckParameter1 + 2172) & 1) != 0 && !a2 )
            {
LABEL_16:
              MiAllowWorkingSetExpansion(BugCheckParameter1 + 1664);
LABEL_17:
              KiUnstackDetachProcess((__int64 *)v35, 0);
              return (unsigned int)inserted;
            }
            *a4 &= ~0x10u;
            if ( !a2 )
            {
              KiUnstackDetachProcess((__int64 *)v35, 0);
              return 0;
            }
            if ( (*(_BYTE *)(a2 + 992) & 1) != 0 )
            {
              inserted = -1073741595;
            }
            else
            {
              *(_QWORD *)(BugCheckParameter1 + 1448) = *(_QWORD *)(a2 + 1448);
              *(_DWORD *)(BugCheckParameter1 + 1456) = *(_DWORD *)(a2 + 1456);
              *(_WORD *)(BugCheckParameter1 + 1460) = *(_WORD *)(a2 + 1460);
              *(_BYTE *)(BugCheckParameter1 + 1462) = *(_BYTE *)(a2 + 1462);
              *(_QWORD *)(BugCheckParameter1 + 1496) = *(_QWORD *)(a2 + 1496);
              memmove((void *)(v12 + 48), Src, 0xD8uLL);
              v24 = v34[1];
              v25 = v32;
              *(_OWORD *)(v12 + 424) = v34[0];
              *(_QWORD *)(v12 + 264) = v25;
              v26 = v34[2];
              *(_OWORD *)(v12 + 440) = v24;
              v27 = v34[3];
              *(_OWORD *)(v12 + 456) = v26;
              *(_OWORD *)(v12 + 472) = v27;
              inserted = MiInitializeVadBitMap();
              if ( inserted >= 0 )
              {
                v28 = *(_QWORD **)(a2 + 1408);
                if ( v28 && *v28 )
                {
                  **(_QWORD **)(BugCheckParameter1 + 1408) = *v28;
                }
                if ( (*a4 & 0x80u) == 0 )
                {
                  inserted = 0;
                }
                else
                {
                  inserted = MiSessionCreate();
                }
                *(_QWORD *)(v12 + 344) = (v33 + 1) & -(__int64)((a5 & 1) != 0);
                *(_QWORD *)(v12 + 320) = v12 + 312;
                *(_QWORD *)(v12 + 312) = v12 + 312;
                *(_BYTE *)(v12 + 341) |= 2u;
                KiUnstackDetachProcess((__int64 *)v35, 0);
                if ( inserted >= 0 )
                {
                  inserted = MiCloneProcessAddressSpace((_KPROCESS *)a2, (_KPROCESS *)BugCheckParameter1, a5);
                  if ( inserted >= 0 )
                  {
                    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v35);
                    CurrentThread = KeGetCurrentThread();
                    if ( *((_QWORD *)&v34[2] + 1) )
                    {
                      MiReferenceCfgVad((__int64)CurrentThread, *(unsigned __int64 *)&v34[2], 1);
                    }
                    if ( *((_QWORD *)&v34[0] + 1) )
                    {
                      MiReferenceCfgVad((__int64)CurrentThread, *(unsigned __int64 *)&v34[0], 0);
                    }
                    KiUnstackDetachProcess((__int64 *)v35, 0);
                  }
                }
                MiAllowWorkingSetExpansion(v11);
                return (unsigned int)inserted;
              }
            }
          }
        }
      }
      else
      {
        inserted = -1073741670;
      }
    }
    MiReturnProcessVads(P);
    goto LABEL_17;
  }
  return 3221225626LL;
}
