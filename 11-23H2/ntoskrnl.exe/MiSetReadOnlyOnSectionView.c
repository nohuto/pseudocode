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
  _KPROCESS *v12; // rbx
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
  __int64 v25; // rbx
  int v26; // r10d
  unsigned __int64 v27; // rbx
  int v28; // r8d
  unsigned __int64 v29; // rdx
  unsigned __int8 v30; // r10
  bool v31; // zf
  __int64 v32; // rax
  int v33; // r9d
  __int64 v34; // rdx
  int v35; // r10d
  unsigned __int8 v36; // r8
  unsigned __int8 v37; // r10
  bool v38; // zf
  int v39; // eax
  unsigned __int8 v40; // [rsp+30h] [rbp-D0h]
  _KPROCESS *v42; // [rsp+40h] [rbp-C0h]
  unsigned int v43; // [rsp+48h] [rbp-B8h]
  unsigned int v44; // [rsp+4Ch] [rbp-B4h]
  unsigned __int64 v45; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v47; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v48; // [rsp+68h] [rbp-98h]
  _QWORD v49[24]; // [rsp+70h] [rbp-90h] BYREF

  v47 = a3;
  v5 = a2;
  v7 = 0LL;
  v46 = 0LL;
  memset(v49, 0, 0xB8uLL);
  if ( MiVadPureReserve(v5) )
  {
    return 3221225541LL;
  }
  v44 = 0;
  LODWORD(v49[0]) = 1;
  v9 = 4;
  v43 = 4;
  WORD2(v49[0]) = 0;
  updated = 1;
  v49[2] = 0LL;
  LODWORD(v49[1]) = 20;
  v49[3] = 0LL;
  v48 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = v48;
  v12 = (_KPROCESS *)(a1 + 1664);
  v13 = ((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v42 = v12;
  v14 = MiLockWorkingSetShared(v12);
  v40 = v14;
  while ( v11 <= v13 )
  {
    if ( (v11 & 0xFFF) == 0 || !v7 )
    {
      if ( v7 )
      {
        MiFlushTbList((__int64)v49);
        MiUnlockPageTableInternal((__int64)v12, v7);
        v14 = v40;
      }
      MiMakeSystemAddressValid(v11, (__int64)v49, (*(_DWORD *)(v5 + 48) >> 12) & 0x7F, v14, 0);
      v7 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    v15 = MI_READ_PTE_LOCK_FREE(v11);
    v45 = v15;
    v16 = v15;
    if ( !v15 )
    {
      goto LABEL_25;
    }
    if ( (v15 & 1) != 0 )
    {
      v17 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v45) >> 12) & 0xFFFFFFFFFFLL;
      v18 = 48 * v17 - 0x220000000000LL;
      if ( *(_WORD *)(v18 + 32) > 1u && (updated & 7) != 4 )
      {
        goto LABEL_30;
      }
      if ( *(__int64 *)(v18 + 40) >= 0 )
      {
        v5 = a2;
        if ( ((*(_DWORD *)(v18 + 16) >> 5) & 0x1F) == (unsigned __int64)v43 )
        {
          updated = MiUpdatePfnProtection(a2, 48 * v17 - 0x220000000000LL, updated);
LABEL_13:
          MiRevertValidPte(v5, v11, updated, v17, (__int64)v49);
          v9 = v43;
          goto LABEL_14;
        }
        v12 = v42;
      }
      else
      {
        ProtoPteAddress = MiGetProtoPteAddress(a2, (unsigned __int64)((__int64)(v11 << 25) >> 16) >> 12, 0, &v46);
        v20 = *(_QWORD *)(v18 + 8) | 0x8000000000000000uLL;
        if ( v20 == ProtoPteAddress )
        {
          WsleContents = MiGetWsleContents(v20, (__int64)(v11 << 25) >> 16);
          WsleProtection = MiGetWsleProtection((__int64)(v11 << 25) >> 16, WsleContents);
          if ( WsleProtection == v43 || !WsleProtection && ((*(_DWORD *)(v18 + 16) >> 5) & 0x1F) == v43 )
          {
            MiSetWsleProtection(v23, (__int64)(v11 << 25) >> 16, updated);
            v5 = a2;
            goto LABEL_13;
          }
        }
LABEL_30:
        v12 = v42;
LABEL_25:
        v5 = a2;
      }
LABEL_26:
      if ( v7 != ((v47 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
      {
        MiFlushTbList((__int64)v49);
        if ( v7 )
        {
          MiUnlockPageTableInternal((__int64)v12, v7);
          v7 = 0LL;
        }
      }
      v44 = -1073741755;
      v13 = v11 - 8;
      v43 = 1;
      v11 = v48;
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
      v25 = updated & 0x1F;
      MiPteInShadowRange(v11);
      if ( MiIsPrototypePteVadLookup(v16) )
      {
        v27 = v16 & 0xFFFFFFFFFFFFFC1FuLL | (32 * v25);
        v28 = 0;
        v45 = v27;
        v29 = v27;
        if ( v26 )
        {
          if ( MiPteHasShadow() )
          {
            v30 = ++v28;
            if ( !HIBYTE(word_140C66DBC) )
            {
              v31 = ((unsigned __int8)v27 & v30) == 0;
LABEL_43:
              if ( !v31 )
              {
                v29 |= 0x8000000000000000uLL;
              }
            }
          }
          else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
            v31 = (v27 & 1) == 0;
            goto LABEL_43;
          }
        }
        *(_QWORD *)v11 = v29;
        if ( v28 )
        {
          MiWritePteShadow(v11);
        }
        v5 = a2;
LABEL_14:
        v12 = v42;
LABEL_15:
        v11 += 8LL;
        goto LABEL_16;
      }
      v32 = MiSwizzleInvalidPte(32 * (v25 | 0xFFFFFFFFF8000020uLL));
      v33 = 0;
      v45 = v32;
      v34 = v32;
      if ( v35 )
      {
        if ( MiPteHasShadow() )
        {
          v37 = ++v33;
          if ( !HIBYTE(word_140C66DBC) )
          {
            v38 = (v36 & v37) == 0;
LABEL_54:
            if ( !v38 )
            {
              v34 |= 0x8000000000000000uLL;
            }
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v38 = (v36 & 1) == 0;
          goto LABEL_54;
        }
      }
      *(_QWORD *)v11 = v34;
      if ( v33 )
      {
        MiWritePteShadow(v11);
      }
      goto LABEL_30;
    }
    if ( (v15 & 0x800) == 0 )
    {
      if ( ((v15 >> 5) & 0x1F) == v9 )
      {
        v5 = a2;
        v45 = v15 ^ ((unsigned __int16)v15 ^ (unsigned __int16)(32 * updated)) & 0x3E0;
        *(_QWORD *)v11 = v45;
        goto LABEL_15;
      }
      goto LABEL_25;
    }
    v5 = a2;
    v39 = MiSetProtectionOnTransitionPte(a2, (unsigned __int64 *)v11, updated, (updated & 7) == 4);
    if ( !v39 )
    {
      goto LABEL_15;
    }
    if ( v39 != 2 )
    {
      goto LABEL_26;
    }
LABEL_16:
    v14 = v40;
  }
  MiFlushTbList((__int64)v49);
  if ( v7 )
  {
    MiUnlockPageTableInternal((__int64)v12, v7);
  }
  MiUnlockWorkingSetShared((__int64)v12, v40);
  return v44;
}
