/*
 * XREFs of MiAllocateKernelStackPages
 * Callers:
 *     MmCreateKernelShadowStack
 *     MmCreateKernelStack
 *     MmGrowKernelStackEx
 * Callees:
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiChangePageAttribute
 *     MiFinalizePageAttribute
 *     MiGetPage
 *     MiGetSlabPage
 *     MiInitializeMdlSinglePage
 *     MiInitializePageColorBase
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeValidPte
 *     MiProtectionToCacheAttribute
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleaseFreshPage
 *     MiSetPfnIdentity
 *     MiSetPfnTbFlushStamp
 *     MiSwizzleInvalidPte
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWaitForFreePage
 *     MiWritePteShadow
 *     PsGetPagePriorityThread
 */

__int64 __fastcall MiAllocateKernelStackPages(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        char a6,
        _QWORD *a7)
{
  __int64 v7; // rdi
  unsigned __int64 v8; // r14
  _QWORD *v10; // r15
  unsigned int v11; // r11d
  __int64 v12; // rdx
  int v13; // r8d
  int v14; // r12d
  signed __int32 v15; // ecx
  unsigned int v16; // ebx
  __int64 SlabPage; // rax
  __int64 v18; // rsi
  unsigned __int64 ValidPte; // rdi
  unsigned __int64 v20; // r13
  _QWORD *v21; // r15
  __int64 v22; // r12
  __int64 v23; // rbx
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rax
  int v26; // r12d
  unsigned __int64 v27; // r15
  __int64 v28; // rbx
  unsigned __int64 v29; // r8
  signed __int64 v30; // rax
  signed __int64 v31; // rax
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v33; // rbx
  unsigned int Queue; // r15d
  unsigned int v35; // r15d
  char v36; // r15
  __int64 v37; // rax
  signed __int64 v38; // rax
  signed __int64 v39; // rax
  __int64 v40; // rcx
  char v41; // al
  unsigned __int64 v42; // rbx
  _QWORD *v44; // rbx
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v46; // rax
  struct _LIST_ENTRY *v47; // rax
  __int64 v48; // rax
  signed __int64 v49; // rdx
  signed __int64 v50; // rdx
  __int64 v51; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v52; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v53; // [rsp+48h] [rbp-C0h]
  __int64 v54; // [rsp+50h] [rbp-B8h]
  __int128 v55; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+70h] [rbp-98h]
  _QWORD v58[3]; // [rsp+78h] [rbp-90h]
  __int128 v59; // [rsp+90h] [rbp-78h]
  __int64 v60; // [rsp+A0h] [rbp-68h]
  signed __int64 v61; // [rsp+A8h] [rbp-60h]
  __int128 v62; // [rsp+B0h] [rbp-58h]
  __int128 v63; // [rsp+C0h] [rbp-48h]
  __int64 v64; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v65; // [rsp+D8h] [rbp-30h]
  __int128 v66; // [rsp+E0h] [rbp-28h]
  __int128 v67; // [rsp+F0h] [rbp-18h]
  __int64 v68; // [rsp+100h] [rbp-8h]
  signed __int64 v69; // [rsp+108h] [rbp+0h]
  __int128 v70; // [rsp+110h] [rbp+8h]
  __int128 v71; // [rsp+120h] [rbp+18h]
  __int64 v72; // [rsp+130h] [rbp+28h]
  unsigned __int64 v73; // [rsp+138h] [rbp+30h]
  int v74; // [rsp+198h] [rbp+90h]
  unsigned __int8 v75; // [rsp+198h] [rbp+90h]

  v7 = a3;
  v8 = a2;
  v55 = 0LL;
  if ( !a3 )
  {
    return 1LL;
  }
  v58[0] = a2 + 8 * a3;
  v10 = 0LL;
  MiInitializePageColorBase(0LL, a5 + 1, (__int64)&v55);
  v12 = v11;
  v74 = v11;
  v13 = v11;
  v51 = v11;
  v14 = v11;
  if ( a7 != (_QWORD *)v11 && (*(_DWORD *)(a1 + 4) & 8) != 0 )
  {
    v13 = 0x20000;
    v14 = 1;
    v12 = ((a6 & 2) != 0) - 1LL;
    v51 = v12;
    if ( (a6 & 2) != 0 )
    {
      v13 = v11;
    }
    v74 = v13;
  }
