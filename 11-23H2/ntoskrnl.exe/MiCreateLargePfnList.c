/*
 * XREFs of MiCreateLargePfnList
 * Callers:
 *     MiAllocateFastAwePages
 *     MiAllocateLargeProcessPagesFromCache
 *     MiCommitExistingVad
 *     MiMapUserLargePages
 * Callees:
 *     memset
 *     MiAllocateLargeProcessPagesFromCache
 *     MiAllocateLargeZeroPages
 *     MiChargeCommit
 *     MiChargeResident
 *     MiComputeIdealLargePage
 *     MiComputePreferredNode
 *     MiFreeLargeZeroPages
 *     MiGetCrossPartitionCharges
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 */

__int64 __fastcall MiCreateLargePfnList(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 *a7,
        char a8,
        _QWORD *a9)
{
  __int64 v11; // r10
  struct _KTHREAD *CurrentThread; // r11
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  signed __int64 v15; // r8
  __int64 v16; // r12
  unsigned __int64 v17; // r14
  unsigned int CrossPartitionCharges; // edi
  __int64 v19; // r9
  __int64 CurrentPrcb; // r9
  __int64 v21; // r10
  char v22; // r12
  int LargeProcessPagesFromCache; // eax
  int v25; // eax
  _DWORD *v26; // rdi
  int v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  bool v32; // zf
  signed __int32 v33; // eax
  int v34; // [rsp+38h] [rbp-59h]
  _QWORD v35[16]; // [rsp+48h] [rbp-49h] BYREF
  unsigned int v36; // [rsp+D8h] [rbp+47h]
  _DWORD *v37; // [rsp+D8h] [rbp+47h]

  memset(v35, 0, 0x50uLL);
  v11 = *(_QWORD *)a1;
  CurrentThread = KeGetCurrentThread();
  if ( *(_QWORD *)a1 )
  {
    v13 = *(_DWORD *)(v11 + 48);
    *(_QWORD *)(a1 + 8) = MiVadPageSizes[(v13 >> 19) & 3];
    *(_DWORD *)(a1 + 20) = (v13 >> 7) & 0x1F;
    *(_DWORD *)(a1 + 16) = (v13 & 0x1A00000) == 27262976;
  }
  v14 = 0;
  v15 = *(unsigned int *)(a1 + 8);
  v16 = 0LL;
  v34 = *(_DWORD *)(a1 + 20);
  v36 = *(_DWORD *)(a1 + 8);
  v17 = *(_QWORD *)(qword_140C67488 + 8LL * CurrentThread->ApcState.Process[1].IdealProcessor[25]);
  if ( !v11 )
  {
    goto LABEL_11;
  }
  if ( !a7 )
  {
LABEL_9:
    if ( !(unsigned int)MiChargeResident((void *)v17, a3, 0LL) )
    {
      goto LABEL_32;
    }
    v15 = v36;
    v14 |= 4u;
LABEL_11:
    v21 = 0LL;
    if ( v16 || (_DWORD)v15 != 16 || a3 >= 0x200 )
    {
      v22 = a6;
    }
    else
    {
      v22 = a6;
      if ( (*(_DWORD *)(v17 + 4) & 0x10) == 0 )
      {
        LargeProcessPagesFromCache = MiAllocateLargeProcessPagesFromCache(a1, a2, a3, a5, a6, a9);
        v21 = 16LL * a9[8];
        if ( LargeProcessPagesFromCache >= 0 )
        {
          return 0LL;
        }
      }
    }
    CurrentPrcb = (unsigned int)MmMakeProtectNotWriteCopy[v34];
    if ( a5 )
    {
      v25 = a5 - 1;
      if ( a5 - 1 >= (unsigned int)(unsigned __int16)KeNumberNodes )
      {
        CrossPartitionCharges = -1073741811;
LABEL_33:
        if ( v14 < 4 )
        {
          goto LABEL_46;
        }
        v15 = a3;
        if ( (_UNKNOWN *)v17 == &MiSystemPartition )
        {
          CurrentPrcb = (__int64)KeGetCurrentPrcb();
          v31 = *(int *)(CurrentPrcb + 34460);
          if ( (_DWORD)v31 != -1 )
          {
            if ( a3 + v31 <= 0x100 && a3 < 0x80000 )
            {
              while ( 1 )
              {
                v33 = _InterlockedCompareExchange((volatile signed __int32 *)(CurrentPrcb + 34460), v31 + a3, v31);
                v32 = (_DWORD)v31 == v33;
                LODWORD(v31) = v33;
                if ( v32 )
                {
                  break;
                }
                if ( v33 == -1 || a3 + v33 > 0x100 )
                {
                  goto LABEL_41;
                }
              }
LABEL_46:
              if ( (v14 & 2) != 0 )
              {
                MiReturnCommit(v17, a3, v15, CurrentPrcb);
              }
              if ( (v14 & 1) == 0 )
              {
                return CrossPartitionCharges;
              }
              goto LABEL_49;
            }
LABEL_41:
            if ( (int)v31 > 192
              && (_DWORD)v31 == _InterlockedCompareExchange((volatile signed __int32 *)(CurrentPrcb + 34460), 192, v31) )
            {
              v15 = a3 + (int)v31 - 192;
            }
          }
        }
        if ( v15 )
        {
          v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 17280), v15);
        }
        goto LABEL_46;
      }
    }
    else
    {
      v25 = MiComputePreferredNode(*(_QWORD *)a1);
    }
    v35[4] = __PAIR64__(CurrentPrcb, v25);
    v35[1] = v17;
    v35[8] = v21;
    v35[2] = a3;
    v35[7] = a2;
    v26 = (_DWORD *)(qword_140C65B58 + 4LL * v25 * (unsigned int)(unsigned __int16)KeNumberNodes);
    v37 = &v26[(unsigned __int16)KeNumberNodes];
    v27 = 0;
    if ( *(_DWORD *)(a1 + 16) )
    {
      v27 = 8;
    }
    v35[5] = -1LL;
    LODWORD(v35[0]) = v27;
    v35[3] = a4;
    if ( (a8 & 0x10) != 0 )
    {
      LODWORD(v35[0]) = v27 | 0x10;
    }
    v28 = *(_QWORD *)a1;
    v35[9] = a9;
    if ( v28 )
    {
      MiComputeIdealLargePage(v28, a2 + (v21 << 12), a3 - v21, (__int64)v35);
    }
    MiAllocateLargeZeroPages(v35);
    v29 = v35[8];
    v30 = v35[2];
    if ( v35[8] == v35[2] )
    {
      return 0;
    }
    if ( !v22 )
    {
      do
      {
        if ( ++v26 == v37 )
        {
          break;
        }
        LODWORD(v35[4]) = *v26;
        MiAllocateLargeZeroPages(v35);
        v29 = v35[8];
        v30 = v35[2];
      }
      while ( v35[8] != v35[2] );
    }
    if ( v29 == v30 )
    {
      return 0;
    }
    MiFreeLargeZeroPages(v17, (__int64)a9, (LODWORD(v35[0]) >> 3) & 1);
LABEL_32:
    CrossPartitionCharges = -1073741670;
    goto LABEL_33;
  }
  v16 = *a7;
  v17 = *a7;
  CrossPartitionCharges = MiGetCrossPartitionCharges(*a7, 2, 1, a3);
  if ( (CrossPartitionCharges & 0x80000000) == 0 )
  {
    if ( !(unsigned int)MiChargeCommit(v16, a3, 0LL, v19) )
    {
      CrossPartitionCharges = -1073741523;
LABEL_49:
      MiReturnCrossPartitionCharges(v17, 2, 1, a3);
      return CrossPartitionCharges;
    }
    v14 = 3;
    goto LABEL_9;
  }
  return CrossPartitionCharges;
}
