/*
 * XREFs of MiCreateSharedZeroPages
 * Callers:
 *     MiResolveDemandZeroFault
 * Callees:
 *     MiAdvanceFaultList
 *     MiArePageContentsZero
 *     MiGetClusterPage
 *     MiGetPageChain
 *     MiInitializePfn
 *     MiLockAndDecrementShareCount
 *     MiMakeValidPte
 *     MiProtectionToCacheAttribute
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSharedVaToPartition
 *     MiWritePteShadow
 */

__int64 __fastcall MiCreateSharedZeroPages(int *a1, unsigned __int64 *a2)
{
  _DWORD *v2; // rdi
  __int64 v4; // rsi
  unsigned __int64 v6; // r14
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // r10
  struct _KTHREAD *PageChain; // r13
  int v11; // edx
  unsigned __int64 v12; // r14
  unsigned int v13; // r12d
  __int64 v14; // rax
  struct _KTHREAD *v15; // rcx
  __int64 v16; // rsi
  unsigned int v17; // ebx
  int v18; // eax
  int v19; // edx
  unsigned __int64 ValidPte; // rbx
  unsigned __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 v24; // r8
  unsigned int v25; // r9d
  __int64 ClusterPage; // rax
  bool v27; // zf
  unsigned int v28; // eax
  unsigned int v29; // [rsp+20h] [rbp-68h]
  _QWORD *v30; // [rsp+40h] [rbp-48h]
  char v31; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 *v32; // [rsp+98h] [rbp+10h]
  int v33; // [rsp+A0h] [rbp+18h]
  struct _KTHREAD *v34; // [rsp+A8h] [rbp+20h]

  v32 = a2;
  v2 = (_DWORD *)*((_QWORD *)a1 + 3);
  v4 = *((_QWORD *)a1 + 8);
  v6 = *((_QWORD *)a1 + 2);
  v7 = (*v2 >> 5) & 0x1F;
  if ( v4 )
  {
    v22 = *(unsigned int *)(v4 + 48);
    if ( (v22 & 0x200000) == 0 && MiVadPageSizes[(v22 >> 19) & 3] == 16 )
    {
      v24 = *a2;
      v25 = a1[8];
      v29 = a1[9];
      v31 = 0;
      ClusterPage = MiGetClusterPage(v4, v6, v24, v25, v29, &v31);
      PageChain = (struct _KTHREAD *)ClusterPage;
      if ( ClusterPage )
      {
        if ( (*(_QWORD *)(ClusterPage + 24) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFFLL )
        {
          v27 = v31 == 0;
          *a2 = 1LL;
          if ( !v27 )
          {
            *a1 |= 4u;
          }
        }
        else
        {
          *a2 = 16LL;
          v28 = (unsigned int)v6 >> 12;
          v6 &= 0xFFFFFFFFFFFF0000uLL;
          *((_QWORD *)a1 + 2) = v6;
          v2 -= 2 * (v28 & 0xF);
        }
        v11 = 0;
        v30 = (_QWORD *)*((_QWORD *)a1 + 7);
        v33 = 0;
LABEL_22:
        v23 = *(unsigned int *)(v4 + 52);
        LODWORD(v23) = v23 & 0x7FFFFFFF;
        if ( (v23 | ((unsigned __int64)*(unsigned __int8 *)(v4 + 34) << 31)) == 0x7FFFFFFFELL )
        {
          v11 = 64;
          v33 = 64;
        }
        goto LABEL_4;
      }
      *a2 = 1LL;
    }
  }
  MiSharedVaToPartition(*(_QWORD *)(*((_QWORD *)a1 + 1) + 56LL), v6, *((_QWORD *)a1 + 3));
  v8 = MiProtectionToCacheAttribute(v7);
  PageChain = (struct _KTHREAD *)MiGetPageChain(
                                   v9,
                                   *(_QWORD *)(*((_QWORD *)a1 + 1) + 56LL),
                                   v6,
                                   a1[12],
                                   v8,
                                   258,
                                   0xFFFFFFFFFFFFFFFFuLL,
                                   a2);
  if ( !PageChain )
  {
    return 3221225495LL;
  }
  v11 = 0;
  v30 = (_QWORD *)*((_QWORD *)a1 + 7);
  v33 = 0;
  v34 = (struct _KTHREAD *)v6;
  if ( v4 )
  {
    goto LABEL_22;
  }
LABEL_4:
  v12 = v6 & 0xFFFFFFFFFFFFF000uLL;
  v13 = 0;
  while ( v13 < *v32 )
  {
    v14 = (__int64)PageChain->SListFaultAddress & 0xFFFFFFFFFFLL;
    v15 = PageChain;
    v34 = PageChain;
    if ( v14 == 0x3FFFFFFFFFLL )
    {
      PageChain = 0LL;
    }
    else
    {
      PageChain = (struct _KTHREAD *)(48 * v14 - 0x220000000000LL);
    }
    v16 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v15[0x78E38E38ELL].Timer >> 4);
    if ( (MiFlags & 0x80u) != 0LL && (++dword_140C68020 & MmPageValidationFrequency) == 0 )
    {
      MiArePageContentsZero(0xAAAAAAAAAAAAAAABuLL * ((__int64)&v15[0x78E38E38ELL].Timer >> 4), 1uLL);
      v11 = v33;
      v15 = v34;
    }
    v17 = (*v2 >> 5) & 0x1F;
    if ( v17 == 24 )
    {
      v17 = 1;
    }
    v18 = *a1;
    v19 = v11 | 0x112;
    v33 = v19;
    if ( (v18 & 4) != 0 || ((v17 - 4) & 0xFFFFFFFD) != 0 )
    {
      v19 |= 0x20u;
      v33 = v19;
    }
    MiInitializePfn((__int64)v15, (unsigned __int64)v2, v17, v19);
    ValidPte = MiMakeValidPte((unsigned __int64)v2, v16, v17 | 0x20000000);
    if ( MiPteInShadowRange((unsigned __int64)v2) )
    {
      if ( MiPteHasShadow() )
      {
        if ( !HIBYTE(word_140C66DBC) && (ValidPte & 1) != 0 )
        {
          ValidPte |= 0x8000000000000000uLL;
        }
        *(_QWORD *)v2 = ValidPte;
        MiWritePteShadow((__int64)v2);
        goto LABEL_14;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (ValidPte & 1) != 0 )
      {
        ValidPte |= 0x8000000000000000uLL;
      }
    }
    *(_QWORD *)v2 = ValidPte;
LABEL_14:
    if ( (*a1 & 4) != 0 )
    {
      MiLockAndDecrementShareCount(v34, 0);
      if ( v30 )
      {
        if ( (*a1 & 8) == 0 && v12 == *(_QWORD *)(v30[1] + 16LL * v30[3]) + (v30[4] << 12) )
        {
          MiAdvanceFaultList(v30);
        }
      }
    }
    ++v13;
    v11 = v33;
    v12 += 4096LL;
    v2 += 2;
  }
  return 273LL;
}
