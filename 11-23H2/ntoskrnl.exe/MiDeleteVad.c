/*
 * XREFs of MiDeleteVad
 * Callers:
 *     MiCleanVad
 *     MiCoalescePlaceholderAllocations
 *     MiCreateEnclave
 *     MiDeleteInsertedCloneVads
 *     MiDeletePartialVad
 *     MiFinishPlaceholderVadReplacement
 *     MiFreeToSubAllocatedRegion
 *     MiFreeVadRange
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfPhysicalSection
 *     MiReserveUserMemory
 *     MiUnmapLockedPagesInUserSpace
 *     MiUnmapVad
 *     MiUnmapViewOfSection
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     MiControlAreaRequiresCharge
 *     MiDecrementLargeSubsections
 *     MiDeleteEnclavePages
 *     MiDeleteVirtualAddresses
 *     MiDereferenceControlArea
 *     MiDereferenceExtendInfo
 *     MiDereferencePerSessionProtos
 *     MiDrainSystemAccessLog
 *     MiFinishVadDeletion
 *     MiFreeLargePageView
 *     MiGetProtoPteAddress
 *     MiInitPerfMemoryFlags
 *     MiIsVadLargePrivate
 *     MiLocateVadEvent
 *     MiLockAddressSpaceToo
 *     MiLogPerfMemoryRangeEvent
 *     MiManageSubsectionView
 *     MiRemoveSharedCommitNode
 *     MiRemoveUserPhysicalPagesView
 *     MiRemoveVad
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiReturnFullProcessCharges
 *     MiSetVadDeleted
 *     MiUnmapViewSubsections
 *     MmGetSessionIdEx
 *     ObfDereferenceObject
 */

