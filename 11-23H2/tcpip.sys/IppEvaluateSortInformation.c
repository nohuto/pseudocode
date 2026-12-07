/*
 * XREFs of IppEvaluateSortInformation
 * Callers:
 *     IppCreateSortedAddressPairs
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IN6_IS_ADDR_LOOPBACK
 *     IppCleanupLocalAddress
 *     IppCleanupNeighbor
 *     IppCleanupPathPrimitive
 *     IppDereferenceInterface
 *     IppDereferenceLocalMulticastAddress
 *     IppFindInterfaceByIndex
 *     IppFindOrCreatePath
 *     IppFindWolContext
 *     IppFreeRoute
 *     IppGetInterfaceScopeZoneInline
 *     memcmp
 *     memset
 *     RtlAcquireReadLock
 */

void __fastcall IppEvaluateSortInformation(
        int *a1,
        __int64 *a2,
        _WORD *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7)
{
  int *v7; // r13
  _WORD *v8; // r15
  unsigned int *InterfaceByIndex; // r12
  char *v10; // rbx
  KIRQL v11; // r14
  char *v12; // r9
  __int64 v13; // r11
  unsigned int v14; // edx
  char *v15; // r10
  char *v16; // r8
  char v17; // cl
  char v18; // al
  int *v19; // rbx
  __int64 v20; // r14
  IN6_ADDR *v21; // rdi
  unsigned int v22; // ebx
  __int64 v23; // r13
  int v24; // eax
  int v25; // r8d
  int v26; // eax
  int v27; // eax
  __int64 v28; // r11
  int Path; // ebx
  _WORD *v30; // r13
  __int64 v31; // r12
  char v32; // al
  __int64 v33; // rdx
  unsigned int v34; // edi
  __m128i *v35; // rcx
  __m128i v36; // xmm1
  char v37; // al
  __m128i *v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  unsigned int v41; // ebx
  __int64 v42; // r15
  int v43; // eax
  __int64 v44; // rax
  __int64 v45; // xmm1_8
  __int64 v46; // rcx
  unsigned int v47; // r8d
  int v48; // ecx
  int v49; // edx
  unsigned __int8 v50; // al
  char *v51; // rbx
  KIRQL v52; // r14
  char *v53; // r9
  __int64 v54; // r11
  unsigned int v55; // edx
  char *v56; // r8
  char *v57; // r10
  char v58; // cl
  char v59; // al
  int *v60; // rax
  char v61; // dl
  __int64 v62; // rbx
  KIRQL v63; // r15
  unsigned int LockArray_high; // r14d
  __int64 v65; // rdi
  __int64 v66; // rdi
  char v67; // dl
  __int64 v68; // rbx
  KIRQL v69; // r12
  unsigned int v70; // r15d
  __int64 v71; // r14
  __int64 v72; // r14
  _BYTE *v73; // r15
  __int64 v74; // r12
  KIRQL v75; // al
  unsigned int v76; // ecx
  unsigned int v77; // ebx
  __int64 v78; // rbx
  _QWORD *v79; // rcx
  __int64 v80; // r13
  char v81; // al
  __int64 v82; // rbx
  __int64 v83; // rbx
  int v84; // ecx
  int *v85; // rax
  int v86; // ecx
  __int64 v87; // rax
  __int64 v88; // rcx
  KIRQL v89; // cl
  char *v90; // r8
  char v91; // dl
  volatile signed __int32 *v92; // rdx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v94; // di
  _QWORD **v95; // rcx
  _QWORD *i; // rax
  __int64 v97; // r8
  __int64 v98; // r8
  __int8 v99; // al
  __int8 v100; // r8
  int *v101; // rdx
  bool v102; // zf
  char v103; // r9
  __int128 v104; // xmm0
  __int128 *v105; // rax
  __int128 v106; // xmm0
  __int64 v107; // rax
  __int128 v108; // xmm0
  int InterfaceScopeZoneInline; // eax
  __int64 *v110; // rbx
  __int64 *WolContext; // rax
  char v112; // [rsp+40h] [rbp-C0h] BYREF
  char v113; // [rsp+41h] [rbp-BFh] BYREF
  KIRQL v114; // [rsp+42h] [rbp-BEh] BYREF
  KIRQL NewIrql; // [rsp+43h] [rbp-BDh]
  unsigned __int16 v116; // [rsp+44h] [rbp-BCh] BYREF
  PVOID Entry; // [rsp+48h] [rbp-B8h] BYREF
  int v118; // [rsp+50h] [rbp-B0h]
  int *v119; // [rsp+58h] [rbp-A8h]
  int v120; // [rsp+60h] [rbp-A0h] BYREF
  int v121; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 *v122; // [rsp+68h] [rbp-98h]
  _WORD *v123; // [rsp+70h] [rbp-90h]
  int *v124; // [rsp+78h] [rbp-88h] BYREF
  int *v125; // [rsp+80h] [rbp-80h] BYREF
  __int64 v126; // [rsp+88h] [rbp-78h]
  char *v127; // [rsp+90h] [rbp-70h]
  __int64 v128; // [rsp+98h] [rbp-68h]
  _DWORD *v129; // [rsp+A0h] [rbp-60h]
  __int64 v130; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v131; // [rsp+B0h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v133; // [rsp+D0h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v134; // [rsp+E8h] [rbp-18h] BYREF
  _KLOCK_QUEUE_HANDLE v135; // [rsp+100h] [rbp+0h] BYREF
  _KLOCK_QUEUE_HANDLE v136; // [rsp+118h] [rbp+18h] BYREF
  _KLOCK_QUEUE_HANDLE v137; // [rsp+130h] [rbp+30h] BYREF
  _BYTE Buf2[24]; // [rsp+148h] [rbp+48h] BYREF
  int v139; // [rsp+160h] [rbp+60h]
  __m128i v140; // [rsp+168h] [rbp+68h] BYREF
  _OWORD v141[5]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v142[80]; // [rsp+1D0h] [rbp+D0h] BYREF

  v129 = a5;
  v7 = a1;
  v8 = a3;
  v126 = a6;
  InterfaceByIndex = 0LL;
  v119 = a1;
  v127 = (char *)(a3 + 4);
  v128 = a4;
  v139 = 0;
  v10 = 0LL;
  v123 = a3;
  v122 = a2;
  Entry = 0LL;
  *(_QWORD *)Buf2 = 23LL;
  *(_OWORD *)&Buf2[8] = 0LL;
  *(_WORD *)a7 = 0;
  v141[3] = 0LL;
  v11 = KfRaiseIrql(2u);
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
    goto LABEL_202;
  }
  v12 = (char *)Src;
  v13 = (unsigned int)dword_1C021E990;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = v12;
    v16 = v127;
    while ( v14 > 8 )
    {
      v17 = *v16++;
      v18 = *v15++;
      if ( v17 != v18 )
      {
        goto LABEL_11;
      }
      v14 -= 8;
    }
    if ( (!v14 || (unsigned __int8)*v16 >> (8 - v14) == (unsigned __int8)*v15 >> (8 - v14))
      && (!v10 || *((_DWORD *)v10 + 4) < *((_DWORD *)v12 + 4)) )
    {
      v10 = v12;
    }