LABEL_3:
  v15 = _InterlockedExchangeAdd((volatile signed __int32 *)v55, 1u);
  v16 = DWORD2(v55) & v15 | HIDWORD(v55);
  while ( 1 )
  {
    if ( v14 && (SlabPage = MiGetSlabPage(a1, 3, v16, 0, v12, v13), SlabPage != -1)
      || (SlabPage = MiGetPage(a1, v16, 0), SlabPage != -1) )
    {
      v18 = 48 * SlabPage - 0x220000000000LL;
      *(_QWORD *)v18 = v10;
      v10 = (_QWORD *)v18;
      if ( !--v7 )
      {
        if ( a7 )
        {
          ValidPte = MiMakeValidPte(v8, 0LL, 536870913) | 0x40;
        }
        else
        {
          ValidPte = MiMakeValidPte(v8, 0LL, -1610612732);
        }
        v20 = 0LL;
        v53 = 0LL;
        v75 = MiLockWorkingSetShared((__int64)&unk_140C69FC0);
        v54 = (__int64)a7;
        v21 = a7;
        while ( 1 )
        {
          v22 = *(_QWORD *)v18;
          v57 = *(_QWORD *)v18;
          ValidPte ^= (ValidPte ^ (0xAAAAAAAAAAAAB000uLL * ((v18 + 0x220000000000LL) >> 4))) & 0xFFFFFFFFFF000LL;
          if ( v20 )
          {
            if ( (v8 & 0xFFF) != 0 )
            {
              goto LABEL_14;
            }
            MiUnlockPageTableInternal((__int64)&unk_140C69FC0, v20);
          }
          v53 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          MiLockPageTableInternal((__int64)&unk_140C69FC0, v53, 0);
LABEL_14:
          LODWORD(v52) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v52);
            }
            while ( *(__int64 *)(v18 + 24) < 0 );
          }
          if ( a7 )
          {
            MiFinalizePageAttribute(v18, 1, 1);
            MiInitializeMdlSinglePage(v18, v18, a4, ZeroPte, 0);
            *(_QWORD *)(v18 + 8) = v8;
            MiSetPfnIdentity(v18, 3);
            *v21 = 0xAAAAAAAAAAAAAAABuLL * ((v18 + 0x220000000000LL) >> 4);
          }
          else
          {
            v23 = *(_QWORD *)v8;
            if ( MiPteInShadowRange(v8)
              && (MiFlags & 0x600000) != 0
              && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
              && (v23 & 1) != 0
              && ((v23 & 0x20) == 0 || (v23 & 0x42) == 0) )
            {
              Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( Flink )
              {
                v46 = *((_QWORD *)&Flink->Flink + ((v8 >> 3) & 0x1FF));
                if ( (v46 & 0x20) != 0 )
                {
                  v23 |= 0x20uLL;
                }
                if ( (v46 & 0x42) != 0 )
                {
                  v23 |= 0x42uLL;
                }
              }
            }
            if ( v23 )
            {
              v24 = v23 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
            }
            else
            {
              v24 = MiSwizzleInvalidPte(128LL);
            }
            v25 = v24 & 0xFFFFFFFFFFFFF7FFuLL;
            if ( (v24 & 0x400) == 0 )
            {
              v25 = v24 & 0xFFFFFFFFFFFFFFF7uLL;
            }
            *(_QWORD *)v18 &= 0xFFFFFFFFFFFFC00FuLL;
            *(_QWORD *)(v18 + 16) = v25 & 0xFFFFFFFFFC00FFFFuLL;
            v26 = MiProtectionToCacheAttribute(4u);
            *(_WORD *)(v18 + 32) = 1;
            v27 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            v28 = *(_QWORD *)v27;
            if ( MiPteInShadowRange(v27)
              && (MiFlags & 0x600000) != 0
              && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
              && (v28 & 1) != 0
              && ((v28 & 0x20) == 0 || (v28 & 0x42) == 0) )
            {
              v47 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( v47 )
              {
                v48 = *((_QWORD *)&v47->Flink + ((v27 >> 3) & 0x1FF));
                if ( (v48 & 0x20) != 0 )
                {
                  v28 |= 0x20uLL;
                }
                if ( (v48 & 0x42) != 0 )
                {
                  v28 |= 0x42uLL;
                }
              }
            }
            v56 = v28;
            v29 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v56) >> 12) & 0xFFFFFFFFFFLL;
            v30 = *(_QWORD *)(v18 + 40);
            v60 = 0LL;
            v61 = v30;
            v64 = 0LL;
            v65 = v29 | v30 & 0xFFFFFF0000000000uLL;
            *(_OWORD *)&v58[1] = 0LL;
            v59 = 0LL;
            v62 = 0LL;
            v63 = 0LL;
            v31 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 40), v65, v30);
            v65 = v31;
            if ( v61 != v31 )
            {
              do
              {
                v61 = v31;
                v49 = v31;
                v65 = v29 | v31 & 0xFFFFFF0000000000uLL;
                v31 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 40), v65, v31);
                v65 = v31;
              }
              while ( v49 != v31 );
            }
            CurrentThread = KeGetCurrentThread();
            v33 = 48 * v29 - 0x220000000000LL;
            Queue = (unsigned int)CurrentThread[1].Queue;
            if ( (Queue & 0x100) != 0 )
            {
              v35 = Queue >> 9;
            }
            else
            {
              LOBYTE(v35) = PsGetPagePriorityThread((__int64)CurrentThread);
            }
            LODWORD(v51) = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v33 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v51);
              }
              while ( *(__int64 *)(v33 + 24) < 0 );
            }
            *(_QWORD *)(v33 + 24) ^= ((*(_QWORD *)(v33 + 24) + 1LL) ^ *(_QWORD *)(v33 + 24)) & 0x3FFFFFFFFFFFFFFFLL;
            _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( *(unsigned __int8 *)(v18 + 34) >> 6 != v26 )
            {
              MiChangePageAttribute(v18, v26, 1u);
            }
            MiSetPfnTbFlushStamp(v18, 0, 1);
            v36 = *(_BYTE *)(v18 + 35) ^ v35;
            v37 = *(_QWORD *)(v18 + 24);
            *(_QWORD *)(v18 + 8) = v8;
            *(_BYTE *)(v18 + 35) ^= v36 & 7;
            *(_QWORD *)(v18 + 24) = v37 & 0xC000000000000000uLL | 1;
            *(_BYTE *)(v18 + 34) = *(_BYTE *)(v18 + 34) & 0xF8 | 6;
            *(_BYTE *)(v18 + 34) |= 0x10u;
            v38 = *(_QWORD *)(v18 + 40);
            v68 = 0LL;
            v69 = v38;
            v72 = 0LL;
            v73 = v38 & 0x8FFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
            v66 = 0LL;
            v67 = 0LL;
            v70 = 0LL;
            v71 = 0LL;
            v39 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 40), v73, v38);
            v73 = v39;
            if ( v69 != v39 )
            {
              do
              {
                v69 = v39;
                v50 = v39;
                v73 = v39 & 0x8FFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
                v39 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 40), v73, v39);
                v73 = v39;
              }
              while ( v50 != v39 );
            }
            v40 = *(_QWORD *)v18 ^ (*(_QWORD *)v18 ^ (a4 >> 3)) & 0xFFFFFFFFFFELL;
            *(_QWORD *)v18 = v40;
            if ( a4 && (v40 & 1) == 0 )
            {
              *(_QWORD *)v18 = v40 | 1;
            }
            v41 = *(_BYTE *)(v18 + 35);
            *(_QWORD *)(v18 + 16) |= 0x3E0uLL;
            v21 = (_QWORD *)v54;
            v22 = v57;
            *(_BYTE *)(v18 + 35) = v41 & 0xF8 | 5;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v42 = ValidPte;
          if ( !MiPteInShadowRange(v8) )
          {
            goto LABEL_34;
          }
          if ( !MiPteHasShadow() )
          {
            if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
              && (ValidPte & 1) != 0 )
            {
              v42 = ValidPte | 0x8000000000000000uLL;
            }
