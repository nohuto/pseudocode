/*
 * XREFs of MiScrubLargeMappedPage
 * Callers:
 *     MiScrubProcessLargePage
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiFlushTbList
 *     MiIdentifyPfnWrapper
 *     MiInsertTbFlushEntry
 *     MiLockLowestValidPageTable
 *     MiLockWorkingSetShared
 *     MiMakePageBad
 *     MiPageTableLockIsContended
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiRewritePteWithLockBit
 *     MiScrubInterrupted
 *     MiScrubPage
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 *     MiWritePteShadow
 */

__int64 __fastcall MiScrubLargeMappedPage(unsigned __int64 *a1, __int64 a2, unsigned int a3, __int64 *a4)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  unsigned int v6; // esi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r12
  unsigned int v10; // r13d
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 *v13; // r15
  __int64 v14; // rdi
  unsigned __int64 v15; // rbx
  __int64 v16; // rdi
  unsigned __int64 v17; // rax
  __int64 v18; // r14
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // ecx
  unsigned __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // r13
  unsigned __int64 v26; // r14
  __int64 v27; // rbx
  __int64 v28; // rdi
  unsigned int v29; // r14d
  unsigned __int64 v30; // r15
  __int64 v31; // rax
  unsigned __int64 *v32; // r13
  unsigned __int64 v33; // rbx
  int v34; // eax
  unsigned __int8 v36; // [rsp+20h] [rbp-E0h]
  unsigned int v37; // [rsp+28h] [rbp-D8h]
  __int64 v38; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v39; // [rsp+38h] [rbp-C8h]
  int v40; // [rsp+3Ch] [rbp-C4h]
  unsigned __int64 v41; // [rsp+40h] [rbp-C0h]
  unsigned __int64 *v42; // [rsp+48h] [rbp-B8h]
  unsigned __int64 valid; // [rsp+50h] [rbp-B0h]
  unsigned int v44; // [rsp+58h] [rbp-A8h]
  __int64 v45; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v46; // [rsp+68h] [rbp-98h]
  __int64 v47; // [rsp+70h] [rbp-90h]
  unsigned __int64 *v48; // [rsp+78h] [rbp-88h]
  __int64 v49; // [rsp+80h] [rbp-80h]
  __int64 v50; // [rsp+88h] [rbp-78h]
  unsigned __int64 v51; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v52; // [rsp+98h] [rbp-68h]
  unsigned __int64 v53; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v54; // [rsp+A8h] [rbp-58h]
  __int128 v55; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v56; // [rsp+C0h] [rbp-40h]
  _QWORD v57[24]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = a3;
  v5 = a2;
  v50 = a2;
  v6 = 0;
  v48 = a1;
  v44 = a3;
  v51 = 0LL;
  v52 = a4;
  memset(v57, 0, 0xB8uLL);
  WORD2(v57[0]) = 0;
  v47 = MiLargePageSizes[v4];
  v8 = a4[2];
  LODWORD(v57[0]) = 1;
  v57[2] = 0LL;
  LODWORD(v57[1]) = 20;
  v57[3] = 0LL;
  v39 = 0;
  v45 = 0LL;
  v53 = v8;
  v9 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v10 = 2 - v4;
  v37 = 2 - v4;
  if ( (unsigned int)v4 >= 2 )
  {
    v37 = 2 - v4;
  }
  else
  {
    v11 = v10;
    do
    {
      v9 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      --v11;
    }
    while ( v11 );
  }
  v12 = 1LL;
  if ( (unsigned int)v4 > 1 )
  {
    v12 = 16LL;
  }
  v46 = v12;
  v13 = &KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26];
  v42 = v13;
  v14 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v49 = v14;
  while ( 2 )
  {
    v56 = 0LL;
    v55 = 0LL;
    v36 = MiLockWorkingSetShared((__int64)v13);
    valid = MiLockLowestValidPageTable((__int64)v13, v9, &v51);
    v15 = valid;
    if ( valid != v14 )
    {
      goto LABEL_57;
    }
    v38 = MI_READ_PTE_LOCK_FREE(v9);
    v16 = v38;
    if ( (v38 & 1) == 0 )
    {
      goto LABEL_57;
    }
    v17 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v38) >> 12) & 0xFFFFFFFFFFLL;
    if ( v17 != v5 )
    {
      goto LABEL_57;
    }
    v18 = 48 * v17 - 0x220000000000LL;
    v19 = MiIdentifyPfnWrapper(v18, &v55);
    if ( v19 != v47 )
    {
      goto LABEL_57;
    }
    v20 = *v52;
    if ( (((unsigned __int8)v55 ^ (unsigned __int8)*v52) & 0x70) != 0
      || (((unsigned __int8)v55 ^ (unsigned __int8)v20) & 0xF) != 0
      || v56 != v52[2]
      || (((unsigned __int64)v55 ^ v20) & 0x1FFFFFFFFFFFE00LL) != 0
      || (*(_QWORD *)(v18 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1
      || *(_WORD *)(v18 + 32) != 2 )
    {
      goto LABEL_57;
    }
    if ( v44 > 1 )
    {
      v21 = 0;
      v22 = v46;
      v23 = 0LL;
      do
      {
        ++v21;
        *(_QWORD *)(v9 + 8 * v23) = ZeroPte;
        v23 = v21;
      }
      while ( v21 < v22 );
    }
    else
    {
      if ( (v16 & 0x80u) == 0LL )
      {
        goto LABEL_57;
      }
      MiRewritePteWithLockBit((__int64)v13, (volatile __int64 *)v9, ZeroPte);
      v16 &= 0xCFFFFFFFFFFFFFFFuLL;
    }
    MiInsertTbFlushEntry((__int64)v57, v53, v46, v10);
    MiFlushTbList((__int64)v57);
    v24 = v45;
    v40 = 0;
    v25 = v18 + 48 * v47;
    v26 = 48 * v45 + v18;
    v54 = v25;
    v41 = v26;
    if ( v26 >= v25 )
    {
      goto LABEL_38;
    }
    v27 = v26 + 0x220000000000LL;
    while ( 1 )
    {
      v45 = ++v24;
      if ( *(_WORD *)(v27 - 0x21FFFFFFFFE0LL) != 2 )
      {
        goto LABEL_34;
      }
      if ( (int)MiScrubPage(v48, v26, 0LL, 1) < 0 )
      {
        MiMakePageBad(0xAAAAAAAAAAAAAAABuLL * (v27 >> 4), 1);
      }
      if ( MiWorkingSetIsContended((__int64)v13)
        || (unsigned int)MiPageTableLockIsContended((__int64)v13, valid)
        || KeShouldYieldProcessor() )
      {
        break;
      }
      v39 = MiScrubInterrupted((__int64)v48);
      if ( v39 )
      {
        goto LABEL_37;
      }
      v24 = v45;
LABEL_34:
      v26 += 48LL;
      v27 += 48LL;
      v41 = v26;
      if ( v26 >= v25 )
      {
        goto LABEL_38;
      }
    }
    v40 = 1;
LABEL_37:
    v41 = v26 + 48;
LABEL_38:
    v28 = v16 | 0x20;
    v29 = 0;
    v38 = v28;
    v30 = v28;
    v31 = 0LL;
    while ( 2 )
    {
      v32 = (unsigned __int64 *)(v9 + 8 * v31);
      v33 = v30;
      if ( !MiPteInShadowRange((unsigned __int64)v32) )
      {
LABEL_47:
        v34 = 0;
        goto LABEL_48;
      }
      if ( !MiPteHasShadow() )
      {
        v28 = v38;
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (v30 & 1) != 0 )
        {
          v33 = v30 | 0x8000000000000000uLL;
        }
        goto LABEL_47;
      }
      v34 = 1;
      if ( !HIBYTE(word_140C66DBC) && (v30 & 1) != 0 )
      {
        v33 = v30 | 0x8000000000000000uLL;
      }
LABEL_48:
      *v32 = v33;
      if ( v34 )
      {
        MiWritePteShadow((__int64)v32);
      }
      ++v29;
      v28 ^= (v28 ^ ((v28 & 0xFFFFFFFFFFFFF000uLL) + 4096)) & 0xFFFFFFFFFF000LL;
      v31 = v29;
      v30 = v28;
      v38 = v28;
      if ( v29 < v46 )
      {
        continue;
      }
      break;
    }
    v13 = v42;
    if ( v41 == v54 )
    {
      v6 = 1;
    }
    else if ( !v39 )
    {
      v10 = v37;
      v14 = v49;
      v5 = v50;
      if ( v40 )
      {
        MiUnlockPageTableInternal((__int64)v42, valid);
        MiUnlockWorkingSetShared((__int64)v13, v36);
      }
      continue;
    }
    break;
  }
  v15 = valid;
LABEL_57:
  MiUnlockPageTableInternal((__int64)v13, v15);
  MiUnlockWorkingSetShared((__int64)v13, v36);
  return v6;
}