void __fastcall MiDeleteVad(unsigned int *P, unsigned __int64 a2, int a3)
{
  unsigned int v4; // ebx
  __int64 v5; // r14
  _KPROCESS *Process; // r12
  int v9; // r15d
  void *v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // ecx
  unsigned int v13; // eax
  __int64 v14; // rcx
  int v15; // esi
  unsigned __int64 v16; // r15
  unsigned int v17; // ecx
  int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  int v21; // ebx
  __int64 v22; // rsi
  char v23; // al
  unsigned int SessionId; // eax
  __int64 v25; // rax
  ULONG_PTR v26; // rdx
  unsigned __int64 v27; // r15
  __int64 v28; // rdx
  unsigned __int64 v29; // r15
  unsigned __int64 VadEvent; // rax
  char v31; // dl
  unsigned __int64 v32; // rcx
  unsigned int inited; // eax
  __int64 *v34; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v35; // [rsp+38h] [rbp-48h]
  __int128 v36; // [rsp+40h] [rbp-40h] BYREF
  __int128 v37; // [rsp+50h] [rbp-30h]
  __int128 v38; // [rsp+60h] [rbp-20h]
  ULONG_PTR v39; // [rsp+70h] [rbp-10h]
  unsigned __int64 v40; // [rsp+C0h] [rbp+40h]
  __int64 v41; // [rsp+D8h] [rbp+58h] BYREF

  v39 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v34 = 0LL;
  v41 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v40 = (P[6] | ((unsigned __int64)*((unsigned __int8 *)P + 32) << 32)) << 12;
  v35 = ((P[7] | ((unsigned __int64)*((unsigned __int8 *)P + 33) << 32)) << 12) | 0xFFF;
  v9 = 64;
  if ( MiIsVadLargePrivate((__int64)P) )
  {
    v4 = 64;
  }
  if ( (P[12] & 0x200000) == 0 )
  {
    v10 = (void *)*((_QWORD *)P + 16);
    if ( v10 )
    {
      ObfDereferenceObject(v10);
    }
  }
  if ( (P[12] & 0x6200000) == 0x4200000 )
  {
    MiDeleteEnclavePages((__int64)Process, (__int64)P);
  }
  if ( (P[12] & 0x70) == 0x30 )
  {
    *((_QWORD *)&v38 + 1) = MiRemoveUserPhysicalPagesView((__int64)P);
  }
  v11 = P[13];
  LODWORD(v11) = v11 & 0x7FFFFFFF;
  if ( (((unsigned __int64)*((unsigned __int8 *)P + 34) << 31) | v11) == 0x7FFFFFFFDLL && *((_QWORD *)P + 2) == -2LL )
  {
    v4 |= 0x80u;
  }
  if ( v4 < 0x80 )
  {
    MiSetVadDeleted((__int64)P);
  }
  v12 = P[12];
  if ( (v12 & 0x200000) != 0 )
  {
    v13 = P[12] & 0x70;
    if ( v13 == 48 )
    {
      v9 = 0;
      if ( (v12 & 0x6200000) != 0x4200000 )
      {
        v9 = 16;
      }
    }
    else if ( v13 == 16 )
    {
      if ( (v12 & 0x10000000) == 0 )
      {
        v9 = 32;
      }
    }
    else
    {
      v9 = 0;
      if ( v13 == 64 )
      {
        v9 = 8;
        goto LABEL_21;
      }
    }
    if ( (v12 & 0xA200000) == 0x8200000 )
    {
      v9 |= 0x400u;
    }
  }
  else
  {
    v9 = ((a3 >> 31) & 1) + 2;
    if ( (a3 & 1) != 0 )
    {
      v9 |= 4u;
    }
  }
LABEL_21:
  if ( MiIsVadLargePrivate((__int64)P) )
  {
    v9 |= 0x800u;
  }
  v15 = v9 | 0x1000;
  if ( (P[12] & 0x2200000) != 0x2200000 )
  {
    v15 = v9;
  }
  v16 = v35;
  if ( v4 < 0x80 )
  {
    MiDeleteVirtualAddresses(v14, v40, v35, v15, &v36);
    if ( (v15 & 0x800) != 0 )
    {
      v25 = P[13];
      LODWORD(v25) = v25 & 0x7FFFFFFF;
      v26 = v39;
      v27 = v25 | ((unsigned __int64)*((unsigned __int8 *)P + 34) << 31);
      if ( v39 )
      {
        v39 = 0LL;
        MiReturnFullProcessCharges((ULONG_PTR)Process, v26);
      }
      v28 = *((_QWORD *)&v37 + 1);
      v29 = v27 - *((_QWORD *)&v37 + 1);
      P[13] ^= (P[13] ^ v29) & 0x7FFFFFFF;
      *((_BYTE *)P + 34) = v29 >> 31;
      if ( v29 )
      {
        VadEvent = MiLocateVadEvent((__int64)P, 16);
        MiFreeLargePageView((ULONG_PTR)Process, (__int64)P, VadEvent, v31 - 15);
        v28 = *((_QWORD *)&v37 + 1);
      }
      v32 = *((_QWORD *)&v36 + 1);
      P[13] ^= (P[13] ^ DWORD2(v36)) & 0x7FFFFFFF;
      *((_BYTE *)P + 34) = v32 >> 31;
      _InterlockedExchangeAdd64((volatile signed __int64 *)&Process[1].Spare2[39], v32 - v28);
      v16 = v35;
      *((_QWORD *)&v37 + 1) = 0LL;
    }
  }
  if ( (v15 & 2) != 0 )
  {
    v17 = P[12];
    v5 = **((_QWORD **)P + 9);
    if ( (v17 & 0x70) == 0x20 )
    {
      if ( (P[16] & 0x1000000) != 0 )
      {
        v4 |= 0x18u;
      }
    }
    else if ( *(_QWORD *)(v5 + 64) )
    {
      v18 = v17 & 0xF80;
      if ( v18 == 512 || v18 == 768 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v5 + 92));
      }
      MiGetProtoPteAddress((__int64)P, P[6] | ((unsigned __int64)*((unsigned __int8 *)P + 32) << 32), 0, &v34);
      if ( (P[16] & 0x1000000) != 0 )
      {
        v4 |= 0x20u;
      }
      MiGetProtoPteAddress((__int64)P, P[7] | ((unsigned __int64)*((unsigned __int8 *)P + 33) << 32), 0, &v41);
    }
    if ( (v4 & 8) == 0 )
    {
      if ( (P[12] & 0x70) != 0x50 )
      {
        MiDrainSystemAccessLog((__int64)&Process[1].ActiveProcessors.StaticBitmap[26]);
        v19 = P[12];
        if ( (v19 & 0x70) == 0x20 )
        {
          if ( (*(_DWORD *)(v5 + 56) & 0x8000000) != 0 )
          {
            v4 |= 2u;
          }
          v4 |= 4u;
        }
        else if ( (v19 & 0x200000) == 0 && !*(_QWORD *)(v5 + 64) )
        {
          MiGetProtoPteAddress((__int64)P, P[6] | ((unsigned __int64)*((unsigned __int8 *)P + 32) << 32), 0, &v34);
          MiGetProtoPteAddress((__int64)P, P[7] | ((unsigned __int64)*((unsigned __int8 *)P + 33) << 32), 0, &v41);
        }
      }
      v20 = v4;
      v21 = v4 | 1;
      if ( *((__int64 *)P + 15) >= 0 )
      {
        v21 = v20;
      }
      v4 = v21 | 8;
    }
  }
  MiLockAddressSpaceToo((__int64)Process, (__int64)P, a2);
  if ( v4 < 0x80 )
  {
    if ( a2 )
    {
      MiRemoveVad((__int64)P, 1, a2);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(a2 + 40));
      }
      KeAbPostRelease(a2 + 40);
    }
    else
    {
      MiRemoveVad((__int64)P, 1, 0LL);
    }
  }
  *((_QWORD *)P + 1) = *((_QWORD *)&v36 + 1);
  *(_QWORD *)P = *((_QWORD *)&v37 + 1);
  if ( (v4 & 0x40) != 0 && (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    inited = MiInitPerfMemoryFlags(0, 13);
    v22 = v40;
    MiLogPerfMemoryRangeEvent(
      v40,
      LODWORD(Process[1].Header.WaitListHead.Flink),
      inited,
      (P[7] | ((unsigned __int64)*((unsigned __int8 *)P + 33) << 32))
    - (P[6] | ((unsigned __int64)*((unsigned __int8 *)P + 32) << 32))
    + 1);
  }
  else
  {
    v22 = v40;
  }
  if ( (v4 & 1) != 0 )
  {
    MiDereferenceExtendInfo((__int64)P, v5);
  }
  if ( (v4 & 8) != 0 )
  {
    if ( (v4 & 2) != 0 )
    {
      SessionId = MmGetSessionIdEx((__int64)Process);
      MiDereferencePerSessionProtos((__int64 *)v5, SessionId);
    }
    if ( (v4 & 4) != 0 && (MiControlAreaRequiresCharge(v5, 0LL) & 0xFFFFFFFD) == 0 )
    {
      MiReturnCrossPartitionControlAreaCharges(v5);
    }
    MiRemoveSharedCommitNode(v5, (unsigned __int64)Process, 0);
    MiManageSubsectionView(*((__int64 **)P + 9), (_QWORD *)P + 12, 4);
  }
  v23 = a2 || v4 >= 0x80;
  MiFinishVadDeletion(P, v22, v16, v23);
  if ( v5 )
  {
    if ( (v4 & 0x10) != 0 )
    {
      MiDereferenceControlArea(v5);
    }
    else
    {
      if ( v34 )
      {
        if ( (v4 & 0x20) != 0 )
        {
          MiDecrementLargeSubsections(v34, v41);
        }
      }
      MiUnmapViewSubsections(v5, (__int64)v34, v41);
    }
  }
}