LABEL_34:
            *(_QWORD *)v8 = v42;
            goto LABEL_35;
          }
          if ( !HIBYTE(word_140C66DBC) && (ValidPte & 1) != 0 )
          {
            v42 = ValidPte | 0x8000000000000000uLL;
          }
          *(_QWORD *)v8 = v42;
          MiWritePteShadow(v8, v42);
LABEL_35:
          ++v21;
          v8 += 8LL;
          v18 = v22;
          v54 = (__int64)v21;
          if ( v8 >= v58[0] )
          {
            if ( v53 )
            {
              MiUnlockPageTableInternal((__int64)&unk_140C69FC0, v53);
            }
            MiUnlockWorkingSetShared(&unk_140C69FC0, v75);
            return 1LL;
          }
          v20 = v53;
        }
      }
      v12 = v51;
      v13 = v74;
      goto LABEL_3;
    }
    if ( (a6 & 2) != 0 )
    {
      break;
    }
    MiWaitForFreePage((_QWORD *)a1);
    v12 = v51;
    v13 = v74;
  }
  if ( v10 )
  {
    do
    {
      v44 = (_QWORD *)*v10;
      MiReleaseFreshPage((__int64)v10);
      v10 = v44;
    }
    while ( v44 );
  }
  return 0LL;
}