LABEL_11:
    v12 += 28;
    --v13;
  }
  while ( v13 );
  v8 = v123;
  v7 = v119;
  if ( !v10 )
  {
LABEL_202:
    v10 = (char *)&NullPrefixPolicy;
  }
  v19 = *(int **)(v10 + 20);
  _InterlockedDecrement(&dword_1C021E988);
  v119 = v19;
  KeLowerIrql(v11);
  *(_DWORD *)(a7 + 8) = (_DWORD)v19;
  v118 = HIDWORD(v19);
  if ( *((_DWORD *)v8 + 2) || v8[6] || v8[7] || v8[8] || v8[9] != 0xFFFF )
  {
    v20 = (__int64)v7;
    v21 = (IN6_ADDR *)(v8 + 4);
  }
  else
  {
    if ( !(_BYTE)Ipv4Global )
    {
      goto LABEL_172;
    }
    v20 = *v122;
    if ( !*v122 )
    {
      ThreadObjectCompartmentId = *v7;
      if ( !*v7 )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
      }
      v94 = KfRaiseIrql(2u);
      memset(&v133, 0, sizeof(v133));
      _InterlockedIncrement(&dword_1C0219760);
      if ( !KeTestSpinLock(&SpinLock) )
      {
        _InterlockedDecrement(&dword_1C0219760);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v133);
        _InterlockedIncrement(&dword_1C0219760);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v133);
      }
      v95 = (_QWORD **)(qword_1C0219750 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C021974C - 1)));
      for ( i = *v95; i != v95; i = (_QWORD *)*i )
      {
        v20 = (__int64)(i - 6);
        if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v20 + 32));
          goto LABEL_141;
        }
      }
      v20 = 0LL;
