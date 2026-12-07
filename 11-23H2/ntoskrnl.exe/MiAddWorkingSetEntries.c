/*
 * XREFs of MiAddWorkingSetEntries
 * Callers:
 *     MiAllocateWsle
 *     MiEmptyDeferredWorkingSetEntries
 *     MiMakeSystemCacheRangeValid
 * Callees:
 *     __security_check_cookie
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     MI_READ_PTE_LOCK_FREE
 *     MiCountWslesInPageTable
 *     MiGetStandbyRepurposed
 *     MiGetSystemRegionType
 *     MmLockLoadedModuleListShared
 *     MmUnlockLoadedModuleListShared
 */

char __fastcall MiAddWorkingSetEntries(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, int a4)
{
  char v4; // r13
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 v8; // rdx
  int v9; // r15d
  unsigned __int64 v10; // r14
  volatile signed __int32 *v11; // r12
  LONG *v12; // r8
  signed __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  char v16; // r8
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r8
  _QWORD *v20; // r11
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r14
  int v23; // r13d
  unsigned __int8 v24; // r14
  unsigned __int64 v25; // r8
  __int64 v26; // rax
  unsigned __int64 *v27; // r8
  unsigned __int8 v28; // al
  unsigned __int64 v29; // rdx
  unsigned __int8 v30; // cl
  __int64 v31; // r9
  unsigned __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r13
  __int64 *v36; // r14
  __int64 *v37; // r15
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rdi
  unsigned __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned __int64 *v43; // rbx
  unsigned __int64 v44; // rtt
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned __int64 v47; // r8
  __int64 v48; // rcx
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // r14
  _QWORD *v51; // rdx
  unsigned __int64 v52; // r8
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rtt
  _QWORD *v56; // rdx
  __int64 v57; // rax
  unsigned __int8 v58; // cl
  unsigned __int64 v59; // rtt
  char v60; // dl
  int v61; // ecx
  __int64 v62; // r15
  __int64 v63; // rax
  __int64 **v64; // rcx
  __int64 v65; // rax
  unsigned __int64 v66; // rdx
  __int64 v67; // r13
  __int64 v68; // r11
  __int64 v69; // rax
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v71; // rcx
  struct _LIST_ENTRY *v72; // rcx
  __int64 v73; // rcx
  signed __int32 v75[8]; // [rsp+0h] [rbp-69h] BYREF
  unsigned __int8 v76[4]; // [rsp+20h] [rbp-49h] BYREF
  signed __int32 v77; // [rsp+24h] [rbp-45h]
  signed __int32 v78; // [rsp+28h] [rbp-41h]
  int v79; // [rsp+2Ch] [rbp-3Dh]
  __int128 v80; // [rsp+30h] [rbp-39h] BYREF
  __int64 v81; // [rsp+40h] [rbp-29h]
  __int64 v82; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int64 v83; // [rsp+50h] [rbp-19h]
  __int64 v84; // [rsp+58h] [rbp-11h] BYREF
  _OWORD v85[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = a4;
  v79 = a4;
  v5 = a3;
  v83 = a2;
  v6 = a2;
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), a3);
  if ( (*(_BYTE *)(a1 + 184) & 7) == 2 )
  {
    _InterlockedExchangeAdd(&dword_140C6A2C0, a3);
  }
  __addgsdword(0x2E90u, a3);
  v8 = 0xFFFFF68000000000uLL;
  v9 = 0;
  if ( v6 < 0xFFFFF68000000000uLL || v6 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v10 = a3;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = &dword_140C6A280;
  if ( (*(_BYTE *)(a1 + 184) & 7) == 2 )
  {
    v12 = &dword_140C6A280;
  }
  else
  {
    v12 = (LONG *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    LOBYTE(v8) = -1;
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v12, v8);
  }
  else
  {
    _m_prefetchw(v12);
    v78 = *v12 & 0x7FFFFFFF;
    v77 = _InterlockedCompareExchange(v12, v78 + 1, v78);
    if ( v77 != v78 )
    {
      while ( v77 >= 0 )
      {
        v78 = v77;
        v77 = _InterlockedCompareExchange(v12, v77 + 1, v77);
        if ( v77 == v78 )
        {
          goto LABEL_9;
        }
      }
      ExpWaitForSpinLockSharedAndAcquire(v12, 0xFFu);
    }
  }
LABEL_9:
  _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 144), v5);
  if ( v10 )
  {
    v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 128), v10);
    v14 = *(_QWORD *)(a1 + 160);
    v15 = v10 + v13;
    if ( v15 > v14 )
    {
      do
      {
        v44 = v14;
        v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 160), v15, v14);
      }
      while ( v44 != v14 && v15 > v14 );
    }
  }
  if ( (*(_BYTE *)(a1 + 184) & 7) == 2 )
  {
    _InterlockedExchangeAdd64(&qword_140C6A2C8, v5);
    if ( v10 )
    {
      v53 = qword_140C6A2D8;
      v54 = v10 + _InterlockedExchangeAdd64(&qword_140C6A2D0, v10);
      if ( v54 > qword_140C6A2D8 )
      {
        do
        {
          v55 = v53;
          v53 = _InterlockedCompareExchange64(&qword_140C6A2D8, v54, v53);
        }
        while ( v55 != v53 && v54 > v53 );
      }
    }
  }
  if ( (v4 & 2) != 0 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 152), v5);
    if ( v6 < 0xFFFFF68000000000uLL || v6 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 136), v5);
    }
  }
  v16 = *(_BYTE *)(a1 + 184);
  if ( (v16 & 7u) >= 2 )
  {
    v45 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 174));
    v46 = (v16 & 7u) - 2;
    v47 = *(_QWORD *)(v45 + 6976) + *(_QWORD *)(a1 + 144);
    v48 = v45 + 8 * v46;
    v49 = *(_QWORD *)(v48 + 6984);
    if ( v47 > v49 )
    {
      do
      {
        *(_QWORD *)(v48 + 6984) = v47;
        v59 = v49;
        v49 = _InterlockedCompareExchange64((volatile signed __int64 *)(v48 + 6984), v47, v49);
      }
      while ( v59 != v49 && v47 > v49 );
    }
    if ( (*(_BYTE *)(a1 + 184) & 7) == 4 )
    {
      if ( PsNtosImageBase
        && (v6 < PsNtosImageEnd && v6 >= (unsigned __int64)PsNtosImageBase
         || v6 < PsHalImageEnd && v6 >= (unsigned __int64)PsHalImageBase) )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)&xmmword_140C65A10, v5);
      }
      else if ( (unsigned int)MiGetSystemRegionType(v6) == 12 )
      {
        v76[0] = 0;
        v50 = (__int64)((v6 & 0xFFFFFFFFFFFFF000uLL) << 16) >> 16;
        MmLockLoadedModuleListShared(v76);
        v51 = (_QWORD *)BugCheckParameter3;
        if ( BugCheckParameter3 )
        {
          do
          {
            v52 = *(v51 - 23);
            if ( v50 > v52 + (unsigned int)(*((_DWORD *)v51 - 42) - 1) )
            {
              v51 = (_QWORD *)v51[1];
            }
            else
            {
              if ( v50 >= v52 )
              {
                break;
              }
              v51 = (_QWORD *)*v51;
            }
          }
          while ( v51 );
        }
        v62 = (__int64)(v51 - 29);
        if ( !v51 )
        {
          v62 = 0LL;
        }
        if ( v62
          || (v62 = qword_140C65A30) == 0
          || (v66 = *(_QWORD *)(qword_140C65A30 + 48), v50 >= v66)
          && v50 <= v66 + (unsigned int)(*(_DWORD *)(qword_140C65A30 + 64) - 1) )
        {
          MmUnlockLoadedModuleListShared(v76[0]);
          if ( v62 )
          {
            _InterlockedExchangeAdd((_DWORD *)&xmmword_140C65A10 + 1, v5);
          }
          v9 = 0;
        }
        else
        {
          MmUnlockLoadedModuleListShared(v76[0]);
          v9 = 0;
        }
      }
    }
  }
  if ( (v4 & 1) != 0 )
  {
    v17 = *(_QWORD *)(a1 + 128);
    if ( v17 > *(_QWORD *)(a1 + 112) && (*(_DWORD *)(a1 + 188) & 2) == 0 )
    {
      v18 = *(_QWORD *)(a1 + 144);
      v19 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
      if ( v18 > v19 )
      {
        v20 = *(_QWORD **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 174));
        v21 = v20[2130];
        if ( !v5 || ((v18 ^ (v5 + v18)) & 0xFFFFFFFFFFFFFFC0uLL) != 0 )
        {
          v22 = v20[2152];
          v9 = 1;
          if ( v22 < v21 >> 4 && v18 >= v21 >> 4 )
          {
            goto LABEL_130;
          }
        }
        else
        {
          v22 = -1LL;
        }
        if ( v18 - v19 >= 3 * (v21 >> 2) )
        {
          v67 = v20[2115];
          if ( (unsigned int)MiGetStandbyRepurposed(
                               *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 174)),
                               1u) == *(_DWORD *)(v67 + 44) )
          {
            v4 = v79;
          }
          else
          {
            if ( !v9 )
            {
              v22 = *(_QWORD *)(v68 + 17216);
            }
            v69 = *(_QWORD *)(v67 + 2384);
            v4 = v79;
            if ( v22 < 8 * v69 )
            {
              goto LABEL_130;
            }
          }
        }
      }
      if ( (*(_BYTE *)(a1 + 184) & 0x40) != 0 && v17 > *(_QWORD *)(a1 + 120) )
      {
LABEL_130:
        _InterlockedOr((volatile signed __int32 *)(a1 + 188), 2u);
      }
    }
  }
  v23 = v4 & 4;
  v79 = v23;
  if ( v23 && v5 )
  {
    while ( 1 )
    {
      if ( v6 < 0xFFFFF68000000000uLL || v6 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        v24 = HIBYTE(*(_QWORD *)(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL)) & 0xF;
        v25 = ((v6 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
        v26 = *(_QWORD *)v25;
        if ( v25 >= 0xFFFFF6FB7DBED000uLL
          && v25 <= 0xFFFFF6FB7DBED7F8uLL
          && (MiFlags & 0x600000) != 0
          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
          && (v26 & 1) != 0
          && ((v26 & 0x20) == 0 || (v26 & 0x42) == 0) )
        {
          Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( Flink )
          {
            v71 = *((_QWORD *)&Flink->Flink + ((v25 >> 3) & 0x1FF));
            if ( (v71 & 0x20) != 0 )
            {
              v26 |= 0x20uLL;
            }
            if ( (v71 & 0x42) != 0 )
            {
              v26 |= 0x42uLL;
            }
          }
        }
        v82 = v26;
        v27 = (unsigned __int64 *)(48
                                 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v82) >> 12) & 0xFFFFFFFFFFLL)
                                 - 0x220000000000LL);
        v28 = v24;
        v29 = *v27;
        v30 = (*v27 >> 14) & 7;
        v31 = (*v27 >> 4) & 0x3FF;
        if ( ((*v27 >> 4) & 0x3FF) != 0 )
        {
          if ( v24 == v30 )
          {
            *v27 = v29 ^ ((unsigned __int16)v29 ^ (unsigned __int16)(16 * (v31 + 1))) & 0x3FF0;
          }
          else if ( v24 > v30 )
          {
            *v27 = v29 & 0xFFFFFFFFFFFE001FuLL | ((unsigned __int64)(v24 & 7) << 14) | 0x10;
            v28 = v24;
          }
        }
      }
      else
      {
        v28 = (*(_BYTE *)(48
                        * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL)
                        - 0x220000000000LL) >> 1) & 7;
      }
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8LL * v28 + 40), 1uLL);
      if ( v28 != 7 )
      {
        goto LABEL_36;
      }
      v32 = *(_QWORD *)(a1 + 96);
      v33 = *(unsigned __int16 *)(a1 + 174);
      v81 = 0LL;
      v80 = 0LL;
      v34 = *(_QWORD *)(qword_140C67488 + 8 * v33);
      v35 = *(_QWORD *)(v34 + 16920);
      if ( v32 < *(_QWORD *)(v35 + 56) )
      {
        goto LABEL_36;
      }
      v36 = (__int64 *)(a1 + 24);
      if ( !*(_QWORD *)(a1 + 24) )
      {
        goto LABEL_36;
      }
      v37 = (__int64 *)(v34 + 16928);
      if ( *(__int64 **)(v34 + 16928) == v36 )
      {
        goto LABEL_36;
      }
      *((_QWORD *)&v80 + 1) = &qword_140C69880;
      *(_QWORD *)&v80 = 0LL;
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&v80, (volatile __int64 *)&qword_140C69880);
      }
      else
      {
        v56 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&qword_140C69880, (__int64)&v80);
        if ( v56 )
        {
          KxWaitForLockOwnerShip((__int64)&v80, v56);
        }
      }
      if ( *(_BYTE *)(v35 + 53) || (v63 = *v36) == 0 )
      {
        *(_BYTE *)(v35 + 54) = 1;
      }
      else
      {
        v64 = *(__int64 ***)(a1 + 32);
        if ( *(__int64 **)(v63 + 8) != v36
          || *v64 != v36
          || (*v64 = (__int64 *)v63, *(_QWORD *)(v63 + 8) = v64, v65 = *v37, *(__int64 **)(*v37 + 8) != v37) )
        {
          __fastfail(3u);
        }
        *v36 = v65;
        *(_QWORD *)(a1 + 32) = v37;
        *(_QWORD *)(v65 + 8) = v36;
        *v37 = (__int64)v36;
      }
      if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
      {
        KiReleaseQueuedSpinLockInstrumented((__int64 *)&v80, retaddr, 0LL, v31);
      }
      else
      {
        _m_prefetchw(&v80);
        v57 = v80;
        if ( (_QWORD)v80 )
        {
          goto LABEL_79;
        }
        if ( (__int128 *)_InterlockedCompareExchange64(
                           *((volatile signed __int64 **)&v80 + 1),
                           0LL,
                           (signed __int64)&v80) != &v80 )
        {
          v57 = KxWaitForLockChainValid((__int64 *)&v80);
LABEL_79:
          *(_QWORD *)&v80 = 0LL;
          v58 = BYTE8(v80);
          if ( ((v58 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v57 + 8), *((__int64 *)&v80 + 1))) & 4) != 0 )
          {
            _InterlockedOr(v75, 0);
            KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v57 + 8) >> 5) & 0x7F], 0LL));
          }
        }
      }
