/*
 * XREFs of MiCloneVads
 * Callers:
 *     MiCloneProcessAddressSpace
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     memmove
 *     memset
 *     MiAllocatePool
 *     MiBuildForkPte
 *     MiBuildNewCloneDescriptor
 *     MiDeleteCloneZombies
 *     MiFlushTbList
 *     MiFreeCloneDescriptor
 *     MiFreeForkMaps
 *     MiGetSharedVm
 *     MiInitializeForkMaps
 *     MiInsertClone
 *     MiIsVadLargePrivate
 *     MiLocateAddress
 *     MiLocateLockedVadEvent
 *     MiLockAweVadsExclusive
 *     MiReturnFullProcessCharges
 *     MiReturnFullProcessCommitment
 *     MiUnlockAweVadsExclusive
 *     MiUnlockWorkingSetExclusive
 *     MiUpdateForkMaps
 *     MiWorkingSetIsContended
 *     PsChargeProcessNonPagedPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiCloneVads(struct _KPROCESS *a1, ULONG_PTR a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  struct _KPROCESS *v7; // r14
  __int64 v8; // r12
  __int64 v9; // rdi
  unsigned __int64 *v10; // r13
  unsigned __int64 v11; // rdi
  int v12; // eax
  _QWORD *Pool; // rax
  _QWORD *v14; // rsi
  struct _KTHREAD *v15; // rcx
  LONG *SharedVm; // rbx
  KIRQL v17; // al
  struct _KTHREAD *v18; // rdi
  LONG *v19; // rbx
  unsigned __int64 j; // rdi
  unsigned __int64 v21; // rbx
  int v22; // edi
  unsigned __int64 v23; // r12
  _QWORD *v24; // rax
  _QWORD *v25; // rbx
  _QWORD **v26; // rax
  __int64 v27; // r13
  _QWORD *v28; // rcx
  _QWORD *v29; // rcx
  _QWORD *v30; // rax
  unsigned __int64 v31; // rdi
  __int64 **Address; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  __int64 v35; // r10
  unsigned __int64 v36; // rdi
  unsigned __int64 v37; // rbx
  LONG *v38; // rax
  LONG *v39; // r12
  int v40; // esi
  ULONG_PTR updated; // rax
  int v42; // ecx
  unsigned __int64 v43; // rcx
  bool v44; // cc
  __int64 v45; // rbx
  ULONG_PTR v46; // r13
  unsigned __int64 v47; // rsi
  unsigned __int64 LockedVadEvent; // rax
  int v49; // edx
  unsigned __int64 v50; // rax
  __int64 v51; // r9
  size_t v52; // r8
  __int64 v53; // r12
  __int64 *v54; // rcx
  _QWORD *i; // rax
  unsigned __int64 v56; // r13
  unsigned __int64 v57; // r14
  _QWORD *v58; // rbx
  _QWORD **v59; // rax
  unsigned __int64 v60; // rcx
  _QWORD *v61; // rcx
  LONG *v62; // rbx
  unsigned __int64 v63; // r13
  _QWORD *v64; // rbx
  KIRQL v66; // [rsp+80h] [rbp-80h]
  int v67; // [rsp+84h] [rbp-7Ch]
  int v68; // [rsp+88h] [rbp-78h] BYREF
  int v69; // [rsp+8Ch] [rbp-74h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+90h] [rbp-70h]
  unsigned __int64 v71; // [rsp+98h] [rbp-68h]
  unsigned __int64 v72; // [rsp+A0h] [rbp-60h]
  _QWORD *v73; // [rsp+A8h] [rbp-58h]
  __int64 v74; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v75; // [rsp+B8h] [rbp-48h]
  unsigned __int64 *v76; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v77; // [rsp+C8h] [rbp-38h]
  _QWORD *v78; // [rsp+D0h] [rbp-30h]
  __int64 v79; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v80; // [rsp+E0h] [rbp-20h]
  _QWORD *v81; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v82; // [rsp+F0h] [rbp-10h]
  struct _KPROCESS *v83; // [rsp+F8h] [rbp-8h]
  _DWORD *v84; // [rsp+100h] [rbp+0h]
  __int64 v85[10]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v86; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v87[24]; // [rsp+170h] [rbp+70h] BYREF

  v75 = a3;
  v7 = a1;
  v83 = a1;
  v79 = a4;
  v84 = a6;
  memset(v85, 0, 0x48uLL);
  memset(v87, 0, 0xB8uLL);
  v69 = 0;
  v74 = 0LL;
  v77 = 0LL;
  v71 = 0LL;
  v86 = 0LL;
  v8 = 0LL;
  CurrentThread = KeGetCurrentThread();
  while ( 1 )
  {
    v9 = v7[1].Affinity.StaticBitmap[13];
    if ( !v9 )
    {
      v9 = 1LL;
    }
    v76 = MiBuildNewCloneDescriptor(v7, v9, *(_QWORD *)(v7[1].ActiveProcessors.StaticBitmap[28] + 344));
    v10 = v76;
    if ( !v76 )
    {
      return 3221225626LL;
    }
    v11 = 32 * (v9 + 1);
    v12 = PsChargeProcessNonPagedPoolQuota((struct _KPROCESS *)a2, v11);
    if ( v12 < 0 )
    {
      v22 = v12;
      goto LABEL_87;
    }
    Pool = MiAllocatePool(64LL, 0x70uLL, 0x64436D4Du);
    v81 = Pool;
    v14 = Pool;
    if ( !Pool )
    {
      PsReturnProcessNonPagedPoolQuota(a2, v11);
      v22 = -1073741670;
LABEL_87:
      MiFreeCloneDescriptor((ULONG_PTR)v7, v76);
      return (unsigned int)v22;
    }
    v15 = CurrentThread;
    Pool[8] = v11;
    MiLockAweVadsExclusive((__int64)v15);
    SharedVm = (LONG *)MiGetSharedVm((__int64)&v7[1].ActiveProcessors.StaticBitmap[26]);
    v17 = ExAcquireSpinLockExclusive(SharedVm);
    SharedVm[1] = 0;
    v66 = v17;
    if ( v7[1].Affinity.StaticBitmap[13] <= v10[5] )
    {
      *v14 = v75;
      MiDeleteCloneZombies((__int64)v7, 1);
      v18 = CurrentThread;
      v7[1].Affinity.StaticBitmap[10] = (unsigned __int64)CurrentThread;
      MiUnlockWorkingSetExclusive((__int64)&v7[1].ActiveProcessors.StaticBitmap[26], v66);
      MiUnlockAweVadsExclusive((__int64)v18);
      v19 = (LONG *)MiGetSharedVm((__int64)&v7[1].ActiveProcessors.StaticBitmap[26]);
      ExAcquireSpinLockExclusive(v19);
      j = 0LL;
      v19[1] = 0;
      v21 = v10[3];
      v82 = v21;
      if ( MiInitializeForkMaps(a2, v85) )
      {
        v23 = v21;
        v72 = v21;
        v10[6] = 1LL;
        MiInsertClone((__int64)v7, (unsigned __int64)v10, 1);
        v24 = *(_QWORD **)(a2 + 2008);
        LODWORD(v87[0]) = 1;
        v25 = 0LL;
        WORD2(v87[0]) = 0;
        v87[2] = 0LL;
        LODWORD(v87[1]) = 20;
        v87[3] = 0LL;
        while ( v24 )
        {
          v25 = v24;
          v24 = (_QWORD *)*v24;
        }
        if ( v25 )
        {
          do
          {
            v26 = (_QWORD **)v25[1];
            v27 = (__int64)v25;
            v78 = v25;
            v28 = v25;
            if ( v26 )
            {
              v29 = *v26;
              v25 = v26;
              v73 = v26;
              if ( v29 )
              {
                do
                {
                  v30 = (_QWORD *)*v29;
                  v25 = v29;
                  v73 = v29;
                  v29 = v30;
                }
                while ( v30 );
              }
            }
            else
            {
              v25 = (_QWORD *)(v25[2] & 0xFFFFFFFFFFFFFFFCuLL);
              v73 = v25;
              if ( v25 )
              {
                do
                {
                  if ( (_QWORD *)*v25 == v28 )
                  {
                    break;
                  }
                  v28 = v25;
                  v25 = (_QWORD *)(v25[2] & 0xFFFFFFFFFFFFFFFCuLL);
                }
                while ( v25 );
                v73 = v25;
              }
            }
            v31 = (*(unsigned int *)(v27 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v27 + 32) << 32)) << 12;
            Address = MiLocateAddress(v31);
            v33 = *(unsigned int *)(v27 + 52);
            LODWORD(v33) = v33 & 0x7FFFFFFF;
            v34 = (unsigned __int64)*(unsigned __int8 *)(v27 + 34) << 31;
            v75 = (__int64)Address;
            if ( (v33 | v34) < 0x7FFFFFFFDLL && !MiIsVadLargePrivate(v27) )
            {
              v36 = v35 + ((v31 >> 9) & 0x7FFFFFFFF8LL);
              v37 = v35
                  + 8
                  * ((*(unsigned int *)(v27 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v27 + 33) << 32)) & 0xFFFFFFFFFLL);
              v80 = v37;
              do
              {
                MiFlushTbList((__int64)v87);
                if ( MiWorkingSetIsContended((__int64)&v7[1].ActiveProcessors.StaticBitmap[26])
                  || KeShouldYieldProcessor() )
                {
                  v68 = 0;
                  v38 = (LONG *)MiGetSharedVm((__int64)&v7[1].ActiveProcessors.StaticBitmap[26]);
                  v39 = v38;
                  if ( (*v38 & 0x40000000) != 0 )
                  {
                    v67 = 1;
                    v38[1] = 1;
                  }
                  else
                  {
                    v67 = 0;
                  }
                  MiUnlockWorkingSetExclusive((__int64)&v7[1].ActiveProcessors.StaticBitmap[26], v66);
                  v40 = 0;
                  if ( v67 )
                  {
                    while ( v39[1] )
                    {
                      KeYieldProcessorEx(&v68);
                      if ( (v68 & 0x3F) == 0 )
                      {
                        v40 = 1;
                        break;
                      }
                    }
                  }
                  ExAcquireSpinLockExclusive(v39);
                  if ( !v40 )
                  {
                    v39[1] = 0;
                  }
                  v23 = v72;
                }
                updated = MiUpdateForkMaps(v85, v36, v37, &v74, (__int64)v7, v66);
                v42 = *(_DWORD *)(v27 + 48);
                v36 = updated;
                if ( (*(_BYTE *)(v27 + 48) & 0x70) != 0x50 )
                {
                  if ( updated > v37 )
                  {
                    break;
                  }
                  v43 = v37;
                  v44 = (updated & 0xFFFFFFFFFFFFF000uLL) + 4088 <= v37;
                  v45 = v85[8];
                  if ( v44 )
                  {
                    v43 = (updated & 0xFFFFFFFFFFFFF000uLL) + 4088;
                  }
                  v46 = v85[5] - updated;
                  v47 = v43;
                  do
                  {
                    if ( (unsigned int)MiBuildForkPte(
                                         (__int64)v7,
                                         a2,
                                         v36,
                                         (__int64 *)(v36 + v46),
                                         v79,
                                         v23,
                                         &v74,
                                         v45,
                                         (__int64)v87,
                                         v75,
                                         (__int64)v78,
                                         a5,
                                         v66,
                                         &v86,
                                         &v69) )
                    {
                      v23 += 32LL;
                    }
                    v36 += 8LL;
                  }
                  while ( v36 <= v47 );
                  v27 = (__int64)v78;
                  v37 = v80;
                  v72 = v23;
                  v42 = *((_DWORD *)v78 + 12);
                }
              }
              while ( v36 <= v37 );
              v25 = v73;
              if ( (v42 & 0x600000) == 0x600000 )
              {
                LockedVadEvent = MiLocateLockedVadEvent(v27, 4);
                v50 = MiLocateLockedVadEvent(
                        v75,
                        v49,
                        (unsigned __int64)(*(_QWORD *)(LockedVadEvent + 8) + 7LL) >> 3,
                        LockedVadEvent);
                memmove(*(void **)(v51 + 16), *(const void **)(v50 + 16), v52);
              }
            }
            j = 0LL;
          }
          while ( v25 );
          v14 = v81;
          v10 = v76;
        }
        MiFlushTbList((__int64)v87);
        MiFreeForkMaps((__int64)v85);
        v53 = v23 - v82;
        v54 = (__int64 *)v10[7];
        *(_QWORD *)(a2 + 1272) += v74;
        v8 = v53 >> 5;
        v74 = *(_QWORD *)(a2 + 1272);
        if ( v8 )
        {
          *v54 = v8;
          v10[6] = v8;
          v10[5] = v8;
        }
        else
        {
          RtlAvlRemoveNode(&v7[1].Affinity.StaticBitmap[12], v10);
        }
        MiDeleteCloneZombies((__int64)v7, 1);
        for ( i = (_QWORD *)v7[1].Affinity.StaticBitmap[12]; i; i = (_QWORD *)*i )
        {
          j = (unsigned __int64)i;
        }
        if ( j )
        {
          v56 = v71;
          v57 = v77;
          do
          {
            _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(j + 56) + 8LL));
            v58 = (_QWORD *)*v14;
            v56 += v14[8];
            v57 += *(_QWORD *)(j + 64);
            *(_OWORD *)v14 = *(_OWORD *)j;
            *((_OWORD *)v14 + 1) = *(_OWORD *)(j + 16);
            *((_OWORD *)v14 + 2) = *(_OWORD *)(j + 32);
            *((_OWORD *)v14 + 3) = *(_OWORD *)(j + 48);
            *((_OWORD *)v14 + 4) = *(_OWORD *)(j + 64);
            *((_OWORD *)v14 + 5) = *(_OWORD *)(j + 80);
            *((_OWORD *)v14 + 6) = *(_OWORD *)(j + 96);
            MiInsertClone(a2, (unsigned __int64)v14, 0);
            v59 = *(_QWORD ***)(j + 8);
            v14 = v58;
            v60 = j;
            if ( v59 )
            {
              v61 = *v59;
              for ( j = *(_QWORD *)(j + 8); v61; v61 = (_QWORD *)*v61 )
              {
                j = (unsigned __int64)v61;
              }
            }
            else
            {
              while ( 1 )
              {
                j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL;
                if ( !j || *(_QWORD *)j == v60 )
                {
                  break;
                }
                v60 = j;
              }
            }
          }
          while ( j );
          v77 = v57;
          v7 = v83;
          v71 = v56;
          v10 = v76;
        }
        v22 = 0;
      }
      else
      {
        MiFreeForkMaps((__int64)v85);
        v22 = -1073741670;
      }
      MiUnlockWorkingSetExclusive((__int64)&v7[1].ActiveProcessors.StaticBitmap[26], v66);
      MiLockAweVadsExclusive((__int64)CurrentThread);
      v62 = (LONG *)MiGetSharedVm((__int64)&v7[1].ActiveProcessors.StaticBitmap[26]);
      ExAcquireSpinLockExclusive(v62);
      v62[1] = 0;
      v7[1].Affinity.StaticBitmap[10] = 0LL;
      MiUnlockWorkingSetExclusive((__int64)&v7[1].ActiveProcessors.StaticBitmap[26], v66);
      MiUnlockAweVadsExclusive((__int64)CurrentThread);
      if ( v14 )
      {
        v63 = v71;
        do
        {
          v63 += v14[8];
          v64 = (_QWORD *)*v14;
          ExFreePoolWithTag(v14, 0);
          v14 = v64;
        }
        while ( v64 );
        v71 = v63;
        v10 = v76;
      }
      if ( v71 > v77 )
      {
        PsReturnProcessNonPagedPoolQuota(a2, v71 - v77);
      }
      if ( (_QWORD)v86 )
      {
        MiReturnFullProcessCommitment(a2, v86);
      }
      if ( *((_QWORD *)&v86 + 1) )
      {
        MiReturnFullProcessCharges(a2, *((ULONG_PTR *)&v86 + 1));
      }
      if ( !v8 || v22 < 0 )
      {
        MiFreeCloneDescriptor((ULONG_PTR)v7, v10);
      }
      if ( v69 )
      {
        *v84 = 1;
      }
      return (unsigned int)v22;
    }
    MiUnlockWorkingSetExclusive((__int64)&v7[1].ActiveProcessors.StaticBitmap[26], v17);
    MiUnlockAweVadsExclusive((__int64)CurrentThread);
    MiFreeCloneDescriptor((ULONG_PTR)v7, v10);
    PsReturnProcessNonPagedPoolQuota(a2, v11);
    ExFreePoolWithTag(v14, 0);
  }
}