LABEL_141:
      _InterlockedDecrement(&dword_1C0219760);
      KeLowerIrql(v94);
      *v122 = v20;
      if ( !v20 )
      {
        goto LABEL_172;
      }
    }
    v21 = (IN6_ADDR *)(v8 + 10);
  }
  *(_BYTE *)(a7 + 12) = (*(__int64 (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v20 + 40) + 168LL))(v21);
  v22 = *((_DWORD *)v8 + 6);
  if ( (v22 & 0xF0000000) == 0x10000000 )
  {
    InterfaceByIndex = (unsigned int *)IppFindInterfaceByIndex(v20, v22 & 0xFFFFFFF);
    if ( !InterfaceByIndex )
    {
      goto LABEL_172;
    }
    v22 = 0;
  }
  v23 = *(_QWORD *)(v20 + 40);
  v24 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v23 + 168))(v21);
  if ( v22 >> 28 )
  {
    if ( v22 >> 28 != v24 )
    {
      goto LABEL_238;
    }
    v25 = 0xFFFFFFF;
  }
  else
  {
    v25 = 0xFFFFFFF;
    v22 = v22 & 0xFFFFFFF | (v24 << 28);
  }
  if ( (v22 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v22 & 0xFFFFFFF) == 0 )
    {
      v26 = *(_DWORD *)v20 ^ v22;
LABEL_21:
      v22 ^= v25 & v26;
LABEL_22:
      v27 = (*(__int64 (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v20 + 40) + 176LL))(v21);
      v28 = 0LL;
      LODWORD(v122) = -1073741275;
      if ( !v27 )
      {
        goto LABEL_208;
      }
      if ( InterfaceByIndex )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(InterfaceByIndex, v22 >> 28);
        if ( (v22 & 0xFFFFFFF) == 0 )
        {
          v22 ^= (v22 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
          goto LABEL_24;
        }
        if ( (v22 & 0xFFFFFFF) != InterfaceScopeZoneInline )
        {
LABEL_208:
          Path = -1073741305;
          goto LABEL_27;
        }
      }
LABEL_24:
      Path = IppFindOrCreatePath(v20, v21, v22, (__int64)InterfaceByIndex, v28, (__int64 *)&Entry);
      if ( Path == -1073741275 )
      {
        Path = -1073741252;
      }
      v28 = 0LL;
LABEL_27:
      if ( InterfaceByIndex )
      {
        IppDereferenceInterface(InterfaceByIndex);
        v28 = 0LL;
      }
      if ( Path >= 0 )
      {
        v30 = v123;
        v31 = *(_QWORD *)Entry;
        if ( *(_WORD *)v127 != (_WORD)v28
          || v123[5] != (_WORD)v28
          || v123[6] != (_WORD)v28
          || v123[7] != (_WORD)v28
          || v123[8] != (_WORD)v28
          || (v32 = 1, v123[9] != 0xFFFF) )
        {
          v32 = v28;
        }
        v33 = *(_QWORD *)(v31 + 16);
        v34 = *(_DWORD *)(v33 + 8);
        v35 = *(__m128i **)v33;
        v139 = v34;
        if ( !v32 )
        {
          v36 = *v35;
          v37 = _mm_cvtsi128_si32(*v35);
          *(__m128i *)&Buf2[8] = *v35;
          if ( v37 == -1 )
          {
            v40 = (*(_QWORD *)&Buf2[8] >> 8) & 0xFLL;
          }
          else
          {
            v140 = 0LL;
            if ( (((unsigned __int8)&v135 + 80) & 1) != 0 )
            {
              v140 = v36;
            }
            v38 = (__m128i *)&Buf2[8];
            if ( (((unsigned __int8)&v135 + 80) & 1) != 0 )
            {
              v38 = &v140;
            }
            if ( v38->m128i_i8[0] == -2 && (v38->m128i_i8[1] & 0xC0) == 0x80
              || v38->m128i_i16[0] == (_WORD)v28
              && v38->m128i_i16[1] == (_WORD)v28
              && v38->m128i_i16[2] == (_WORD)v28
              && v38->m128i_i16[3] == (_WORD)v28
              && v38->m128i_i16[4] == (_WORD)v28
              && v38->m128i_i16[5] == (_WORD)v28
              && v38->m128i_i16[6] == (_WORD)v28
              && v38->m128i_i16[7] == 256 )
            {
              v39 = 2;
            }
            else if ( v38->m128i_i8[0] != -2 || (v39 = 5, (v38->m128i_i8[1] & 0xC0) != 0xC0) )
            {
              v39 = 14;
            }
            LODWORD(v40) = v39;
          }
          if ( *(_DWORD *)&Buf2[8] != (unsigned __int16)v28
            || *(_WORD *)&Buf2[12]
            || *(_QWORD *)&Buf2[14] != __PAIR32__(v28, 0) )
          {
            goto LABEL_44;
          }
          v102 = *(_WORD *)&Buf2[22] == 256;
LABEL_161:
          if ( v102 )
          {
LABEL_45:
            v34 = v28;
            v139 = v28;
LABEL_46:
            if ( v34 >> 28 == (_DWORD)v40 )
            {
              v34 &= 0xFFFFFFFu;
              v139 = v34;
            }
            v41 = v28;
            v42 = (unsigned int)*v129;
            if ( (_DWORD)v42 )
            {
              while ( 1 )
              {
                v43 = memcmp((const void *)(v128 + 28LL * v41), Buf2, 0x1CuLL);
                v28 = 0LL;
                if ( !v43 )
                {
                  break;
                }
                if ( ++v41 >= (unsigned int)v42 )
                {
                  goto LABEL_51;
                }
              }
            }
            else
            {
LABEL_51:
              v44 = v128;
              v45 = *(_QWORD *)&Buf2[16];
              v46 = 28 * v42;
              *(_OWORD *)(v46 + v128) = *(_OWORD *)Buf2;
              *(_QWORD *)(v46 + v44 + 16) = v45;
              *(_DWORD *)(v46 + v44 + 24) = v34;
              v41 = (*v129)++;
            }
            *(_DWORD *)v126 = v41;
            if ( *(_BYTE *)(*(_QWORD *)(v20 + 40) + 19721LL) == (_BYTE)v28 )
            {
              v47 = v28;
              while ( 1 )
              {
                v48 = *((unsigned __int8 *)v30 + v47 + 8);
                v49 = (unsigned __int8)Buf2[v47 + 8];
                if ( (_BYTE)v48 != (_BYTE)v49 )
                {
                  break;
                }
                if ( ++v47 == 16 )
                {
                  v50 = 0x80;
                  goto LABEL_57;
                }
              }
              v103 = v28;
              if ( ((v49 ^ v48) & 0x80u) == 0 )
              {
                do
                {
                  ++v103;
                }
                while ( ((1 << (7 - v103)) & v48) == ((1 << (7 - v103)) & v49) );
              }
              v50 = v103 + 8 * v47;
              v28 = 0LL;
LABEL_57:
              *(_BYTE *)(a7 + 13) = v50;
              if ( v30[4] == (_WORD)v28
                && v30[5] == (_WORD)v28
                && v30[6] == (_WORD)v28
                && v30[7] == (_WORD)v28
                && v30[8] == (_WORD)v28
                && v30[9] == 0xFFFF )
              {
                v50 -= 96;
                *(_BYTE *)(a7 + 13) = v50;
              }
              if ( (unsigned int)v50 > *(_DWORD *)(v31 + 188) )
              {
                *(_BYTE *)(a7 + 13) = *(_BYTE *)(v31 + 188);
              }
            }
            else
            {
              *(_BYTE *)(a7 + 13) = v28;
            }
            v141[4] = 0LL;
            v51 = (char *)v28;
            v52 = KfRaiseIrql(2u);
            memset(&v134, 0, sizeof(v134));
            _InterlockedIncrement(&dword_1C021E988);
            if ( !KeTestSpinLock(&PrefixPolicyTable) )
            {
              _InterlockedDecrement(&dword_1C021E988);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v134);
              _InterlockedIncrement(&dword_1C021E988);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v134);
            }
            if ( !dword_1C021E990 )
            {
              goto LABEL_218;
            }
            v53 = (char *)Src;
            v54 = (unsigned int)dword_1C021E990;
            do
            {
              v55 = *((_DWORD *)v53 + 4);
              v56 = &Buf2[8];
              v57 = v53;
              while ( v55 > 8 )
              {
                v58 = *v56++;
                v59 = *v57++;
                if ( v58 != v59 )
                {
                  goto LABEL_73;
                }
                v55 -= 8;
              }
              if ( (!v55 || (unsigned __int8)*v56 >> (8 - v55) == (unsigned __int8)*v57 >> (8 - v55))
                && (!v51 || *((_DWORD *)v51 + 4) < *((_DWORD *)v53 + 4)) )
              {
                v51 = v53;
              }
LABEL_73:
              v53 += 28;
              --v54;
            }
            while ( v54 );
            if ( !v51 )
            {
LABEL_218:
              v51 = (char *)&NullPrefixPolicy;
            }
            v60 = *(int **)(v51 + 20);
            _InterlockedDecrement(&dword_1C021E988);
            v119 = v60;
            KeLowerIrql(v52);
            if ( v118 != HIDWORD(v119) && v118 != -1 && HIDWORD(v119) != -1 )
            {
              *(_BYTE *)a7 |= 8u;
            }
            v61 = *(_BYTE *)a7 & 0xFD | (*(_BYTE *)(a7 + 12) != *(_DWORD *)(*(_QWORD *)(v31 + 16) + 8LL) >> 28 ? 2 : 0);
            *(_BYTE *)a7 = v61;
            if ( *(_DWORD *)(v31 + 104) != 4 )
            {
              *(_BYTE *)a7 = v61 | 4;
            }
            v62 = **(_QWORD **)(*(_QWORD *)Entry + 8LL) + 768LL;
            v63 = KfRaiseIrql(2u);
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v65 = ((LockArray_high & *(_DWORD *)(v62 + 8)) + 1LL) << 6;
            memset(&v135, 0, sizeof(v135));
            _InterlockedIncrement((volatile signed __int32 *)(v65 + v62));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v62) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v65 + v62));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v62, &v135);
              _InterlockedIncrement((volatile signed __int32 *)(v65 + v62));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v135);
            }
            v66 = *((_QWORD *)Entry + 21);
            if ( v66 )
            {
              if ( *(_DWORD *)v66 == 1634496585 )
              {
                v97 = *(_QWORD *)(v66 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v97
                                                  + (unsigned int)(*(_DWORD *)(v97 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v97 + 20)))),
                        2uLL) & 1) != 0 )
                {
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v97 + 24), 2uLL);
                }
              }
              else if ( *(_DWORD *)v66 == 1701736521 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v66 + 4));
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v62 + 8)) + 1LL) << 6)
                                                            + v62));
            KeLowerIrql(v63);
            if ( v66 )
            {
              *(_DWORD *)(a7 + 4) = *(_DWORD *)(*(_QWORD *)(v66 + 8) + 416LL);
              v67 = *(_BYTE *)a7 & 0x7F | (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v66 + 8) + 48LL) + 20LL) != 131 ? 0 : 0x80);
              *(_BYTE *)a7 = v67;
              if ( *(_DWORD *)v66 == 1701736521 )
              {
                if ( *(_BYTE *)(v66 + 68)
                  || *(_DWORD *)(*(_QWORD *)(v66 + 16) + 88LL) != 1
                  || (*(_BYTE *)(*(_QWORD *)(v66 + 8) + 411LL) & 8) != 0 )
                {
                  *(_BYTE *)a7 = v67 | 1;
                }
                v68 = **(_QWORD **)(*(_QWORD *)Entry + 8LL) + 768LL;
                v69 = KfRaiseIrql(2u);
                v70 = HIDWORD(KeGetPcr()[1].LockArray);
                v71 = ((v70 & *(_DWORD *)(v68 + 8)) + 1LL) << 6;
                memset(&v136, 0, sizeof(v136));
                _InterlockedIncrement((volatile signed __int32 *)(v71 + v68));
                if ( !KeTestSpinLock((PKSPIN_LOCK)v68) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v71 + v68));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v68, &v136);
                  _InterlockedIncrement((volatile signed __int32 *)(v71 + v68));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v136);
                }
                v72 = *((_QWORD *)Entry + 20);
                if ( v72 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v72 + 32));
                }
                _InterlockedDecrement((volatile signed __int32 *)((((v70 & *(_DWORD *)(v68 + 8)) + 1LL) << 6) + v68));
                KeLowerIrql(v69);
                if ( v72 )
                {
                  memset(v141, 0, 48);
                  memset(v142, 0, 0x48uLL);
                  v73 = v142;
                  if ( *(int **)(**(_QWORD **)(v66 + 8) + 40LL) == &Ipv4Global )
                  {
                    v73 = v141;
                  }
                  v74 = **(_QWORD **)(v72 + 48) + 192LL;
                  v75 = KfRaiseIrql(2u);
                  v76 = HIDWORD(KeGetPcr()[1].LockArray);
                  v77 = *(_DWORD *)(v74 + 8);
                  NewIrql = v75;
                  v126 = v76;
                  v78 = ((v76 & v77) + 1LL) << 6;
                  memset(&v137, 0, sizeof(v137));
                  _InterlockedIncrement((volatile signed __int32 *)(v78 + v74));
                  if ( !KeTestSpinLock((PKSPIN_LOCK)v74) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v78 + v74));
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v74, &v137);
                    _InterlockedIncrement((volatile signed __int32 *)(v78 + v74));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v137);
                  }
                  v79 = *(_QWORD **)(v72 + 48);
                  v112 = 0;
                  v113 = 0;
                  v130 = 0LL;
                  v124 = 0LL;
                  v125 = 0LL;
                  v116 = 0;
                  v80 = *(_QWORD *)(*v79 + 40LL);
                  v81 = *(_BYTE *)(v72 + 28);
                  if ( v81 < 0 )
                  {
                    LODWORD(v122) = 0;
                    if ( (v81 & 1) != 0 || (v82 = *(_QWORD *)(v72 + 144)) == 0 )
                    {
                      v83 = v79[2];
                    }
                    else
                    {
                      v83 = *(_QWORD *)(*(_QWORD *)(v82 + 16) + 16LL);
                    }
                    PtGetKey(v72, (__int64)&v130, (__int64)&v116);
                    (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v80 + 192))(
                      v130,
                      v116,
                      &v124,
                      &v112,
                      &v125,
                      &v113);
                    if ( (int *)v80 == &Ipv4Global )
                    {
                      v84 = *v124;
                      v73[8] = v112;
                      v85 = v125;
                      *((_DWORD *)v73 + 1) = v84;
                      *((_QWORD *)v73 + 4) = v83;
                      v86 = *v85;
                      v73[16] = v113;
                      v87 = *(_QWORD *)(v72 + 48);
                      *((_DWORD *)v73 + 3) = v86;
                      v88 = *(_QWORD *)(v87 + 16);
                      LODWORD(v87) = *(_DWORD *)(v72 + 160);
                      *((_QWORD *)v73 + 3) = v88;
                      *((_DWORD *)v73 + 10) = v87;
                    }
                    else
                    {
                      v104 = *(_OWORD *)v124;
                      v73[20] = v112;
                      v105 = (__int128 *)v125;
                      *(_OWORD *)(v73 + 4) = v104;
                      *((_QWORD *)v73 + 6) = v83;
                      v106 = *v105;
                      v73[38] = v113;
                      v107 = *(_QWORD *)(v72 + 48);
                      *(_OWORD *)(v73 + 22) = v106;
                      v108 = *(_OWORD *)(v72 + 160);
                      *((_QWORD *)v73 + 5) = *(_QWORD *)(v107 + 16);
                      *(_OWORD *)(v73 + 56) = v108;
                    }
                  }
                  v89 = NewIrql;
                  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v126 & *(_DWORD *)(v74 + 8)) + 1LL) << 6)
                                                                  + v74));
                  KeLowerIrql(v89);
                  if ( (int)v122 < 0 )
                  {
                    *(_BYTE *)a7 |= 1u;
                  }
                  else
                  {
                    v90 = *(char **)(v66 + 8);
                    v91 = v142[20];
                    if ( *(int **)(*(_QWORD *)v90 + 40LL) == &Ipv4Global )
                    {
                      v91 = BYTE8(v141[0]);
                    }
                    if ( !v91 && *(_DWORD *)(*(_QWORD *)(v66 + 8) + 420LL) <= 1u && v90[411] >= 0 )
                    {
                      *(_BYTE *)(a7 + 1) |= 1u;
                    }
                  }
                  v131 = v72;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v72 + 32), 0xFFFFFFFF) == 1 )
                  {
                    IppFreeRoute(&v131);
                  }
                }
              }
              if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v66 + 8) + 48LL) + 36LL) & 0x1400) == 0x1400 )
                {
                  v110 = (__int64 *)Entry;
                  v114 = 0;
                  RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)Entry + 8LL) + 392LL), &v114);
                  WolContext = IppFindWolContext(*v110);
                  if ( !WolContext || !*((_DWORD *)WolContext + 4) )
                  {
                    *(_BYTE *)(a7 + 1) |= 4u;
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*v110 + 8) + 400LL));
                  KeLowerIrql(v114);
                }
                else
                {
                  *(_BYTE *)(a7 + 1) |= 4u;
                }
              }
              if ( *(_DWORD *)v66 == 1634496585 )
              {
                if ( *(_DWORD *)(v66 + 24) == 3 )
                {
                  IppDereferenceLocalMulticastAddress((char *)v66);
                }
                else
                {
                  v98 = *(_QWORD *)(v66 + 32);
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v98
                                                    + (unsigned int)(*(_DWORD *)(v98 + 16)
                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                    % *(_DWORD *)(v98 + 20)))),
                          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v98 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                  {
                    IppCleanupLocalAddress((PVOID)v66);
                  }
                }
              }
              else if ( *(_DWORD *)v66 == 1701736521 )
              {
                if ( *(_DWORD *)(v66 + 4) == 2 && (*(_BYTE *)(v66 + 69) & 9) == 8 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v66 + 8) + 316LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v66 + 8) + 344LL) + 56LL));
                }
                if ( *(int *)(v66 + 4) <= 0 )
                {
                  goto LABEL_236;
                }
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v66 + 4), 0xFFFFFFFF) == 1 )
                {
                  IppCleanupNeighbor((_QWORD *)v66);
                }
              }
            }
            else
            {
              *(_BYTE *)a7 |= 1u;
            }
            v92 = (volatile signed __int32 *)Entry;
            *((_DWORD *)Entry + 21) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
            if ( *((_DWORD *)v92 + 20) )
            {
              if ( _InterlockedExchangeAdd(v92 + 20, 0xFFFFFFFF) == 1 )
              {
                IppCleanupPathPrimitive((unsigned int *)Entry);
              }
              return;
            }
