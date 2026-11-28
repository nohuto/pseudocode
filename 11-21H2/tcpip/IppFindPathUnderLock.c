/*
 * XREFs of IppFindPathUnderLock @ 0x1C00517AC
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppSendError @ 0x1C00678B8 (IppSendError.c)
 *     IppFindPath @ 0x1C0175E1C (IppFindPath.c)
 * Callees:
 *     IppFindNextHopAtDpcHelper @ 0x1C003A094 (IppFindNextHopAtDpcHelper.c)
 *     IppUpdateBestSourceAddress @ 0x1C003B190 (IppUpdateBestSourceAddress.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C003C7BC (IppFindBestSourceAddressOnHost.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C003D330 (IppSetNextHopInPathUnderLock.c)
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     IppFreeRoute @ 0x1C0092E4C (IppFreeRoute.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0093EA4 (IppFindBestSourceAddressOnInterface.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0177448 (IppLogSrcAddrLookupEvent.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindPathUnderLock(
        __int64 a1,
        unsigned int a2,
        void *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned int v9; // esi
  __int64 v10; // r8
  size_t v11; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // r14
  __int64 v13; // r12
  size_t v14; // rcx
  void *Signature; // r15
  __int64 *v16; // r13
  __int64 v17; // r9
  int v18; // edx
  int Flink; // r8d
  __int64 v20; // rbx
  bool v21; // zf
  __int64 v22; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  char v24; // al
  __int64 v25; // rax
  int v26; // eax
  bool v27; // zf
  int *v28; // r12
  int v29; // eax
  __int64 v30; // rcx
  int *v31; // rcx
  __int64 v32; // r13
  unsigned int v33; // edi
  char v34; // al
  int NextHopAtDpcHelper; // eax
  _LIST_ENTRY *v36; // r12
  __int64 v37; // rax
  __int64 BestSourceAddressOnHost; // r13
  __int64 *v39; // r15
  __int64 v40; // r8
  _DWORD *v41; // rax
  IN6_ADDR *v42; // r13
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 (__fastcall *v45)(_QWORD); // rax
  int v46; // r15d
  char *v47; // rbx
  IN6_ADDR *v48; // r12
  KIRQL v49; // r13
  char *v50; // r9
  __int64 v51; // r15
  unsigned int v52; // edx
  char *v53; // r10
  IN6_ADDR *v54; // r8
  UCHAR v55; // cl
  char v56; // al
  __int64 v57; // rax
  _DWORD *v58; // r13
  _DWORD *v59; // rbx
  _QWORD *v60; // r15
  _QWORD *v61; // rbx
  __int64 v62; // rax
  _BYTE *v63; // r13
  __int64 v64; // rdx
  IN6_ADDR *v65; // r14
  int v66; // eax
  __int64 v67; // r9
  int v68; // edx
  int v69; // eax
  _DWORD *v70; // rax
  __int64 v71; // rcx
  int v72; // esi
  __int64 (__fastcall *v73)(IN6_ADDR *); // rax
  IN6_ADDR *v74; // rdi
  char *v75; // rbx
  KIRQL v76; // si
  char *v77; // r9
  __int64 v78; // r15
  unsigned int v79; // edx
  char *v80; // r8
  IN6_ADDR *v81; // r10
  UCHAR v82; // cl
  char v83; // al
  __int64 v84; // rax
  int *v85; // rsi
  PVOID *v86; // r12
  int v87; // edi
  int v88; // r14d
  PVOID *v89; // rcx
  PVOID *v90; // rax
  __int64 v91; // r8
  __int64 v92; // rbx
  __int64 v93; // r15
  int updated; // r12d
  __int64 v95; // r8
  __int64 v96; // rbx
  __int64 v97; // rcx
  int v98; // edx
  int v99; // eax
  unsigned __int8 v100; // bl
  __int64 v101; // r15
  _LIST_ENTRY *v102; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v103; // r12
  _LIST_ENTRY *v104; // rbx
  _DWORD *v105; // rcx
  _LIST_ENTRY *v106; // r8
  int v107; // ecx
  int v108; // eax
  int v109; // edx
  int v110; // ecx
  int v111; // eax
  int v112; // edx
  unsigned int Blink; // edx
  __int64 v114; // rax
  bool v115; // cl
  _LIST_ENTRY *v116; // rcx
  __int64 v117; // rdx
  unsigned __int64 v118; // r15
  int Flink_high; // ecx
  __int64 v120; // r15
  unsigned int v121; // r13d
  char *v122; // rax
  char *v123; // rbx
  __int64 v124; // rcx
  __int64 v125; // r9
  _DWORD *v126; // rax
  _LIST_ENTRY *v127; // rax
  ULONG_PTR v128; // rax
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  PVOID Buffer; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  char v132; // [rsp+50h] [rbp-B0h]
  int v133; // [rsp+54h] [rbp-ACh] BYREF
  KIRQL NewIrql; // [rsp+58h] [rbp-A8h]
  _DWORD v135[3]; // [rsp+5Ch] [rbp-A4h]
  int v136; // [rsp+68h] [rbp-98h]
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  __int64 v138; // [rsp+78h] [rbp-88h] BYREF
  __int64 BestSourceAddressOnInterface; // [rsp+80h] [rbp-80h]
  int v140[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v141; // [rsp+90h] [rbp-70h]
  int v142; // [rsp+98h] [rbp-68h]
  int v143; // [rsp+9Ch] [rbp-64h] BYREF
  int v144; // [rsp+A0h] [rbp-60h] BYREF
  int v145; // [rsp+A4h] [rbp-5Ch]
  int v146; // [rsp+A8h] [rbp-58h]
  int v147; // [rsp+ACh] [rbp-54h] BYREF
  int v148; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v149; // [rsp+B4h] [rbp-4Ch]
  unsigned int v150; // [rsp+B8h] [rbp-48h]
  int v151[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v152; // [rsp+C8h] [rbp-38h]
  _QWORD *v153; // [rsp+D0h] [rbp-30h]
  _DWORD *v154; // [rsp+D8h] [rbp-28h]
  __int64 v155; // [rsp+E0h] [rbp-20h]
  __int64 v156; // [rsp+E8h] [rbp-18h]
  __int64 v157; // [rsp+F0h] [rbp-10h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // [rsp+F8h] [rbp-8h]
  void *Buf2; // [rsp+100h] [rbp+0h]
  int v160[2]; // [rsp+108h] [rbp+8h]
  _BYTE *v161; // [rsp+110h] [rbp+10h]
  int v162[2]; // [rsp+118h] [rbp+18h]
  __int64 v163; // [rsp+120h] [rbp+20h]
  int *v164; // [rsp+128h] [rbp+28h]
  __int64 v165; // [rsp+130h] [rbp+30h] BYREF
  size_t i; // [rsp+138h] [rbp+38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v168; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v169; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v170; // [rsp+188h] [rbp+88h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+1A0h] [rbp+A0h] BYREF
  IN6_ADDR v172; // [rsp+1B8h] [rbp+B8h] BYREF
  IN6_ADDR v173; // [rsp+1C8h] [rbp+C8h] BYREF
  PVOID RestartKey[2]; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v175; // [rsp+1E8h] [rbp+E8h] BYREF

  v7 = *(_QWORD *)(a1 + 40);
  v8 = a1;
  Buf2 = a3;
  v9 = a4;
  v156 = a1;
  v10 = *(_QWORD *)(v7 + 16);
  v150 = a4;
  v11 = *(unsigned __int16 *)(v10 + 6);
  memset(&Context, 0, sizeof(Context));
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1152), a2, &Context);
  v12 = NextEntryHashTable;
  if ( !NextEntryHashTable )
    return 0LL;
  v13 = a6;
  v14 = (unsigned int)v11;
  for ( i = v11; ; v14 = i )
  {
    Signature = (void *)v12[-2].Signature;
    v16 = (__int64 *)&v12[-2];
    *(_QWORD *)&v135[1] = Signature;
    if ( memcmp(Signature, Buf2, v14) )
      goto LABEL_21;
    v21 = (v12[-1].Signature & 0x200) == 0;
    v17 = *v16;
    v18 = *(_DWORD *)(v8 + 20);
    Flink = (int)v12[-1].Linkage.Flink;
    v20 = *(_QWORD *)(*v16 + 8);
    v163 = v20;
    if ( !v21 )
      goto LABEL_21;
    if ( !v13 )
    {
      v24 = v12[-1].Signature;
      if ( (v24 & 1) != 0 && v18 == Flink )
        goto LABEL_21;
      if ( a5 )
      {
        v27 = a5 == v20;
      }
      else
      {
        if ( (v24 & 2) != 0 && v18 == Flink )
          goto LABEL_21;
        if ( (v9 & 0xFFFFFFF) == 0 )
        {
          if ( (v24 & 4) != 0 && v18 == Flink )
            goto LABEL_21;
          goto LABEL_19;
        }
        v25 = v9 >> 28;
        if ( (unsigned int)v25 <= 1 )
        {
          v26 = *(_DWORD *)(v20 + 8);
        }
        else if ( (unsigned int)v25 < 0xE )
        {
          v26 = *(_DWORD *)(v20 + 4 * v25 + 776) & 0xFFFFFFF;
        }
        else
        {
          v26 = **(_DWORD **)v20;
        }
        v27 = (v9 & 0xFFFFFFF) == v26;
      }
      if ( !v27 )
        goto LABEL_21;
LABEL_19:
      v21 = (*(_BYTE *)(v17 + 56) & 1) == 0;
      goto LABEL_7;
    }
    v21 = v13 == v17;
LABEL_7:
    if ( v21 )
    {
      if ( v18 == Flink )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v12[1].Linkage.Blink);
        v22 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        result = v12 - 2;
        HIDWORD(v12[1].Linkage.Blink) = (v22 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v22) >> 1)) >> 8;
        return result;
      }
      if ( a7 )
        break;
    }
LABEL_21:
    NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v8 + 1152), &Context);
    v12 = NextEntryHashTable;
    if ( !NextEntryHashTable )
      return 0LL;
  }
  v28 = *(int **)v20;
  v164 = v28;
  v136 = v28[5];
  v29 = (*(__int64 (__fastcall **)(void *))(*((_QWORD *)v28 + 5) + 168LL))(Signature);
  v30 = v29 & 0xF;
  if ( (unsigned int)v30 <= 1 )
  {
    v31 = (int *)(v20 + 8);
  }
  else if ( (unsigned int)v30 < 0xE )
  {
    v31 = (int *)(v20 + 4 * (v30 + 194));
  }
  else
  {
    v31 = *(int **)v20;
  }
  v32 = *v16;
  v33 = (v29 << 28) | *v31 & 0xFFFFFFF;
  v157 = v32;
  LODWORD(v12[-2].Linkage.Blink) = v33;
  v149 = v33;
  if ( *(int *)(v32 + 104) < 3 )
  {
    LOBYTE(v12[-1].Signature) |= 1u;
    v103 = v12 - 2;
    IppSetNextHopInPathUnderLock((__int64)&v12[-2], 0LL, 0LL, v136);
    goto LABEL_122;
  }
  NewIrql = KfRaiseIrql(2u);
  P = 0LL;
  v34 = 0;
  v133 = 0;
  v138 = 0LL;
  while ( 2 )
  {
    LOBYTE(DeleteCount) = v34 ^ 1;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                           v28,
                           v20,
                           (char *)Signature,
                           v33,
                           v32,
                           DeleteCount,
                           (__int64)Buffer,
                           &P,
                           &v138,
                           &v133);
    v36 = (_LIST_ENTRY *)P;
    if ( NextHopAtDpcHelper < 0 )
    {
      v100 = v133;
      goto LABEL_211;
    }
    BestSourceAddressOnInterface = v32;
    v37 = v20;
    BestSourceAddressOnHost = 0LL;
    v132 = 0;
    v21 = *(_DWORD *)P == 1634496585;
    v141 = v20;
    v152 = P;
    if ( v21 && *((_DWORD *)P + 6) == 4 )
    {
      v37 = *((_QWORD *)P + 1);
      v141 = v37;
    }
    v39 = (__int64 *)*((_QWORD *)P + 1);
    v155 = (__int64)v39;
    if ( v157 )
    {
      v40 = *(_QWORD *)(v157 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v40
                                        + (unsigned int)(*(_DWORD *)(v40 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v40 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v40 + 24), 2uLL);
LABEL_35:
      v41 = (_DWORD *)*v39;
      *(_QWORD *)v140 = 0LL;
      v148 = 0;
      v147 = 0;
      v42 = *(IN6_ADDR **)&v135[1];
      v154 = v41;
      v43 = *((_QWORD *)v41 + 5);
      v44 = *(_QWORD *)(v43 + 16);
      v45 = *(__int64 (__fastcall **)(_QWORD))(v43 + 168);
      v46 = *(unsigned __int16 *)(v44 + 6);
      v145 = v46;
      v47 = 0LL;
      v146 = v45(*(_QWORD *)&v135[1]);
      v48 = v42;
      v172 = 0LL;
      if ( v46 != 16 )
      {
        v107 = *(_DWORD *)v42->u.Byte;
        v48 = &v172;
        v108 = *(_DWORD *)v42->u.Byte;
        v109 = *(_DWORD *)v42->u.Byte >> 8;
        v172 = in6addr_v4mappedprefix;
        v172.u.Byte[12] = v107;
        v172.u.Byte[15] = HIBYTE(v107);
        v172.u.Byte[13] = v109;
        v172.u.Byte[14] = BYTE2(v108);
      }
      v49 = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(&dword_1C0215268);
      if ( !KeTestSpinLock(&PrefixPolicyTable) )
      {
        _InterlockedDecrement(&dword_1C0215268);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
        _InterlockedIncrement(&dword_1C0215268);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( !dword_1C0215270 )
        goto LABEL_185;
      v50 = (char *)Src;
      v51 = (unsigned int)dword_1C0215270;
      do
      {
        v52 = *((_DWORD *)v50 + 4);
        v53 = v50;
        v54 = v48;
        while ( v52 > 8 )
        {
          v55 = v54->u.Byte[0];
          v54 = (IN6_ADDR *)((char *)v54 + 1);
          v56 = *v53++;
          if ( v55 != v56 )
            goto LABEL_47;
          v52 -= 8;
        }
        if ( (!v52 || v54->u.Byte[0] >> (8 - v52) == (unsigned __int8)*v53 >> (8 - v52))
          && (!v47 || *((_DWORD *)v47 + 4) < *((_DWORD *)v50 + 4)) )
        {
          v47 = v50;
        }
LABEL_47:
        v50 += 28;
        --v51;
      }
      while ( v51 );
      if ( !v47 )
LABEL_185:
        v47 = (char *)&NullPrefixPolicy;
      v57 = *(_QWORD *)(v47 + 20);
      _InterlockedDecrement(&dword_1C0215268);
      *(_QWORD *)v162 = v57;
      KeLowerIrql(v49);
      v58 = v154;
      memset(&v168, 0, sizeof(v168));
      v59 = v154 + 36;
      _InterlockedIncrement(v154 + 38);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v59) )
      {
        _InterlockedDecrement(v59 + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v59, &v168);
        _InterlockedIncrement(v59 + 2);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v168);
      }
      v60 = (_QWORD *)*((_QWORD *)v58 + 20);
      v153 = v60;
      if ( v60 == (_QWORD *)(v58 + 40) )
        goto LABEL_96;
      v61 = v152;
      while ( 2 )
      {
        v62 = v61[1];
        v63 = v60 - 22;
        v161 = v60 - 22;
        v64 = *(_QWORD *)(*(_QWORD *)v62 + 40LL);
        if ( *(_QWORD *)(*(v60 - 22) + 40LL) == v64 )
        {
          v65 = *(IN6_ADDR **)&v135[1];
          v66 = (*(__int64 (__fastcall **)(_QWORD))(v64 + 168))(*(_QWORD *)&v135[1]);
          v67 = v61[1];
          if ( v66 <= 1 )
          {
            v68 = *((_DWORD *)v63 + 2);
            v69 = *(_DWORD *)(v67 + 8);
          }
          else if ( v66 < 14 )
          {
            v68 = *(_DWORD *)&v63[4 * v66 + 776] & 0xFFFFFFF;
            v69 = *(_DWORD *)(v67 + 4LL * (v66 - 2) + 784) & 0xFFFFFFF;
          }
          else
          {
            v68 = **(_DWORD **)v63;
            v69 = **(_DWORD **)v67;
          }
          if ( v68 == v69 && (v63 == (_BYTE *)v67 || (v63[408] & 0x30) != 0) )
          {
            memset(&v169, 0, sizeof(v169));
            _InterlockedIncrement((volatile signed __int32 *)v63 + 100);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v63 + 49) )
            {
              _InterlockedDecrement((volatile signed __int32 *)v63 + 100);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v63 + 49, &v169);
              _InterlockedIncrement((volatile signed __int32 *)v63 + 100);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v169);
            }
            v70 = *(_DWORD **)v63;
            *(_QWORD *)v151 = 0LL;
            v143 = 0;
            v144 = 0;
            v71 = *((_QWORD *)v70 + 5);
            v72 = *(unsigned __int16 *)(*(_QWORD *)(v71 + 16) + 6LL);
            *(_QWORD *)&v175 = 0LL;
            DWORD2(v175) = 0;
            *(_OWORD *)RestartKey = 0LL;
            v73 = *(__int64 (__fastcall **)(IN6_ADDR *))(v71 + 168);
            v135[0] = v72;
            v142 = v73(v65);
            v74 = v65;
            v75 = 0LL;
            v173 = 0LL;
            if ( v72 != 16 )
            {
              v110 = *(_DWORD *)v65->u.Byte;
              v74 = &v173;
              v111 = *(_DWORD *)v65->u.Byte;
              v112 = *(_DWORD *)v65->u.Byte >> 8;
              v173 = in6addr_v4mappedprefix;
              v173.u.Byte[12] = v110;
              v173.u.Byte[15] = HIBYTE(v110);
              v173.u.Byte[13] = v112;
              v173.u.Byte[14] = BYTE2(v111);
            }
            v76 = KfRaiseIrql(2u);
            memset(&v170, 0, sizeof(v170));
            _InterlockedIncrement(&dword_1C0215268);
            if ( !KeTestSpinLock(&PrefixPolicyTable) )
            {
              _InterlockedDecrement(&dword_1C0215268);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v170);
              _InterlockedIncrement(&dword_1C0215268);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v170);
            }
            if ( !dword_1C0215270 )
              goto LABEL_187;
            v77 = (char *)Src;
            v78 = (unsigned int)dword_1C0215270;
            do
            {
              v79 = *((_DWORD *)v77 + 4);
              v80 = v77;
              v81 = v74;
              while ( v79 > 8 )
              {
                v82 = v81->u.Byte[0];
                v81 = (IN6_ADDR *)((char *)v81 + 1);
                v83 = *v80++;
                if ( v82 != v83 )
                  goto LABEL_73;
                v79 -= 8;
              }
              if ( (!v79 || v81->u.Byte[0] >> (8 - v79) == (unsigned __int8)*v80 >> (8 - v79))
                && (!v75 || *((_DWORD *)v75 + 4) < *((_DWORD *)v77 + 4)) )
              {
                v75 = v77;
              }
LABEL_73:
              v77 += 28;
              --v78;
            }
            while ( v78 );
            if ( !v75 )
LABEL_187:
              v75 = (char *)&NullPrefixPolicy;
            v84 = *(_QWORD *)(v75 + 20);
            _InterlockedDecrement(&dword_1C0215268);
            *(_QWORD *)v160 = v84;
            KeLowerIrql(v76);
            v85 = (int *)P;
            v86 = (PVOID *)(v63 + 608);
            v87 = v160[1];
            v88 = v135[0];
            *(_OWORD *)RestartKey = 0LL;
            v175 = 0LL;
            do
            {
              if ( v86[1] )
              {
                v89 = (PVOID *)RestartKey[1];
                if ( !RestartKey[1] )
                  v89 = (PVOID *)*v86;
                if ( v89 == v86 )
                  RestartKey[1] = 0LL;
                else
                  RestartKey[1] = *v89;
                v90 = 0LL;
                if ( v89 != v86 )
                  v90 = v89;
              }
              else
              {
                v120 = *((unsigned int *)*v86 + 20);
                v121 = *((_DWORD *)*v86 + 22);
                v122 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                 (PRTL_AVL_TABLE)*v86,
                                 0LL,
                                 0LL,
                                 1u,
                                 &RestartKey[1],
                                 (PULONG)RestartKey,
                                 (char *)&v175 - v120);
                v123 = v122;
                if ( !v122 )
                  break;
                memmove(&v175, &v122[v120], v121);
                v63 = v161;
                v90 = (PVOID *)(v123 - 32);
              }
              if ( !v90 )
                break;
              LODWORD(Size) = v88;
            }
            while ( (unsigned int)IppUpdateBestSourceAddress(
                                    (__int64)(v90 - 9),
                                    (__int64 *)v151,
                                    (unsigned int *)&v144,
                                    &v143,
                                    *(unsigned __int8 **)&v135[1],
                                    v142,
                                    v87,
                                    Size,
                                    v63,
                                    v85) != 1 );
            if ( *(_QWORD *)v151 )
            {
              v91 = *(_QWORD *)(*(_QWORD *)v151 + 32LL);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v91
                                                + (unsigned int)(*(_DWORD *)(v91 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v91 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v91 + 24), 2uLL);
            }
            v60 = v153;
            _InterlockedDecrement((volatile signed __int32 *)v153 + 56);
            v92 = *(_QWORD *)v151;
            if ( *(_QWORD *)v151 )
            {
              v93 = *(_QWORD *)v140;
              LODWORD(Size) = v145;
              updated = IppUpdateBestSourceAddress(
                          *(__int64 *)v151,
                          (__int64 *)v140,
                          (unsigned int *)&v148,
                          &v147,
                          *(unsigned __int8 **)&v135[1],
                          v146,
                          v162[1],
                          Size,
                          (_BYTE *)v155,
                          (int *)P);
              if ( *(_QWORD *)v140 == v92 )
              {
                if ( !v93 )
                  goto LABEL_91;
                v124 = v93;
              }
              else
              {
                v124 = v92;
              }
              IppDereferenceLocalAddress(v124);
LABEL_91:
              if ( updated == 1 )
              {
                v58 = v154;
LABEL_95:
                v33 = v149;
                v9 = v150;
                v12 = NextEntryHashTable;
LABEL_96:
                _InterlockedDecrement(v58 + 38);
                v95 = BestSourceAddressOnInterface;
                v39 = (__int64 *)v155;
                v96 = v141;
                if ( *(_QWORD *)v140 == BestSourceAddressOnInterface )
                {
                  if ( v141 != v155 )
                    LOBYTE(v133) = v133 | 2;
                }
                else
                {
                  LOBYTE(v133) = v133 | 1;
                }
                if ( *(_QWORD *)v140 )
                {
                  IppDereferenceLocalAddress(*(_QWORD *)v140);
                  v95 = BestSourceAddressOnInterface;
                }
                BestSourceAddressOnHost = v95;
                v97 = *(_DWORD *)(*(_QWORD *)(v95 + 16) + 8LL) >> 28;
                if ( (unsigned int)v97 <= 1 )
                {
                  v98 = *(_DWORD *)(v96 + 8);
                  v99 = *((_DWORD *)v39 + 2);
                }
                else if ( (unsigned int)v97 < 0xE )
                {
                  v98 = *(_DWORD *)(v96 + 4 * v97 + 776) & 0xFFFFFFF;
                  v99 = *((_DWORD *)v39 + v97 + 194) & 0xFFFFFFF;
                }
                else
                {
                  v98 = **(_DWORD **)v96;
                  v99 = *(_DWORD *)*v39;
                }
                if ( v99 == v98 )
                {
                  v36 = (_LIST_ENTRY *)P;
                  goto LABEL_106;
                }
                IppDereferenceLocalAddress(v95);
                v36 = (_LIST_ENTRY *)P;
                BestSourceAddressOnHost = 0LL;
                v132 = 1;
LABEL_196:
                v95 = BestSourceAddressOnInterface;
                goto LABEL_106;
              }
              v60 = v153;
            }
            v61 = v152;
          }
        }
        v60 = (_QWORD *)*v60;
        v58 = v154;
        v153 = v60;
        if ( v60 == (_QWORD *)(v154 + 40) )
          goto LABEL_95;
        continue;
      }
    }
    if ( !v37 )
    {
      BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v39, *(unsigned __int8 **)&v135[1], (int *)P);
      goto LABEL_196;
    }
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v37, *(_QWORD *)&v135[1], P);
    v95 = BestSourceAddressOnInterface;
    if ( BestSourceAddressOnInterface )
      goto LABEL_35;
LABEL_106:
    v100 = v133;
    if ( (byte_1C0219085 & 0x20) != 0 )
    {
      if ( BestSourceAddressOnHost )
        v125 = **(_QWORD **)(BestSourceAddressOnHost + 16);
      else
        LODWORD(v125) = 0;
      if ( v95 )
        v95 = **(_QWORD **)(v95 + 16);
      IppLogSrcAddrLookupEvent(*v39, v135[1], v95, v125, v141, (__int64)v39, v133);
    }
    if ( v132 )
    {
      if ( LODWORD(v36->Flink) == 1634496585 )
      {
        IppDereferenceLocalAddress(v36);
      }
      else if ( LODWORD(v36->Flink) == 1701736521 )
      {
        IppDereferenceNeighbor(v36);
      }
      if ( v138 )
      {
        IppDereferenceRoute(v138);
        v138 = 0LL;
      }
      v133 = 0;
      v20 = v163;
      Signature = *(void **)&v135[1];
      v34 = v132;
      v32 = v157;
      v28 = v164;
      continue;
    }
    break;
  }
  if ( BestSourceAddressOnHost )
  {
    v101 = v138;
    v102 = v36;
    goto LABEL_110;
  }
LABEL_211:
  BestSourceAddressOnHost = 0LL;
  v102 = 0LL;
  v101 = 0LL;
  if ( v138 )
    IppDereferenceRoute(v138);
  if ( v36 )
  {
    if ( LODWORD(v36->Flink) == 1634496585 )
    {
      IppDereferenceLocalAddress(v36);
    }
    else if ( LODWORD(v36->Flink) == 1701736521 )
    {
      IppDereferenceNeighbor(v36);
    }
  }
LABEL_110:
  KeLowerIrql(NewIrql);
  if ( BestSourceAddressOnHost )
    IppDereferenceLocalAddress(BestSourceAddressOnHost);
  v103 = v12 - 2;
  LODWORD(v12[-1].Signature) ^= (v100 ^ (unsigned __int8)LODWORD(v12[-1].Signature)) & 7;
  v104 = v12[-2].Linkage.Flink->Blink->Flink;
  v105 = (_DWORD *)v12[4].Signature;
  if ( v105 == (_DWORD *)v101 )
  {
    if ( v101 )
    {
      v165 = v101;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v101 + 32), 0xFFFFFFFF) == 1 )
        IppFreeRoute(&v165);
    }
  }
  else
  {
    if ( v105 )
    {
      Blink = (unsigned int)v12[4].Linkage.Blink;
      if ( Blink )
      {
        if ( !LOBYTE(v12[1].Linkage.Flink) )
        {
          v126 = (_DWORD *)v12[4].Signature;
          if ( !v105[29] && Blink > v105[30] )
          {
            --v105[33];
            ++*(_DWORD *)(v12[4].Signature + 128);
            v126 = (_DWORD *)v12[4].Signature;
          }
          LOBYTE(v12[1].Linkage.Flink) = 1;
          v105 = v126;
        }
        BYTE1(v12[1].Linkage.Flink) = 0;
        --v105[31];
        v105 = (_DWORD *)v12[4].Signature;
      }
      IppDereferenceRoute((__int64)v105);
    }
    v12[4].Signature = v101;
    v114 = v101;
    if ( v101 && LODWORD(v12[4].Linkage.Blink) )
    {
      ++*(_DWORD *)(v101 + 124);
      v114 = v12[4].Signature;
    }
    v115 = 0;
    if ( v114 )
      v115 = *(_QWORD *)(v114 + 144) == 0LL;
    BYTE1(v12[-1].Signature) = (4 * v115) | BYTE1(v12[-1].Signature) & 0xFB;
  }
  if ( v12[5].Linkage.Flink == v102 )
  {
    if ( v102 )
    {
      if ( LODWORD(v102->Flink) == 1634496585 )
      {
        if ( LODWORD(v102[1].Blink) == 3 )
        {
          IppDereferenceLocalMulticastAddress(v102);
        }
        else
        {
          v106 = v102[2].Flink;
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)((char *)v106->Flink
                                            + (unsigned int)(LODWORD(v106[1].Flink)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v106[1].Flink)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && !_InterlockedAdd64((volatile signed __int64 *)&v106[1].Blink, 0xFFFFFFFFFFFFFFFEuLL) )
          {
            IppCleanupLocalAddress(v102);
          }
        }
      }
      else if ( LODWORD(v102->Flink) == 1701736521 )
      {
        IppDereferenceNeighbor(v102);
      }
    }
    LODWORD(v12[-1].Linkage.Flink) = v136;
  }
  else
  {
    v116 = v12[5].Linkage.Flink;
    v117 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v118 = (v117 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v117) >> 1)) >> 8;
    LODWORD(v12[1].Signature) = v118 - 2;
    if ( v116 )
    {
      if ( LODWORD(v116->Flink) == 1634496585 )
      {
        IppDereferenceLocalAddress(v116);
      }
      else if ( LODWORD(v116->Flink) == 1701736521 )
      {
        IppDereferenceNeighbor(v116);
      }
    }
    v135[0] = v12[-1].Signature;
    LOBYTE(v135[0]) &= 0xE7u;
    LODWORD(v12[-1].Signature) = v135[0];
    v12[5].Linkage.Flink = v102;
    if ( v102 && LODWORD(v102->Flink) == 1701736521 )
    {
      Flink_high = HIDWORD(v102[1].Flink[5].Flink);
    }
    else if ( !LOBYTE(v104[2].Blink[1233].Flink) || (Flink_high = 0xFFFF, !v102) )
    {
      Flink_high = 1500;
    }
    HIDWORD(v12[1].Signature) = Flink_high;
    LODWORD(v12[2].Linkage.Flink) = 0;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v12[2].Linkage.Blink);
    LODWORD(v12[3].Linkage.Flink) = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v12[2].Linkage.Blink);
    if ( v12[4].Linkage.Flink || v12[3].Signature )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v12[3].Linkage.Blink);
      v127 = v12[4].Linkage.Flink;
      if ( v127 )
        HIDWORD(v127->Flink) = 0;
      v128 = v12[3].Signature;
      if ( v128 )
        *(_DWORD *)(v128 + 4) = 0;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v12[3].Linkage.Blink);
    }
    LODWORD(v12[-1].Linkage.Flink) = v136;
    LODWORD(v12[-1].Linkage.Blink) = v118 - 1;
    _InterlockedIncrement((volatile signed __int32 *)&v12[-1].Linkage.Flink + 1);
  }
LABEL_122:
  if ( !v9 && (v12[-1].Signature & 7) != 0 || !a5 && (v12[-1].Signature & 3) != 0 || !a6 && (v12[-1].Signature & 1) != 0 )
  {
    v8 = v156;
    v13 = a6;
    goto LABEL_21;
  }
  _InterlockedIncrement((volatile signed __int32 *)&v12[1].Linkage.Blink);
  result = v103;
  HIDWORD(v12[1].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  return result;
}
