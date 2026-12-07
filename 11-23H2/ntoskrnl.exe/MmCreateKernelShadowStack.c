/*
 * XREFs of MmCreateKernelShadowStack
 * Callers:
 *     KeUserModeCallback
 *     KiCreateKernelShadowStack
 * Callees:
 *     FirstEntrySList
 *     KeBugCheckEx
 *     MiAllocateKernelStackPages
 *     MiChargeCommit
 *     MiChargeResident
 *     MiCheckSlabPfnBitmap
 *     MiDeleteKernelShadowStack
 *     MiReleasePtes
 *     MiReservePtes
 *     MiReturnCommit
 *     MiUpdateKernelShadowStackOwnerData
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     VslAllocateKernelShadowStack
 */

__int64 __fastcall MmCreateKernelShadowStack(
        unsigned __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6)
{
  int v6; // ebx
  ULONG_PTR v8; // r12
  void *v9; // r8
  _SLIST_HEADER *v11; // rdi
  struct _KPRCB *v12; // rdx
  _QWORD *v13; // r14
  __int64 v14; // rax
  __int64 v15; // rbx
  PSLIST_ENTRY v16; // rbp
  unsigned __int64 v17; // rcx
  unsigned int v18; // ebx
  __int64 v19; // r8
  struct _KPRCB *CurrentPrcb; // r9
  __int64 v21; // rax
  ULONG_PTR v22; // rbp
  __int64 v23; // rdx
  struct _KPRCB *v24; // r9
  BOOL v25; // r14d
  unsigned __int64 v26; // r8
  __int64 v27; // rdx
  bool v28; // zf
  signed __int32 v29; // eax
  int v30; // eax
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v32; // eax
  int BugCheckParameter4; // [rsp+20h] [rbp-58h]
  __int64 v35; // [rsp+80h] [rbp+8h] BYREF
  int v36; // [rsp+98h] [rbp+20h]

  v36 = a4;
  v6 = a4;
  v8 = a2;
  v9 = &MiSystemPartition;
  if ( a1 )
  {
    v11 = *(_SLIST_HEADER **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 544) + 1838LL));
  }
  else
  {
    v11 = (_SLIST_HEADER *)&MiSystemPartition;
  }
  if ( a2 > 2 )
  {
    goto LABEL_21;
  }
  if ( (a3 & 0x10) == 0
    || a2 != 2
    || (v12 = KeGetCurrentPrcb(), v12->SchedulerSubNode->Affinity.Reserved[0] != (_DWORD)a4)
    || !v12->CachedShadowStack )
  {
    v13 = a6;
LABEL_13:
    v15 = v11[1].Alignment + 25408LL * (unsigned int)a4 + 32 * (v8 + 728);
    if ( FirstEntrySList((PSLIST_HEADER)v15) )
    {
      v16 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)v15);
      if ( v16 )
      {
        if ( !FirstEntrySList((PSLIST_HEADER)v15) && !*(_BYTE *)(v15 + 28) )
        {
          *(_BYTE *)(v15 + 28) = 1;
        }
        *v13 = v16[1].Next;
        RtlpInterlockedPushEntrySList(v11 + 29, v16);
        goto LABEL_19;
      }
    }
    ++*(_DWORD *)(v15 + 20);
    v6 = v36;
