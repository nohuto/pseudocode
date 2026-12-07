/*
 * XREFs of MiCopyDataPageToImagePage
 * Callers:
 *     MiResolveMappedFileFault
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeCopyPage
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     memmove
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiAdvanceFaultList
 *     MiAllocateHyperSpace
 *     MiEndingOffset
 *     MiFinalizePageAttribute
 *     MiGetSessionIdForVa
 *     MiInitializeTransitionPfn
 *     MiMapSinglePage
 *     MiObtainProtoReference
 *     MiStandbyPageContentsIntact
 *     MiStartingOffset
 *     MiTryLockLeafPage
 *     MiTryLockProtoPoolPageAtDpc
 *     MiUnlockDataCopyPages
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiCopyDataPageToImagePage(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v10; // r14
  __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int SessionIdForVa; // eax
  LONG *v15; // rsi
  int v16; // r12d
  unsigned __int64 v17; // rbx
  __int64 v18; // rbx
  LONG *v19; // rdi
  unsigned int v21; // r8d
  unsigned __int64 v22; // rsi
  __int64 v23; // rbx
  char v24; // r9
  ULONG_PTR *v25; // r15
  __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r15
  unsigned __int64 HyperSpace; // rsi
  char *v33; // rbx
  unsigned __int64 v34; // rbx
  const void *v35; // rdx
  __int64 v36; // r13
  _QWORD *v37; // rsi
  __int64 *v38; // rsi
  __int64 v39; // r15
  __int64 v40; // rcx
  char v41; // al
  _QWORD *v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rcx
  size_t v45; // rbx
  _QWORD *v46; // rcx
  LONG *SpinLock; // [rsp+28h] [rbp-61h]
  unsigned int v48; // [rsp+30h] [rbp-59h]
  unsigned __int64 v49; // [rsp+30h] [rbp-59h]
  unsigned __int64 v50; // [rsp+38h] [rbp-51h]
  unsigned __int64 v51; // [rsp+40h] [rbp-49h]
  ULONG_PTR v52; // [rsp+48h] [rbp-41h] BYREF
  __int64 v53; // [rsp+50h] [rbp-39h]
  _OWORD v54[3]; // [rsp+58h] [rbp-31h] BYREF
  char v55; // [rsp+88h] [rbp-1h] BYREF
  __int64 v56; // [rsp+D8h] [rbp+4Fh] BYREF
  __int64 v57; // [rsp+E0h] [rbp+57h]
  _QWORD *v58; // [rsp+E8h] [rbp+5Fh]
  __int64 *v59; // [rsp+F0h] [rbp+67h]

  v59 = a4;
  v58 = a3;
  v57 = a2;
  v56 = a1;
  memset(v54, 0, sizeof(v54));
  v10 = 48 * a6 - 0x220000000000LL;
  MiFinalizePageAttribute(v10, 1, 0);
  v11 = *a3;
  v12 = *(_QWORD *)(a1 + 224);
  v52 = 0LL;
  v53 = v11;
  SessionIdForVa = MiGetSessionIdForVa(v13, v12);
  v15 = (LONG *)(v11 + 72);
  v50 = MiStartingOffset((__int64)a3, (unsigned __int64)a4, SessionIdForVa);
  SpinLock = (LONG *)(v11 + 72);
  v16 = v50;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v11 + 72));
  v17 = *(_QWORD *)(v11 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C65600);
  v18 = **(_QWORD **)(v17 + 40);
  if ( v18 && (v19 = (LONG *)(v18 + 72), ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v18 + 72))) )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C65600);
    if ( *(_QWORD *)(v18 + 32) && (*(_DWORD *)(v18 + 56) & 3) == 0 )
    {
      v51 = MiEndingOffset((__int64)a3);
      v22 = v50 >> 12;
      if ( (unsigned int)(v50 >> 12) != (unsigned int)((v51 - 1) >> 12) )
      {
        v21 -= 2;
      }
      v23 = v18 + 128;
      v48 = v21;
      while ( (unsigned int)v22 >= *(_DWORD *)(v23 + 44) )
      {
        LODWORD(v22) = v22 - *(_DWORD *)(v23 + 44);
        v23 = *(_QWORD *)(v23 + 16);
        if ( !v23 )
        {
          goto LABEL_17;
        }
      }
      v24 = 0;
      LODWORD(v57) = 2;
      v25 = (ULONG_PTR *)v54;
      if ( *(_DWORD *)(v23 + 104) )
      {
        while ( 1 )
        {
          v26 = *(_QWORD *)(v23 + 8);
          if ( !v26 )
          {
            break;
          }
          v27 = v26 + 8LL * (unsigned int)v22;
          if ( !v27 )
          {
            break;
          }
          v28 = (v27 >> 9) & 0x7FFFFFFFF8LL;
          v29 = ((unsigned __int64)v59 >> 9) & 0x7FFFFFFFF8LL;
          v25[2] = v27;
          if ( v28 == v29 || v25 != (ULONG_PTR *)v54 && v28 == ((*(v25 - 1) >> 9) & 0x7FFFFFFFF8LL) )
          {
            MiTryLockLeafPage((__int64 *)v27, v24, v25);
          }
          else
          {
            if ( (int)MiTryLockProtoPoolPageAtDpc((__int64 *)v27, v28, (__int64 *)&v52, v25) < 0 )
            {
              break;
            }
            v25[1] = v52;
          }
          v30 = *v25;
          if ( !*v25 || (*(_BYTE *)(v30 + 35) & 0x40) != 0 || !(unsigned int)MiStandbyPageContentsIntact(v30) )
          {
            break;
          }
          if ( v25 != (ULONG_PTR *)v54 || (v50 & 0xFFF) == 0 )
          {
            goto LABEL_24;
          }
          if ( v48 >= 2 )
          {
            v16 = v50;
LABEL_24:
            v31 = (unsigned int)v57;
            HyperSpace = MiAllocateHyperSpace((unsigned int)v57);
            v49 = HyperSpace + 4096;
            MiMapSinglePage(HyperSpace, a6, 0x40000000, 0);
            v33 = (char *)v54;
            do
            {
              if ( !*(_QWORD *)v33 )
              {
                break;
              }
              MiMapSinglePage(v49, 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)v33 + 0x220000000000LL) >> 4), -1073741824, 0);
              v49 += 4096LL;
              v33 += 24;
            }
            while ( v33 != &v55 );
            v34 = v50;
            v35 = (const void *)(HyperSpace + (v16 & 0xFFFu) + 4096);
            if ( v50 + 4096 > v51 )
            {
              v45 = ((_DWORD)v51 - v16) & 0xFFF;
              memmove((void *)HyperSpace, v35, v45);
              memset((void *)(v45 + HyperSpace), 0, (unsigned int)(4096 - v45));
              v34 = v50;
            }
            else
            {
              KeCopyPage(HyperSpace, (__int64)v35);
            }
            v36 = v56;
            v37 = (_QWORD *)(((HyperSpace >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
            if ( (_DWORD)v57 )
            {
              do
              {
                *v37++ = ZeroPte;
                --v31;
              }
              while ( v31 );
            }
            *((_QWORD *)KeGetCurrentPrcb()->MmInternal + 1543) = 0LL;
            ExReleaseSpinLockExclusiveFromDpcLevel(v19);
            ++*(_QWORD *)(v53 + 32);
            ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
            MiUnlockDataCopyPages((__int64 *)v54);
            LODWORD(v56) = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v56);
              }
              while ( *(__int64 *)(v10 + 24) < 0 );
            }
            v38 = v59;
            v39 = a6;
            MiInitializeTransitionPfn(a6, v59, -1LL);
            v40 = a5;
            v41 = *(_BYTE *)(v10 + 34) & 0xF8 | 2;
            *(_QWORD *)v10 = v36 + 32;
            *(_BYTE *)(v10 + 34) = v41;
            *(_WORD *)(v10 + 32) = 1;
            *(_BYTE *)(v10 + 34) = v41 | 0x20;
            if ( (v40 & 1) != 0 )
            {
              v46 = (_QWORD *)(v40 & 0xFFFFFFFFFFFFFFFEuLL);
              if ( *(_BYTE *)v46 == 1 )
              {
                MiAdvanceFaultList(v46);
                *(_DWORD *)(v36 + 192) |= 8u;
              }
            }
            *(_BYTE *)(v10 + 35) ^= (*(_BYTE *)(v10 + 35) ^ (*(_DWORD *)(v36 + 192) >> 9)) & 7;
            _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            *(_QWORD *)(v36 + 168) = MI_READ_PTE_LOCK_FREE((unsigned __int64)v38);
            v42 = v58;
            *(_QWORD *)(v36 + 232) = v38;
            *(_QWORD *)(v36 + 272) = 0LL;
            *(_DWORD *)(v36 + 280) = 4325432;
            *(_QWORD *)(v36 + 304) = 0LL;
            *(_QWORD *)(v36 + 312) = 4096LL;
            *(_QWORD *)(v36 + 320) = v39;
            *(_QWORD *)(v36 + 96) = v34;
            v43 = a7;
            v44 = a7;
            *(_QWORD *)(v36 + 240) = v38;
            *(_QWORD *)(v36 + 248) = v10;
            *(_QWORD *)(v36 + 208) = v42;
            *(_QWORD *)(v36 + 200) = 0LL;
            MiObtainProtoReference(v44, 0);
            *(_QWORD *)(v36 + 160) = v43;
            *(_DWORD *)(v36 + 80) = 0;
            MiUnlockProtoPoolPage(v43, 2u);
            *(_QWORD *)(v36 + 88) = 4096LL;
            KeSetEvent((PRKEVENT)(v36 + 32), 0, 0);
            __incgsdword(0x2E98u);
            return 1LL;
          }
          v25 += 3;
          LODWORD(v57) = v57 + 1;
          LODWORD(v22) = v22 + 1;
          v24 = 1;
          if ( (unsigned int)v22 >= *(_DWORD *)(v23 + 44) )
          {
            v23 = *(_QWORD *)(v23 + 16);
            LODWORD(v22) = 0;
            if ( !v23 )
            {
              break;
            }
          }
          if ( !*(_DWORD *)(v23 + 104) )
          {
            break;
          }
          v16 = v50;
        }
      }
LABEL_17:
      v15 = SpinLock;
    }
  }
  else
  {
    v19 = &dword_140C65600;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v19);
  ExReleaseSpinLockExclusiveFromDpcLevel(v15);
  MiUnlockDataCopyPages((__int64 *)v54);
  return 0LL;
}
