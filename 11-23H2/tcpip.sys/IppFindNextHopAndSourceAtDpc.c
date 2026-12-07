/*
 * XREFs of IppFindNextHopAndSourceAtDpc
 * Callers:
 *     IppFindNextHopAndSource
 *     IppFindPathUnderLock
 *     IppSendError
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFindBestSourceAddressOnHost
 *     IppFindBestSourceAddressOnInterfaceUnderLock
 *     IppFindNextHopAtDpcHelper
 *     IppFreeRoute
 *     IppLogSrcAddrLookupEvent
 *     IppUpdateBestSourceAddress
 *     memmove
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IppFindNextHopAndSourceAtDpc(
        _QWORD *a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned int a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7,
        _QWORD *a8,
        _DWORD *a9)
{
  unsigned int v9; // ebx
  __int64 v10; // rsi
  unsigned __int8 *v11; // rdi
  __int64 v12; // r13
  char v13; // al
  int NextHopAtDpcHelper; // edi
  __int64 BestSourceAddressOnHost; // r14
  __int64 v16; // r12
  __int64 v17; // rsi
  _DWORD **v18; // r15
  __int64 *v19; // r13
  __int64 v20; // r8
  _DWORD *v21; // rax
  IN6_ADDR *v22; // r14
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(void *); // rax
  int v26; // r12d
  char *v27; // rdi
  IN6_ADDR *v28; // r15
  KIRQL v29; // r12
  char *v30; // r9
  __int64 v31; // r11
  unsigned int v32; // edx
  char *v33; // r10
  IN6_ADDR *v34; // r8
  UCHAR v35; // cl
  char v36; // al
  __int64 v37; // rax
  _DWORD *v38; // r14
  _DWORD *v39; // rdi
  _QWORD *v40; // rax
  __int64 v41; // r13
  __int64 v42; // rdx
  IN6_ADDR *v43; // r15
  int v44; // eax
  __int64 v45; // r8
  int v46; // edx
  int v47; // eax
  __int64 v48; // rcx
  int v49; // r12d
  __int64 (__fastcall *v50)(IN6_ADDR *); // rax
  char *v51; // rdi
  IN6_ADDR *v52; // rbx
  KIRQL v53; // r15
  char *v54; // r9
  __int64 v55; // r14
  unsigned int v56; // edx
  char *v57; // r10
  IN6_ADDR *v58; // r8
  UCHAR v59; // cl
  char v60; // al
  __int64 v61; // rax
  int *v62; // rbx
  PRTL_AVL_TABLE *v63; // rdi
  int v64; // esi
  PVOID *v65; // rcx
  PVOID *v66; // rax
  unsigned __int8 *v67; // r15
  __int64 v68; // r8
  __int64 v69; // rdi
  __int64 v70; // r14
  int updated; // r15d
  __int64 v72; // rcx
  int v73; // edx
  int v74; // eax
  _QWORD *v75; // r15
  __int64 v76; // rcx
  __int64 *v77; // r8
  _QWORD *v78; // r9
  KIRQL v80; // di
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  int v82; // ecx
  int v83; // eax
  int v84; // edx
  int v85; // ecx
  int v86; // eax
  int v87; // edx
  __int64 AllocateRoutine_low; // r15
  unsigned int FreeRoutine; // r12d
  char *v90; // rax
  char *v91; // r14
  __int64 v92; // rcx
  _QWORD *v93; // r9
  _QWORD *v94; // r8
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  PVOID Buffer; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  char v98; // [rsp+50h] [rbp-B0h]
  int v99; // [rsp+54h] [rbp-ACh] BYREF
  void *Buf1; // [rsp+58h] [rbp-A8h]
  __int64 v101; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v102; // [rsp+68h] [rbp-98h] BYREF
  __int64 v103; // [rsp+70h] [rbp-90h]
  _DWORD *v104; // [rsp+78h] [rbp-88h]
  int v105[2]; // [rsp+80h] [rbp-80h] BYREF
  int v106; // [rsp+88h] [rbp-78h]
  int v107; // [rsp+8Ch] [rbp-74h]
  int v108; // [rsp+90h] [rbp-70h] BYREF
  int v109; // [rsp+94h] [rbp-6Ch] BYREF
  int v110; // [rsp+98h] [rbp-68h]
  int v111; // [rsp+9Ch] [rbp-64h]
  int v112; // [rsp+A0h] [rbp-60h] BYREF
  int v113; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned int v114; // [rsp+A8h] [rbp-58h]
  int v115[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v116; // [rsp+B8h] [rbp-48h]
  _QWORD *v117; // [rsp+C0h] [rbp-40h]
  __int64 *v118; // [rsp+C8h] [rbp-38h]
  __int64 v119; // [rsp+D0h] [rbp-30h]
  _QWORD *v120; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v121; // [rsp+E0h] [rbp-20h]
  __int64 v122; // [rsp+E8h] [rbp-18h]
  _QWORD *v123; // [rsp+F0h] [rbp-10h]
  int v124[2]; // [rsp+F8h] [rbp-8h]
  __int64 v125; // [rsp+100h] [rbp+0h]
  int v126[2]; // [rsp+108h] [rbp+8h]
  __int64 v127; // [rsp+110h] [rbp+10h]
  _DWORD *v128; // [rsp+118h] [rbp+18h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  _KLOCK_QUEUE_HANDLE v130; // [rsp+138h] [rbp+38h] BYREF
  _KLOCK_QUEUE_HANDLE v131; // [rsp+150h] [rbp+50h] BYREF
  _KLOCK_QUEUE_HANDLE v132; // [rsp+168h] [rbp+68h] BYREF
  IN6_ADDR v133; // [rsp+180h] [rbp+80h] BYREF
  IN6_ADDR v134; // [rsp+190h] [rbp+90h] BYREF
  PVOID RestartKey[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v136; // [rsp+1B0h] [rbp+B0h] BYREF

  v9 = a4;
  v10 = a5;
  v11 = a3;
  v12 = a2;
  v118 = a6;
  v128 = a9;
  v13 = 0;
  v119 = a7;
  v114 = a4;
  Buf1 = a3;
  v127 = a2;
  v120 = a1;
  v122 = a5;
  v117 = a8;
  v101 = 0LL;
  v102 = 0LL;
  while ( 1 )
  {
    v99 = 0;
    LOBYTE(DeleteCount) = v13 ^ 1;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                           a1,
                           v12,
                           v11,
                           v9,
                           v10,
                           DeleteCount,
                           (__int64)Buffer,
                           &v101,
                           &v102,
                           &v99);
    if ( NextHopAtDpcHelper < 0 )
    {
      v17 = v101;
      v75 = v117;
LABEL_114:
      v78 = (_QWORD *)v119;
      v77 = v118;
      v76 = v102;
      goto LABEL_86;
    }
    v98 = 0;
    BestSourceAddressOnHost = 0LL;
    v16 = v10;
    v121 = v10;
    v17 = v101;
    v18 = (_DWORD **)v12;
    v116 = (__int64 *)v12;
    v125 = v101;
    if ( *(_DWORD *)v101 == 1634496585 && *(_DWORD *)(v101 + 24) == 4 )
    {
      v18 = *(_DWORD ***)(v101 + 8);
      v116 = (__int64 *)v18;
    }
    v19 = *(__int64 **)(v101 + 8);
    v103 = (__int64)v19;
    if ( v122 )
    {
      v20 = *(_QWORD *)(v122 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v20
                                        + (unsigned int)(*(_DWORD *)(v20 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v20 + 20)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 24), 2uLL);
      }
      goto LABEL_9;
    }
    if ( v18 )
    {
      v80 = KfRaiseIrql(2u);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v18 + 98);
      BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(
                                                v18,
                                                (unsigned __int8 *)Buf1,
                                                v17);
      _InterlockedDecrement((volatile signed __int32 *)v18 + 100);
      v16 = BestSourceAddressOnInterfaceUnderLock;
      v121 = BestSourceAddressOnInterfaceUnderLock;
      KeLowerIrql(v80);
      if ( !v16 )
      {
LABEL_79:
        v17 = v101;
        v11 = (unsigned __int8 *)Buf1;
        goto LABEL_80;
      }
LABEL_9:
      v21 = (_DWORD *)*v19;
      *(_QWORD *)v105 = 0LL;
      v113 = 0;
      v112 = 0;
      v22 = (IN6_ADDR *)Buf1;
      v104 = v21;
      v23 = *((_QWORD *)v21 + 5);
      v24 = *(_QWORD *)(v23 + 16);
      v25 = *(__int64 (__fastcall **)(void *))(v23 + 168);
      v26 = *(unsigned __int16 *)(v24 + 6);
      v110 = v26;
      v27 = 0LL;
      v111 = v25(Buf1);
      v28 = v22;
      v133 = 0LL;
      if ( v26 != 16 )
      {
        v82 = *(_DWORD *)v22->u.Byte;
        v28 = &v133;
        v83 = *(_DWORD *)v22->u.Byte;
        v84 = *(_DWORD *)v22->u.Byte >> 8;
        v133 = in6addr_v4mappedprefix;
        v133.u.Byte[12] = v82;
        v133.u.Byte[15] = HIBYTE(v82);
        v133.u.Byte[13] = v84;
        v133.u.Byte[14] = BYTE2(v83);
      }
      v29 = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(&dword_1C021E988);
      if ( !KeTestSpinLock(&PrefixPolicyTable) )
      {
        _InterlockedDecrement(&dword_1C021E988);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
        _InterlockedIncrement(&dword_1C021E988);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( !dword_1C021E990 )
      {
        goto LABEL_121;
      }
      v30 = (char *)Src;
      v31 = (unsigned int)dword_1C021E990;
      do
      {
        v32 = *((_DWORD *)v30 + 4);
        v33 = v30;
        v34 = v28;
        while ( v32 > 8 )
        {
          v35 = v34->u.Byte[0];
          v34 = (IN6_ADDR *)((char *)v34 + 1);
          v36 = *v33++;
          if ( v35 != v36 )
          {
            goto LABEL_18;
          }
          v32 -= 8;
        }
        if ( (!v32 || v34->u.Byte[0] >> (8 - v32) == (unsigned __int8)*v33 >> (8 - v32))
          && (!v27 || *((_DWORD *)v27 + 4) < *((_DWORD *)v30 + 4)) )
        {
          v27 = v30;
        }
LABEL_18:
        v30 += 28;
        --v31;
      }
      while ( v31 );
      if ( !v27 )
      {
LABEL_121:
        v27 = (char *)&NullPrefixPolicy;
      }
      v37 = *(_QWORD *)(v27 + 20);
      _InterlockedDecrement(&dword_1C021E988);
      *(_QWORD *)v126 = v37;
      KeLowerIrql(v29);
      v38 = v104;
      memset(&v130, 0, sizeof(v130));
      v39 = v104 + 36;
      _InterlockedIncrement(v104 + 38);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v39) )
      {
        _InterlockedDecrement(v39 + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v39, &v130);
        _InterlockedIncrement(v39 + 2);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v130);
      }
      v40 = (_QWORD *)*((_QWORD *)v38 + 20);
      v123 = v40;
      if ( v40 != (_QWORD *)(v38 + 40) )
      {
LABEL_23:
        v41 = (__int64)(v40 - 22);
        v42 = *(_QWORD *)(**(_QWORD **)(v17 + 8) + 40LL);
        if ( *(_QWORD *)(*(v40 - 22) + 40LL) != v42
          || ((v43 = (IN6_ADDR *)Buf1,
               v44 = (*(__int64 (__fastcall **)(void *))(v42 + 168))(Buf1),
               v45 = *(_QWORD *)(v17 + 8),
               v44 <= 1)
            ? (v46 = *(_DWORD *)(v45 + 8), v47 = *(_DWORD *)(v41 + 8))
            : v44 >= 14
            ? (v46 = **(_DWORD **)v45, v47 = **(_DWORD **)v41)
            : (v46 = *(_DWORD *)(v45 + 4LL * (v44 - 2) + 792) & 0xFFFFFFF,
               v47 = *(_DWORD *)(v41 + 4LL * (v44 - 2) + 792) & 0xFFFFFFF),
              v47 != v46 || v41 != v45 && (*(_BYTE *)(v41 + 408) & 0x30) == 0) )
        {
          v19 = (__int64 *)v103;
          goto LABEL_29;
        }
        memset(&v131, 0, sizeof(v131));
        _InterlockedIncrement((volatile signed __int32 *)(v41 + 400));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v41 + 392)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v41 + 400));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v41 + 392), &v131);
          _InterlockedIncrement((volatile signed __int32 *)(v41 + 400));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v131);
        }
        v48 = *(_QWORD *)(*(_QWORD *)v41 + 40LL);
        v49 = *(unsigned __int16 *)(*(_QWORD *)(v48 + 16) + 6LL);
        *(_QWORD *)v115 = 0LL;
        v108 = 0;
        v109 = 0;
        *(_QWORD *)&v136 = 0LL;
        DWORD2(v136) = 0;
        *(_OWORD *)RestartKey = 0LL;
        v50 = *(__int64 (__fastcall **)(IN6_ADDR *))(v48 + 168);
        v106 = v49;
        v51 = 0LL;
        v107 = v50(v43);
        v52 = v43;
        v134 = 0LL;
        if ( v49 != 16 )
        {
          v85 = *(_DWORD *)v43->u.Byte;
          v52 = &v134;
          v86 = *(_DWORD *)v43->u.Byte;
          v87 = *(_DWORD *)v43->u.Byte >> 8;
          v134 = in6addr_v4mappedprefix;
          v134.u.Byte[12] = v85;
          v134.u.Byte[15] = HIBYTE(v85);
          v134.u.Byte[13] = v87;
          v134.u.Byte[14] = BYTE2(v86);
        }
        v53 = KfRaiseIrql(2u);
        memset(&v132, 0, sizeof(v132));
        _InterlockedIncrement(&dword_1C021E988);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C021E988);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v132);
          _InterlockedIncrement(&dword_1C021E988);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v132);
        }
        if ( !dword_1C021E990 )
        {
          goto LABEL_123;
        }
        v54 = (char *)Src;
        v55 = (unsigned int)dword_1C021E990;
        do
        {
          v56 = *((_DWORD *)v54 + 4);
          v57 = v54;
          v58 = v52;
          while ( v56 > 8 )
          {
            v59 = v58->u.Byte[0];
            v58 = (IN6_ADDR *)((char *)v58 + 1);
            v60 = *v57++;
            if ( v59 != v60 )
            {
              goto LABEL_48;
            }
            v56 -= 8;
          }
          if ( (!v56 || v58->u.Byte[0] >> (8 - v56) == (unsigned __int8)*v57 >> (8 - v56))
            && (!v51 || *((_DWORD *)v51 + 4) < *((_DWORD *)v54 + 4)) )
          {
            v51 = v54;
          }
LABEL_48:
          v54 += 28;
          --v55;
        }
        while ( v55 );
        if ( !v51 )
        {
LABEL_123:
          v51 = (char *)&NullPrefixPolicy;
        }
        v61 = *(_QWORD *)(v51 + 20);
        _InterlockedDecrement(&dword_1C021E988);
        *(_QWORD *)v124 = v61;
        KeLowerIrql(v53);
        v62 = (int *)v101;
        v63 = (PRTL_AVL_TABLE *)(v41 + 608);
        v64 = v124[1];
        *(_OWORD *)RestartKey = 0LL;
        v136 = 0LL;
        while ( 1 )
        {
          if ( *(_QWORD *)(v41 + 616) )
          {
            v65 = (PVOID *)RestartKey[1];
            if ( !RestartKey[1] )
            {
              v65 = (PVOID *)*v63;
            }
            if ( v65 == (PVOID *)v63 )
            {
              RestartKey[1] = 0LL;
            }
            else
            {
              RestartKey[1] = *v65;
            }
            v66 = 0LL;
            if ( v65 != (PVOID *)v63 )
            {
              v66 = v65;
            }
          }
          else
          {
            AllocateRoutine_low = LODWORD((*v63)->AllocateRoutine);
            FreeRoutine = (unsigned int)(*v63)->FreeRoutine;
            v90 = (char *)RtlEnumerateGenericTableLikeADirectory(
                            *v63,
                            0LL,
                            0LL,
                            1u,
                            &RestartKey[1],
                            (PULONG)RestartKey,
                            (char *)&v136 - AllocateRoutine_low);
            v91 = v90;
            if ( !v90 )
            {
              v67 = (unsigned __int8 *)Buf1;
LABEL_60:
              v17 = v125;
              if ( *(_QWORD *)v115 )
              {
                v68 = *(_QWORD *)(*(_QWORD *)v115 + 32LL);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v68
                                                  + (unsigned int)(*(_DWORD *)(v68 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v68 + 20)))),
                        2uLL) & 1) != 0 )
                {
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v68 + 24), 2uLL);
                }
              }
              _InterlockedDecrement((volatile signed __int32 *)(v41 + 400));
              v69 = *(_QWORD *)v115;
              v19 = (__int64 *)v103;
              if ( *(_QWORD *)v115 )
              {
                v70 = *(_QWORD *)v105;
                LODWORD(Size) = v110;
                updated = IppUpdateBestSourceAddress(
                            *(__int64 *)v115,
                            (__int64 *)v105,
                            (unsigned int *)&v113,
                            &v112,
                            v67,
                            v111,
                            v126[1],
                            Size,
                            v103,
                            (int *)v101);
                if ( *(_QWORD *)v105 == v69 )
                {
                  if ( !v70 )
                  {
                    goto LABEL_66;
                  }
                  v92 = v70;
                }
                else
                {
                  v92 = v69;
                }
                IppDereferenceLocalAddress(v92);
LABEL_66:
                if ( updated == 1 )
                {
                  v38 = v104;
                  goto LABEL_68;
                }
              }
              v38 = v104;
LABEL_29:
              v40 = (_QWORD *)*v123;
              v123 = v40;
              if ( v40 == (_QWORD *)(v38 + 40) )
              {
LABEL_68:
                v9 = v114;
                break;
              }
              goto LABEL_23;
            }
            memmove(&v136, &v90[AllocateRoutine_low], FreeRoutine);
            v49 = v106;
            v66 = (PVOID *)(v91 - 32);
          }
          v67 = (unsigned __int8 *)Buf1;
          if ( v66 )
          {
            LODWORD(Size) = v49;
            if ( (unsigned int)IppUpdateBestSourceAddress(
                                 (__int64)(v66 - 9),
                                 (__int64 *)v115,
                                 (unsigned int *)&v109,
                                 &v108,
                                 (unsigned __int8 *)Buf1,
                                 v107,
                                 v64,
                                 Size,
                                 v41,
                                 v62) != 1 )
            {
              continue;
            }
          }
          goto LABEL_60;
        }
      }
      _InterlockedDecrement(v38 + 38);
      v16 = v121;
      v18 = (_DWORD **)v116;
      if ( *(_QWORD *)v105 == v121 )
      {
        if ( v116 != v19 )
        {
          LOBYTE(v99) = v99 | 2;
        }
      }
      else
      {
        LOBYTE(v99) = v99 | 1;
      }
      if ( *(_QWORD *)v105 )
      {
        IppDereferenceLocalAddress(*(__int64 *)v105);
      }
      BestSourceAddressOnHost = v16;
      v72 = *(_DWORD *)(*(_QWORD *)(v16 + 16) + 8LL) >> 28;
      if ( (unsigned int)v72 <= 1 )
      {
        v73 = *((_DWORD *)v19 + 2);
        v74 = *((_DWORD *)v18 + 2);
      }
      else if ( (unsigned int)v72 >= 0xE )
      {
        v73 = *(_DWORD *)*v19;
        v74 = **v18;
      }
      else
      {
        v73 = *((_DWORD *)v19 + v72 + 196) & 0xFFFFFFF;
        v74 = *((_DWORD *)v18 + v72 + 196) & 0xFFFFFFF;
      }
      if ( v73 != v74 )
      {
        IppDereferenceLocalAddress(v16);
        BestSourceAddressOnHost = 0LL;
        v98 = 1;
      }
      goto LABEL_79;
    }
    v11 = (unsigned __int8 *)Buf1;
    BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v19, (IN6_ADDR *)Buf1, v101);
LABEL_80:
    if ( (unk_1C0222705 & 0x20) != 0 )
    {
      if ( BestSourceAddressOnHost )
      {
        v93 = **(_QWORD ***)(BestSourceAddressOnHost + 16);
      }
      else
      {
        v93 = 0LL;
      }
      if ( v16 )
      {
        v94 = **(_QWORD ***)(v16 + 16);
      }
      else
      {
        v94 = 0LL;
      }
      IppLogSrcAddrLookupEvent(*v19, v11, v94, v93, (__int64)v18, (__int64)v19, v99);
    }
    if ( !v98 )
    {
      break;
    }
    if ( *(_DWORD *)v17 == 1634496585 )
    {
      IppDereferenceLocalAddress(v17);
    }
    else if ( *(_DWORD *)v17 == 1701736521 )
    {
      IppDereferenceNeighbor(v17);
    }
    if ( v102 )
    {
      IppDereferenceRoute(v102);
      v102 = 0LL;
    }
    v13 = v98;
    v10 = v122;
    v12 = v127;
    a1 = v120;
  }
  v75 = v117;
  if ( !BestSourceAddressOnHost )
  {
    NextHopAtDpcHelper = -1073741251;
    goto LABEL_114;
  }
  v76 = v102;
  if ( v117 )
  {
    *v117 = v102;
  }
  else if ( v102 )
  {
    v120 = (_QWORD *)v102;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v102 + 32), 0xFFFFFFFF) == 1 )
    {
      IppFreeRoute((__int64 *)&v120);
    }
    v17 = v101;
    v76 = 0LL;
  }
  v77 = v118;
  NextHopAtDpcHelper = 0;
  v78 = (_QWORD *)v119;
  *v118 = v17;
  *v78 = BestSourceAddressOnHost;
LABEL_86:
  if ( v128 )
  {
    *v128 = v99;
  }
  if ( NextHopAtDpcHelper < 0 )
  {
    *v78 = 0LL;
    *v77 = 0LL;
    if ( v75 )
    {
      *v75 = 0LL;
    }
    if ( v76 )
    {
      IppDereferenceRoute(v76);
    }
    if ( v17 )
    {
      if ( *(_DWORD *)v17 == 1634496585 )
      {
        IppDereferenceLocalAddress(v17);
      }
      else if ( *(_DWORD *)v17 == 1701736521 )
      {
        IppDereferenceNeighbor(v17);
      }
    }
  }
  return (unsigned int)NextHopAtDpcHelper;
}
