/*
 * XREFs of MiInitializeSharedUserData
 * Callers:
 *     MiInitSystem
 * Callees:
 *     ExGenRandom
 *     HvlGetSharedPageVa
 *     KasanMarkAddressRedZone
 *     KasanTrackAddress
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocatePool
 *     MiLockPageInline
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSwizzleInvalidPte
 *     MiWritePteShadow
 */

__int64 MiInitializeSharedUserData()
{
  unsigned __int64 v0; // rsi
  unsigned __int64 SharedPageVa; // rax
  unsigned __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  char *Pool; // r13
  unsigned __int64 i; // rbp
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r12
  unsigned __int64 *v9; // r14
  char v10; // di
  int v11; // r15d
  unsigned __int64 v12; // rbx
  __int64 v13; // rbx
  unsigned __int64 v14; // rdi
  ULONG_PTR v15; // rsi
  bool v17; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // eax
  _QWORD v22[7]; // [rsp+20h] [rbp-38h]
  unsigned __int64 ValidPte; // [rsp+60h] [rbp+8h] BYREF

  v22[0] = 0xFFFFF78000000000uLL;
  v0 = 1LL;
  SharedPageVa = (unsigned __int64)HvlGetSharedPageVa();
  v22[1] = SharedPageVa;
  if ( SharedPageVa )
  {
    ValidPte = MI_READ_PTE_LOCK_FREE(((SharedPageVa >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    if ( (ValidPte & 1) != 0 )
    {
      v2 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&ValidPte) >> 12) & 0xFFFFFFFFFFLL;
      if ( v2 <= qword_140C65C60 )
      {
        if ( _bittest64((const signed __int64 *)(48 * v2 - 0x21FFFFFFFFD8LL), 0x36u) )
        {
          v0 = 2LL;
          v3 = ExGenRandom(1) & 0xF;
          v4 = 15LL;
          if ( v3 )
          {
            v4 = (unsigned int)v3;
          }
          qword_140C65AF8 = (v4 + 524256) << 12;
        }
      }
    }
  }
  Pool = (char *)MiAllocatePool(274LL, 8 * v0, 0x74536D4Du);
  if ( !Pool )
  {
    return 0LL;
  }
  for ( i = 0LL; i < v0; ++i )
  {
    v7 = ((v22[i] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v8 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE(v7) >> 12) & 0xFFFFFFFFFFLL;
    ValidPte = MiMakeValidPte(v7, v8, 536870913);
    v9 = (unsigned __int64 *)&Pool[8 * i];
    v10 = ValidPte;
    v11 = 0;
    v12 = ValidPte;
    if ( !MiPteInShadowRange((unsigned __int64)v9) )
    {
      goto LABEL_11;
    }
    if ( MiPteHasShadow() )
    {
      v11 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_11;
      }
      v17 = (v10 & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_11;
      }
      v17 = (v10 & 1) == 0;
    }
    if ( !v17 )
    {
      v12 |= 0x8000000000000000uLL;
    }
LABEL_11:
    *v9 = v12;
    if ( v11 )
    {
      MiWritePteShadow((__int64)&Pool[8 * i]);
    }
    qword_140C65AE8[i] = (__int64)v9;
    v13 = 48 * v8 - 0x220000000000LL;
    v14 = (unsigned __int8)MiLockPageInline(v13);
    *(_QWORD *)(v13 + 16) = MiSwizzleInvalidPte(128LL);
    *(_QWORD *)(v13 + 40) |= 0x8000000000000000uLL;
    *(_QWORD *)(v13 + 8) = v9;
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v14 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v21 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v14 + 1));
        v17 = (v21 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v21;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v14);
  }
  v15 = v0 << 12;
  if ( (int)KasanTrackAddress(0xFFFFF78000000000uLL, v15, 0) >= 0 )
  {
    KasanMarkAddressRedZone(0xFFFFF78000000000uLL, 0x738uLL, v15, 0x85u);
    return 1LL;
  }
  return 0LL;
}