LABEL_236:
            KeBugCheck(0x1Cu);
          }
LABEL_44:
          if ( (_DWORD)v40 != 14 )
          {
            goto LABEL_46;
          }
          goto LABEL_45;
        }
        v99 = v35->m128i_i8[1];
        v100 = v35->m128i_i8[0];
        *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
        Buf2[21] = v99;
        *(_WORD *)&Buf2[22] = v35->m128i_i16[1];
        Buf2[20] = v100;
        v120 = *(_DWORD *)&Buf2[20];
        if ( *(_DWORD *)&Buf2[20] != -1 )
        {
          if ( (Buf2[20] & 0xF0) == 0xE0 )
          {
            if ( (*(_DWORD *)&Buf2[20] & 0xFFFFFF) != 0xE0 )
            {
              if ( *(_WORD *)&Buf2[20] == 0xFFEF )
              {
                LODWORD(v40) = 4;
              }
              else
              {
                LODWORD(v40) = 14;
                if ( v100 == -17 )
                {
                  LODWORD(v40) = 5;
                }
              }
              goto LABEL_160;
            }
          }
          else
          {
            v121 = v28;
            v101 = &v120;
            if ( ((unsigned __int8)&v120 & 3) != 0 )
            {
              v121 = *(_DWORD *)&Buf2[20];
              v101 = &v121;
            }
            if ( *(_WORD *)&Buf2[20] != 0xFEA9 )
            {
              LODWORD(v40) = 14;
              if ( *(_BYTE *)v101 != 127 )
              {
                goto LABEL_160;
              }
            }
          }
        }
        LODWORD(v40) = 2;
LABEL_160:
        v102 = v100 == 127;
        goto LABEL_161;
      }
LABEL_172:
      *(_BYTE *)a7 |= 1u;
      return;
    }
  }
  else
  {
    if ( *(_WORD *)(v23 + 28) == 23 )
    {
      if ( !IN6_IS_ADDR_LOOPBACK(v21) )
      {
        goto LABEL_22;
      }
    }
    else if ( v21->u.Byte[0] != 127 )
    {
      goto LABEL_22;
    }
    if ( (v22 & v25) == 0 )
    {
      v26 = *(_DWORD *)(v20 + 28) ^ v22;
      goto LABEL_21;
    }
  }
LABEL_238:
  *(_BYTE *)a7 |= 1u;
  if ( InterfaceByIndex )
  {
    IppDereferenceInterface(InterfaceByIndex);
  }
}
