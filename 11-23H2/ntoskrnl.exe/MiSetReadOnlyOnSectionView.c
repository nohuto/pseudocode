/*
 * XREFs of MiSetReadOnlyOnSectionView
 * Callers:
 *     MmSecureVirtualMemoryAgainstWrites
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiFlushTbList
 *     MiGetProtoPteAddress
 *     MiGetWsleContents
 *     MiGetWsleProtection
 *     MiIsPrototypePteVadLookup
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiRevertValidPte
 *     MiSetProtectionOnTransitionPte
 *     MiSetWsleProtection
 *     MiSwizzleInvalidPte
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdatePfnProtection
 *     MiVadPureReserve
 *     MiWritePteShadow
 */

__int64 __fastcall MiSetReadOnlyOnSectionView(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v5; // rdi
  unsigned __int64 v7; // r14
  int v9; // r12d
  unsigned int updated; // r15d
  ULONG_PTR v11; // rsi
  __int64 v12; // rbx
  unsigned __int64 v13; // r13
  unsigned __int8 v14; // al
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // r12
  __int64 v18; // rbx
  __int64 ProtoPteAddress; // rax
  unsigned __int64 v20; // rcx
  unsigned __int8 WsleContents; // al
  int WsleProtection; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v26; // rbx
  int v27; // r10d
  unsigned __int64 v28; // rbx
  int v29; // r8d
  __int64 v30; // rdx
  unsigned __int8 v31; // r10
  bool v32; // zf
  __int64 v33; // rax
  int v34; // r9d
  __int64 v35; // rdx
  int v36; // r10d
  unsigned __int8 v37; // r8
  unsigned __int8 v38; // r10
  bool v39; // zf
  int v40; // eax
  unsigned __int8 v41; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+40h] [rbp-C0h]
  unsigned int v44; // [rsp+48h] [rbp-B8h]
  unsigned int v45; // [rsp+4Ch] [rbp-B4h]
  unsigned __int64 v46; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v48; // [rsp+60h] [rbp-A0h]
  __int64 v49; // [rsp+68h] [rbp-98h]
  _QWORD v50[24]; // [rsp+70h] [rbp-90h] BYREF

  v48 = a3;
  v5 = a2;
  v7 = 0LL;
  v47 = 0LL;
  memset(v50, 0, 0xB8uLL);
  if ( MiVadPureReserve(v5) )
  {
    return 3221225541LL;
  }
  v45 = 0;
  LODWORD(v50[0]) = 1;
  v9 = 4;
  v44 = 4;
  WORD2(v50[0]) = 0;
  updated = 1;
  v50[2] = 0LL;
  LODWORD(v50[1]) = 20;
  v50[3] = 0LL;
  v49 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = v49;
  v12 = a1 + 1664;
  v13 = ((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v43 = v12;
  v14 = MiLockWorkingSetShared(v12);
  v41 = v14;
  while ( v11 <= v13 )
  {
    if ( (v11 & 0xFFF) == 0 || !v7 )
    {
      if ( v7 )
      {
        MiFlushTbList(v50);
        MiUnlockPageTableInternal(v12, v7);
        v14 = v41;
      }
      MiMakeSystemAddressValid(v11, (__int64)v50, (*(_DWORD *)(v5 + 48) >> 12) & 0x7F, v14, 0);
      v7 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    v15 = MI_READ_PTE_LOCK_FREE(v11);
    v46 = v15;
    v16 = v15;
    if ( !v15 )
    {
      goto LABEL_25;
    }
    if ( (v15 & 1) != 0 )
    {
      v17 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v46) >> 12) & 0xFFFFFFFFFFLL;
      v18 = 48 * v17 - 0x220000000000LL;
      if ( *(_WORD *)(v18 + 32) > 1u && (updated & 7) != 4 )
      {
        goto LABEL_30;
      }
      if ( *(__int64 *)(v18 + 40) >= 0 )
      {
        v5 = a2;
        if ( ((*(_DWORD *)(v18 + 16) >> 5) & 0x1F) == (unsigned __int64)v44 )
        {
          updated = MiUpdatePfnProtection(a2, 48 * v17 - 0x220000000000LL, updated);
LABEL_13:
          MiRevertValidPte(v5, v11, updated, v17, (__int64)v50);
          v9 = v44;
          goto LABEL_14;
        }
        v12 = v43;
      }
      else
      {
        ProtoPteAddress = MiGetProtoPteAddress(a2, (unsigned __int64)((__int64)(v11 << 25) >> 16) >> 12, 0, &v47);
        v20 = *(_QWORD *)(v18 + 8) | 0x8000000000000000uLL;
        if ( v20 == ProtoPteAddress )
        {
          WsleContents = MiGetWsleContents(v20, (__int64)(v11 << 25) >> 16);
          WsleProtection = MiGetWsleProtection((__int64)(v11 << 25) >> 16, WsleContents);
          if ( WsleProtection == v44 || !WsleProtection && ((*(_DWORD *)(v18 + 16) >> 5) & 0x1F) == v44 )
          {
            MiSetWsleProtection(v23, (__int64)(v11 << 25) >> 16, updated);
            v5 = a2;
            goto LABEL_13;
          }
        }
LABEL_30:
        v12 = v43;
LABEL_25:
        v5 = a2;
      }
LABEL_26:
      if ( v7 != ((v48 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
      {
        MiFlushTbList(v50);
        if ( v7 )
        {
          MiUnlockPageTableInternal(v12, v7);
          v7 = 0LL;
        }
      }
      v45 = -1073741755;
      v13 = v11 - 8;
      v44 = 1;
      v11 = v49;
      v9 = 1;
      updated = 4;
      goto LABEL_16;
    }
    if ( (v15 & 0x400) != 0 )
    {
      if ( (updated & 7) != 4 )
      {
        goto LABEL_25;
      }
      v26 = updated & 0x1F;
      MiPteInShadowRange(v11);
      if ( MiIsPrototypePteVadLookup(v16) )
      {
        v28 = v16 & 0xFFFFFFFFFFFFFC1FuLL | (32 * v26);
        v29 = 0;
        v46 = v28;
        v30 = v28;
        if ( v27 )
        {
          if ( MiPteHasShadow() )
          {
            v31 = ++v29;
            if ( !HIBYTE(word_140C66DBC) )
            {
              v32 = ((unsigned __int8)v28 & v31) == 0;
LABEL_43:
              if ( !v32 )
              {
                v30 |= 0x8000000000000000uLL;
              }
            }
          }
          else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
            v32 = (v28 & 1) == 0;
            goto LABEL_43;
          }
        }
        *(_QWORD *)v11 = v30;
        if ( v29 )
        {
          MiWritePteShadow(v11, v30);
        }
        v5 = a2;
LABEL_14:
        v12 = v43;
LABEL_15:
        v11 += 8LL;
        goto LABEL_16;
      }
      v33 = MiSwizzleInvalidPte(32 * (v26 | 0xFFFFFFFFF8000020uLL));
      v34 = 0;
      v46 = v33;
      v35 = v33;
      if ( v36 )
      {
        if ( MiPteHasShadow() )
        {
          v38 = ++v34;
          if ( !HIBYTE(word_140C66DBC) )
          {
            v39 = (v37 & v38) == 0;
LABEL_54:
            if ( !v39 )
            {
              v35 |= 0x8000000000000000uLL;
            }
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v39 = (v37 & 1) == 0;
          goto LABEL_54;
        }
      }
      *(_QWORD *)v11 = v35;
      if ( v34 )
      {
        MiWritePteShadow(v11, v35);
      }
      goto LABEL_30;
    }
    if ( (v15 & 0x800) == 0 )
    {
      if ( ((v15 >> 5) & 0x1F) == v9 )
      {
        v5 = a2;
        v46 = v15 ^ ((unsigned __int16)v15 ^ (unsigned __int16)(32 * updated)) & 0x3E0;
        *(_QWORD *)v11 = v46;
        goto LABEL_15;
      }
      goto LABEL_25;
    }
    v5 = a2;
    v40 = MiSetProtectionOnTransitionPte(a2, (unsigned __int64 *)v11, updated, (updated & 7) == 4);
    if ( !v40 )
    {
      goto LABEL_15;
    }
    if ( v40 != 2 )
    {
      goto LABEL_26;
    }
LABEL_16:
    v14 = v41;
  }
  MiFlushTbList(v50);
  if ( v7 )
  {
    MiUnlockPageTableInternal(v12, v7);
  }
  LOBYTE(v24) = v41;
  MiUnlockWorkingSetShared(v12, v24);
  return v45;
}