LABEL_36:
      v6 += 4096LL;
      if ( !--v5 )
      {
        v23 = v79;
        break;
      }
    }
  }
  LOBYTE(v38) = *(_BYTE *)(a1 + 184) & 7;
  if ( (_BYTE)v38 != 2 )
  {
    v11 = (volatile signed __int32 *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    LOBYTE(v38) = ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v11, retaddr);
  }
  else
  {
    _InterlockedAnd(v11, 0xBFFFFFFF);
    _InterlockedDecrement(v11);
  }
  if ( v23 )
  {
    v39 = v83;
    if ( v83 < 0xFFFFF68000000000uLL || (LOBYTE(v38) = -1, v83 > 0xFFFFF6FFFFFFFFFFuLL) )
    {
      v40 = ((v83 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
      v41 = *(_QWORD *)v40;
      if ( v40 >= 0xFFFFF6FB7DBED000uLL
        && v40 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v41 & 1) != 0
        && ((v41 & 0x20) == 0 || (v41 & 0x42) == 0) )
      {
        v72 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v72 )
        {
          v73 = *((_QWORD *)&v72->Flink + ((v40 >> 3) & 0x1FF));
          if ( (v73 & 0x20) != 0 )
          {
            v41 |= 0x20uLL;
          }
          if ( (v73 & 0x42) != 0 )
          {
            v41 |= 0x42uLL;
          }
        }
      }
      v84 = v41;
      v43 = (unsigned __int64 *)(48
                               * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v84) >> 12) & 0xFFFFFFFFFFLL)
                               - 0x220000000000LL);
      v38 = (unsigned __int64)*(unsigned int *)v43 >> 4;
      if ( (v38 & 0x3FF) == 0 )
      {
        MiCountWslesInPageTable(v42, v39, v85);
        LOBYTE(v38) = 8;
        while ( 1 )
        {
          LOBYTE(v38) = v38 - 1;
          v60 = v38;
          v61 = *((_DWORD *)v85 + (unsigned __int8)v38);
          if ( v61 )
          {
            break;
          }
          if ( !(_BYTE)v38 )
          {
            return v38;
          }
        }
        v38 = *v43 & 0xFFFFFFFFFFFE000FuLL;
        *v43 = v38 | (16 * (((unsigned __int64)(v60 & 7) << 10) | v61 & 0x3FF));
      }
    }
  }
  return v38;
}