LABEL_21:
    if ( !(unsigned int)MiChargeCommit((__int64)v11, 1uLL, (a3 >> 1) & 1, a4) )
    {
      return (unsigned int)-1073741523;
    }
    if ( !(unsigned int)MiChargeResident(v11, 1uLL, 0LL) )
    {
      v18 = -1073741670;
      goto LABEL_64;
    }
    v21 = MiReservePtes((__int64)&unk_140C68520, 3u);
    v22 = v21;
    if ( !v21 )
    {
      v18 = -1073741670;
      goto LABEL_51;
    }
    if ( !(unsigned int)MiAllocateKernelStackPages((__int64)v11, v21 + 8, 1LL, a1, v6, a3, &v35) )
    {
      v18 = -1073741670;
      MiReleasePtes(&unk_140C68520, v22, 3LL);
LABEL_51:
      v19 = 1LL;
      if ( v11 == (_SLIST_HEADER *)&MiSystemPartition )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
        if ( (_DWORD)CachedResidentAvailable != -1 )
        {
          if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
          {
            do
            {
              v32 = _InterlockedCompareExchange(
                      (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                      CachedResidentAvailable + 1,
                      CachedResidentAvailable);
              v28 = (_DWORD)CachedResidentAvailable == v32;
              LODWORD(CachedResidentAvailable) = v32;
              if ( v28 )
              {
                goto LABEL_64;
              }
            }
            while ( v32 != -1 && (unsigned __int64)(v32 + 1LL) <= 0x100 );
          }
          if ( (int)CachedResidentAvailable > 192
            && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                                    192,
                                                    CachedResidentAvailable) )
          {
            v19 = (int)CachedResidentAvailable - 192 + 1LL;
          }
        }
      }
      if ( v19 )
      {
        v19 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v11[1080], v19);
      }
LABEL_64:
      MiReturnCommit((__int64)v11, 1uLL, v19, (__int64)CurrentPrcb);
      return v18;
    }
    v25 = MiCheckSlabPfnBitmap(48 * v35 - 0x220000000000LL, 1LL, 1) != 0;
    if ( !v25 )
    {
LABEL_41:
      _InterlockedExchangeAdd64((volatile signed __int64 *)&v11[1118], 1uLL);
      if ( (_BYTE)KiKernelCetEnabled )
      {
        v30 = VslAllocateKernelShadowStack((__int64)(v22 << 25) >> 16, v23, v8, &v35, BugCheckParameter4, a6);
        v18 = v30;
        if ( v30 >= 0 )
        {
          v18 = 0;
          *a5 = (__int64)((v22 << 25) + 805306368) >> 16;
          return v18;
        }
        if ( v30 == -1073741800 || v30 == -1073741811 || v30 == -1073741790 || v30 == -1073741757 )
        {
          KeBugCheckEx(0x1Au, 0x3500uLL, v22, v8, v30);
        }
      }
      else
      {
        v18 = -1073741637;
      }
      MiDeleteKernelShadowStack(v22, v23, 0LL);
      return v18;
    }
    v26 = v25;
    if ( v11 == (_SLIST_HEADER *)&MiSystemPartition )
    {
      v24 = KeGetCurrentPrcb();
      v27 = (int)v24->CachedResidentAvailable;
      if ( (_DWORD)v27 != -1 )
      {
        if ( (unsigned __int64)v25 + v27 <= 0x100 )
        {
          do
          {
            v29 = _InterlockedCompareExchange((volatile signed __int32 *)&v24->CachedResidentAvailable, v25 + v27, v27);
            v28 = (_DWORD)v27 == v29;
            LODWORD(v27) = v29;
            if ( v28 )
            {
              goto LABEL_40;
            }
          }
          while ( v29 != -1 && (unsigned __int64)v25 + v29 <= 0x100 );
        }
        if ( (int)v27 > 192
          && (_DWORD)v27 == _InterlockedCompareExchange(
                              (volatile signed __int32 *)&v24->CachedResidentAvailable,
                              192,
                              v27) )
        {
          v26 = (int)v27 - 192 + (unsigned __int64)v25;
        }
      }
    }
    if ( v26 )
    {
      v26 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v11[1080], v26);
    }
LABEL_40:
    MiReturnCommit((__int64)v11, v25, v26, (__int64)v24);
    goto LABEL_41;
  }
  v13 = a6;
  if ( v11 != (_SLIST_HEADER *)&MiSystemPartition )
  {
    goto LABEL_13;
  }
  v14 = _InterlockedExchange64((volatile __int64 *)&v12->CachedShadowStack, 0LL);
  *v13 = v14;
  if ( !v14 )
  {
    goto LABEL_13;
  }
LABEL_19:
  v17 = (*v13 & 0xFFFFFFFFFFFFF000uLL) + 0x2000;
  *a5 = v17;
  MiUpdateKernelShadowStackOwnerData(((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000018LL, (__int64)v12, (__int64)v9, a1);
  return 0;
}
