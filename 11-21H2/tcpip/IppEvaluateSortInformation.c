/*
 * XREFs of IppEvaluateSortInformation @ 0x1C0054060
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C0054F58 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0071774 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0087E54 (IppGetInterfaceScopeZoneInline.c)
 *     IppFindInterfaceByIndex @ 0x1C008DFD4 (IppFindInterfaceByIndex.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppFreeRoute @ 0x1C0092E4C (IppFreeRoute.c)
 *     IppFindWolContext @ 0x1C0093B38 (IppFindWolContext.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

char __fastcall IppEvaluateSortInformation(
        int *a1,
        __int64 *a2,
        _WORD *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7)
{
  int *v7; // r13
  _WORD *v8; // r14
  void *InterfaceByIndex; // r12
  char *v10; // rbx
  KIRQL v11; // r15
  char *v12; // r9
  __int64 v13; // r11
  unsigned int v14; // edx
  char *v15; // r10
  char *v16; // r8
  char v17; // cl
  char v18; // al
  int *v19; // rbx
  signed __int32 InterfaceScopeZoneInline; // eax
  __int64 v21; // r15
  IN6_ADDR *v22; // rdi
  unsigned int v23; // ebx
  __int64 v24; // r13
  int v25; // r8d
  int v26; // eax
  __int64 v27; // r9
  int Path; // ebx
  _WORD *v29; // r13
  _SLIST_ENTRY *Next; // r12
  char v31; // al
  _SLIST_ENTRY *v32; // rdx
  unsigned int v33; // edi
  __m128i *v34; // rcx
  __m128i v35; // xmm1
  char v36; // al
  __m128i *v37; // rcx
  int v38; // eax
  __int64 v39; // rcx
  unsigned int v40; // ebx
  __int64 v41; // r14
  int v42; // eax
  __int64 v43; // rax
  __int64 v44; // xmm1_8
  __int64 v45; // rcx
  unsigned int v46; // r8d
  int v47; // ecx
  int v48; // edx
  unsigned __int8 v49; // al
  char *v50; // rbx
  KIRQL v51; // r14
  char *v52; // r9
  __int64 v53; // r11
  unsigned int v54; // edx
  char *v55; // r8
  char *v56; // r10
  char v57; // cl
  char v58; // al
  int *v59; // rax
  char v60; // dl
  __int64 v61; // rbx
  KIRQL v62; // r15
  unsigned int LockArray_high; // r14d
  __int64 v64; // rdi
  __int64 v65; // rdi
  __int64 v66; // rdx
  __int64 *v67; // r8
  __int64 v68; // rcx
  __int64 v69; // rbx
  KIRQL v70; // r12
  unsigned int v71; // r15d
  __int64 v72; // r14
  _SLIST_ENTRY *v73; // r14
  _BYTE *v74; // r15
  __int64 v75; // r12
  KIRQL v76; // al
  unsigned int v77; // ecx
  unsigned int v78; // ebx
  __int64 v79; // rbx
  _SLIST_ENTRY *v80; // rcx
  __int64 v81; // r13
  char v82; // al
  _SLIST_ENTRY *v83; // rbx
  _SLIST_ENTRY *v84; // rbx
  int v85; // ecx
  int *v86; // rax
  int v87; // ecx
  _SLIST_ENTRY *v88; // rax
  _SLIST_ENTRY *v89; // rcx
  KIRQL v90; // cl
  int v91; // eax
  PSLIST_ENTRY v92; // rdx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v94; // di
  _QWORD **v95; // rcx
  _QWORD *i; // rax
  __int8 v97; // al
  __int8 v98; // r8
  int *v99; // rdx
  bool v100; // zf
  __int64 v101; // r8
  __int64 v102; // r8
  __int128 v103; // xmm0
  __int128 *v104; // rax
  __int128 v105; // xmm0
  _SLIST_ENTRY *v106; // rax
  _SLIST_ENTRY v107; // xmm0
  PSLIST_ENTRY v108; // r14
  _SLIST_ENTRY *v109; // rbx
  __int64 WolContext; // rax
  char v112; // [rsp+40h] [rbp-C0h] BYREF
  char v113; // [rsp+41h] [rbp-BFh] BYREF
  KIRQL v114; // [rsp+42h] [rbp-BEh]
  KIRQL NewIrql; // [rsp+43h] [rbp-BDh]
  unsigned __int16 v116; // [rsp+44h] [rbp-BCh] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+48h] [rbp-B8h] BYREF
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
  _SLIST_ENTRY *v131; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v132; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v133; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v134; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v136; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v137; // [rsp+130h] [rbp+30h] BYREF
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
  ListEntry = 0LL;
  *(_QWORD *)Buf2 = 23LL;
  *(_OWORD *)&Buf2[8] = 0LL;
  *(_WORD *)a7 = 0;
  v141[3] = 0LL;
  v11 = KfRaiseIrql(2u);
  memset(&v132, 0, sizeof(v132));
  _InterlockedIncrement(&dword_1C0215268);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0215268);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v132);
    _InterlockedIncrement(&dword_1C0215268);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v132);
  }
  if ( !dword_1C0215270 )
    goto LABEL_199;
  v12 = (char *)Src;
  v13 = (unsigned int)dword_1C0215270;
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
        goto LABEL_11;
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
LABEL_199:
    v10 = (char *)&NullPrefixPolicy;
  v19 = *(int **)(v10 + 20);
  _InterlockedDecrement(&dword_1C0215268);
  v119 = v19;
  KeLowerIrql(v11);
  LOBYTE(InterfaceScopeZoneInline) = BYTE4(v19);
  *(_DWORD *)(a7 + 8) = (_DWORD)v19;
  v118 = HIDWORD(v19);
  if ( *((_DWORD *)v8 + 2) || v8[6] || v8[7] || v8[8] || v8[9] != 0xFFFF )
  {
    v21 = (__int64)v7;
    v22 = (IN6_ADDR *)(v8 + 4);
  }
  else
  {
    if ( !(_BYTE)Ipv4Global )
      goto LABEL_171;
    v21 = *v122;
    if ( !*v122 )
    {
      ThreadObjectCompartmentId = *v7;
      if ( !*v7 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v94 = KfRaiseIrql(2u);
      memset(&v133, 0, sizeof(v133));
      _InterlockedIncrement(&dword_1C020FFE0);
      if ( !KeTestSpinLock(&SpinLock) )
      {
        _InterlockedDecrement(&dword_1C020FFE0);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v133);
        _InterlockedIncrement(&dword_1C020FFE0);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v133);
      }
      v95 = (_QWORD **)(qword_1C020FFD0 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020FFCC - 1)));
      for ( i = *v95; i != v95; i = (_QWORD *)*i )
      {
        v21 = (__int64)(i - 6);
        if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v21 + 32));
          goto LABEL_140;
        }
      }
      v21 = 0LL;
LABEL_140:
      _InterlockedDecrement(&dword_1C020FFE0);
      KeLowerIrql(v94);
      LOBYTE(InterfaceScopeZoneInline) = (_BYTE)v122;
      *v122 = v21;
      if ( !v21 )
        goto LABEL_171;
    }
    v22 = (IN6_ADDR *)(v8 + 10);
  }
  *(_BYTE *)(a7 + 12) = (*(__int64 (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v21 + 40) + 168LL))(v22);
  v23 = *((_DWORD *)v8 + 6);
  if ( (v23 & 0xF0000000) == 0x10000000 )
  {
    InterfaceByIndex = (void *)IppFindInterfaceByIndex(v21, v23 & 0xFFFFFFF);
    LOBYTE(InterfaceScopeZoneInline) = 0;
    if ( !InterfaceByIndex )
      goto LABEL_171;
    v23 = 0;
  }
  v24 = *(_QWORD *)(v21 + 40);
  InterfaceScopeZoneInline = (*(__int64 (__fastcall **)(IN6_ADDR *))(v24 + 168))(v22);
  if ( v23 >> 28 )
  {
    if ( v23 >> 28 != InterfaceScopeZoneInline )
      goto LABEL_238;
    v25 = 0xFFFFFFF;
  }
  else
  {
    v25 = 0xFFFFFFF;
    v23 = v23 & 0xFFFFFFF | (InterfaceScopeZoneInline << 28);
  }
  LOBYTE(InterfaceScopeZoneInline) = 0;
  if ( (v23 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v23 & 0xFFFFFFF) == 0 )
    {
      v26 = *(_DWORD *)v21 ^ v23;
LABEL_21:
      v23 ^= v25 & v26;
LABEL_22:
      InterfaceScopeZoneInline = (*(__int64 (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(v21 + 40) + 176LL))(v22);
      v27 = 0LL;
      LODWORD(v122) = -1073741275;
      if ( !InterfaceScopeZoneInline )
        goto LABEL_205;
      if ( InterfaceByIndex )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(InterfaceByIndex, v23 >> 28);
        if ( (v23 & 0xFFFFFFF) == 0 )
        {
          v23 ^= (v23 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
          goto LABEL_24;
        }
        if ( (v23 & 0xFFFFFFF) != InterfaceScopeZoneInline )
        {
LABEL_205:
          Path = -1073741305;
          goto LABEL_27;
        }
      }
LABEL_24:
      Path = IppFindOrCreatePath(v21, v22, v23, (__int64)InterfaceByIndex, v27, (__int64 *)&ListEntry);
      LOBYTE(InterfaceScopeZoneInline) = 60;
      if ( Path == -1073741275 )
        Path = -1073741252;
      v27 = 0LL;
LABEL_27:
      if ( InterfaceByIndex )
      {
        LOBYTE(InterfaceScopeZoneInline) = IppDereferenceInterface(InterfaceByIndex);
        v27 = 0LL;
      }
      if ( Path >= 0 )
      {
        v29 = v123;
        Next = ListEntry->Next;
        if ( *(_WORD *)v127 != (_WORD)v27
          || v123[5] != (_WORD)v27
          || v123[6] != (_WORD)v27
          || v123[7] != (_WORD)v27
          || v123[8] != (_WORD)v27
          || (v31 = 1, v123[9] != 0xFFFF) )
        {
          v31 = v27;
        }
        v32 = Next[1].Next;
        v33 = *((_DWORD *)&v32->Next + 2);
        v34 = (__m128i *)v32->Next;
        v139 = v33;
        if ( !v31 )
        {
          v35 = *v34;
          v36 = _mm_cvtsi128_si32(*v34);
          *(__m128i *)&Buf2[8] = *v34;
          if ( v36 == -1 )
          {
            v39 = (*(_QWORD *)&Buf2[8] >> 8) & 0xFLL;
          }
          else
          {
            v37 = (__m128i *)&Buf2[8];
            v140 = 0LL;
            if ( ((unsigned __int8)&Buf2[8] & 1) != 0 )
            {
              v140 = v35;
              v37 = &v140;
            }
            if ( v37->m128i_i8[0] == -2 && (v37->m128i_i8[1] & 0xC0) == 0x80
              || v37->m128i_i16[0] == (_WORD)v27
              && v37->m128i_i16[1] == (_WORD)v27
              && v37->m128i_i16[2] == (_WORD)v27
              && v37->m128i_i16[3] == (_WORD)v27
              && v37->m128i_i16[4] == (_WORD)v27
              && v37->m128i_i16[5] == (_WORD)v27
              && v37->m128i_i16[6] == (_WORD)v27
              && v37->m128i_i16[7] == 256 )
            {
              v38 = 2;
            }
            else if ( v37->m128i_i8[0] != -2 || (v38 = 5, (v37->m128i_i8[1] & 0xC0) != 0xC0) )
            {
              v38 = 14;
            }
            LODWORD(v39) = v38;
          }
          if ( *(_DWORD *)&Buf2[8] != (unsigned __int16)v27
            || *(_WORD *)&Buf2[12]
            || *(_QWORD *)&Buf2[14] != __PAIR32__(v27, 0) )
          {
            goto LABEL_42;
          }
          v100 = *(_WORD *)&Buf2[22] == 256;
LABEL_155:
          if ( v100 )
          {
LABEL_43:
            v33 = v27;
            v139 = v27;
            goto LABEL_44;
          }
LABEL_42:
          if ( (_DWORD)v39 != 14 )
            goto LABEL_44;
          goto LABEL_43;
        }
        v97 = v34->m128i_i8[1];
        v98 = v34->m128i_i8[0];
        *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
        Buf2[21] = v97;
        *(_WORD *)&Buf2[22] = v34->m128i_i16[1];
        Buf2[20] = v98;
        v120 = *(_DWORD *)&Buf2[20];
        if ( *(_DWORD *)&Buf2[20] == -1 )
        {
          LODWORD(v39) = 2;
LABEL_44:
          if ( v33 >> 28 == (_DWORD)v39 )
          {
            v33 &= 0xFFFFFFFu;
            v139 = v33;
          }
          v40 = v27;
          v41 = (unsigned int)*v129;
          if ( (_DWORD)v41 )
          {
            while ( 1 )
            {
              v42 = memcmp((const void *)(v128 + 28LL * v40), Buf2, 0x1CuLL);
              v27 = 0LL;
              if ( !v42 )
                break;
              if ( ++v40 >= (unsigned int)v41 )
                goto LABEL_49;
            }
          }
          else
          {
LABEL_49:
            v43 = v128;
            v44 = *(_QWORD *)&Buf2[16];
            v45 = 28 * v41;
            *(_OWORD *)(v45 + v128) = *(_OWORD *)Buf2;
            *(_QWORD *)(v45 + v43 + 16) = v44;
            *(_DWORD *)(v45 + v43 + 24) = v33;
            v40 = (*v129)++;
          }
          *(_DWORD *)v126 = v40;
          if ( *(_BYTE *)(*(_QWORD *)(v21 + 40) + 19721LL) == (_BYTE)v27 )
          {
            v46 = v27;
            while ( 1 )
            {
              v47 = *((unsigned __int8 *)v29 + v46 + 8);
              v48 = (unsigned __int8)Buf2[v46 + 8];
              if ( (_BYTE)v47 != (_BYTE)v48 )
                break;
              if ( ++v46 == 16 )
              {
                v49 = 0x80;
                goto LABEL_55;
              }
            }
            if ( ((v48 ^ v47) & 0x80u) == 0 )
            {
              do
                LOBYTE(v27) = v27 + 1;
              while ( ((1 << (7 - v27)) & v47) == ((1 << (7 - v27)) & v48) );
            }
            v49 = v27 + 8 * v46;
            v27 = 0LL;
LABEL_55:
            *(_BYTE *)(a7 + 13) = v49;
            if ( v29[4] == (_WORD)v27
              && v29[5] == (_WORD)v27
              && v29[6] == (_WORD)v27
              && v29[7] == (_WORD)v27
              && v29[8] == (_WORD)v27
              && v29[9] == 0xFFFF )
            {
              v49 -= 96;
              *(_BYTE *)(a7 + 13) = v49;
            }
            if ( (unsigned int)v49 > LODWORD(Next[10].Next) )
              *(_BYTE *)(a7 + 13) = Next[10].Next;
          }
          else
          {
            *(_BYTE *)(a7 + 13) = v27;
          }
          v141[4] = 0LL;
          v50 = (char *)v27;
          v51 = KfRaiseIrql(2u);
          memset(&v134, 0, sizeof(v134));
          _InterlockedIncrement(&dword_1C0215268);
          if ( !KeTestSpinLock(&PrefixPolicyTable) )
          {
            _InterlockedDecrement(&dword_1C0215268);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v134);
            _InterlockedIncrement(&dword_1C0215268);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v134);
          }
          if ( !dword_1C0215270 )
            goto LABEL_216;
          v52 = (char *)Src;
          v53 = (unsigned int)dword_1C0215270;
          do
          {
            v54 = *((_DWORD *)v52 + 4);
            v55 = &Buf2[8];
            v56 = v52;
            while ( v54 > 8 )
            {
              v57 = *v55++;
              v58 = *v56++;
              if ( v57 != v58 )
                goto LABEL_72;
              v54 -= 8;
            }
            if ( (!v54 || (unsigned __int8)*v55 >> (8 - v54) == (unsigned __int8)*v56 >> (8 - v54))
              && (!v50 || *((_DWORD *)v50 + 4) < *((_DWORD *)v52 + 4)) )
            {
              v50 = v52;
            }
LABEL_72:
            v52 += 28;
            --v53;
          }
          while ( v53 );
          if ( !v50 )
LABEL_216:
            v50 = (char *)&NullPrefixPolicy;
          v59 = *(int **)(v50 + 20);
          _InterlockedDecrement(&dword_1C0215268);
          v119 = v59;
          KeLowerIrql(v51);
          if ( v118 != HIDWORD(v119) && v118 != -1 && HIDWORD(v119) != -1 )
            *(_BYTE *)a7 |= 8u;
          v60 = *(_BYTE *)a7 & 0xFD | (*(_BYTE *)(a7 + 12) != *((_DWORD *)&Next[1].Next->Next + 2) >> 28 ? 2 : 0);
          *(_BYTE *)a7 = v60;
          if ( *((_DWORD *)&Next[6].Next + 2) != 4 )
            *(_BYTE *)a7 = v60 | 4;
          v61 = **((_QWORD **)&ListEntry->Next->Next + 1) + 768LL;
          v62 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v64 = ((LockArray_high & *(_DWORD *)(v61 + 8)) + 1LL) << 6;
          memset(&LockHandle, 0, sizeof(LockHandle));
          _InterlockedIncrement((volatile signed __int32 *)(v64 + v61));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v61) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v64 + v61));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v61, &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)(v64 + v61));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v65 = *((_QWORD *)&ListEntry[10].Next + 1);
          if ( v65 )
          {
            if ( *(_DWORD *)v65 == 1634496585 )
            {
              v101 = *(_QWORD *)(v65 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v101
                                                + (unsigned int)(*(_DWORD *)(v101 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v101 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v101 + 24), 2uLL);
            }
            else if ( *(_DWORD *)v65 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v65 + 4));
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v61 + 8)) + 1LL) << 6) + v61));
          KeLowerIrql(v62);
          if ( !v65 )
          {
            *(_BYTE *)a7 |= 1u;
            goto LABEL_117;
          }
          *(_DWORD *)(a7 + 4) = *(_DWORD *)(*(_QWORD *)(v65 + 8) + 416LL);
          v68 = *(_QWORD *)(*(_QWORD *)(v65 + 8) + 48LL);
          LOBYTE(v66) = *(_BYTE *)a7 & 0x7F | (*(_DWORD *)(v68 + 20) != 131 ? 0 : 0x80);
          *(_BYTE *)a7 = v66;
          if ( *(_DWORD *)v65 == 1701736521 )
          {
            if ( *(_BYTE *)(v65 + 68)
              || *(_DWORD *)(*(_QWORD *)(v65 + 16) + 88LL) != 1
              || (*(_BYTE *)(*(_QWORD *)(v65 + 8) + 411LL) & 8) != 0 )
            {
              *(_BYTE *)a7 = v66 | 1;
            }
            v69 = **((_QWORD **)&ListEntry->Next->Next + 1) + 768LL;
            v70 = KfRaiseIrql(2u);
            v71 = HIDWORD(KeGetPcr()[1].LockArray);
            v72 = ((v71 & *(_DWORD *)(v69 + 8)) + 1LL) << 6;
            memset(&v136, 0, sizeof(v136));
            _InterlockedIncrement((volatile signed __int32 *)(v72 + v69));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v69) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v72 + v69));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v69, &v136);
              _InterlockedIncrement((volatile signed __int32 *)(v72 + v69));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v136);
            }
            v73 = ListEntry[10].Next;
            if ( v73 )
              _InterlockedIncrement((volatile signed __int32 *)&v73[2]);
            _InterlockedDecrement((volatile signed __int32 *)((((v71 & *(_DWORD *)(v69 + 8)) + 1LL) << 6) + v69));
            KeLowerIrql(v70);
            if ( v73 )
            {
              memset(v141, 0, 48);
              memset(v142, 0, 0x48uLL);
              v74 = v142;
              if ( *(int **)(**(_QWORD **)(v65 + 8) + 40LL) == &Ipv4Global )
                v74 = v141;
              v75 = (__int64)&v73[3].Next->Next[12];
              v76 = KfRaiseIrql(2u);
              v77 = HIDWORD(KeGetPcr()[1].LockArray);
              v78 = *(_DWORD *)(v75 + 8);
              NewIrql = v76;
              v126 = v77;
              v79 = ((v77 & v78) + 1LL) << 6;
              memset(&v137, 0, sizeof(v137));
              _InterlockedIncrement((volatile signed __int32 *)(v79 + v75));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v75) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v79 + v75));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v75, &v137);
                _InterlockedIncrement((volatile signed __int32 *)(v79 + v75));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v137);
              }
              v80 = v73[3].Next;
              v112 = 0;
              v113 = 0;
              v130 = 0LL;
              v124 = 0LL;
              v125 = 0LL;
              v116 = 0;
              v81 = *((_QWORD *)&v80->Next[2].Next + 1);
              v82 = *((_BYTE *)&v73[1].Next + 12);
              if ( v82 < 0 )
              {
                LODWORD(v122) = 0;
                if ( (v82 & 1) != 0 || (v83 = v73[9].Next) == 0LL )
                  v84 = v80[1].Next;
                else
                  v84 = v83[1].Next[1].Next;
                PtGetKey(v73, &v130, &v116);
                (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v81 + 192))(
                  v130,
                  v116,
                  &v124,
                  &v112,
                  &v125,
                  &v113);
                if ( (int *)v81 == &Ipv4Global )
                {
                  v85 = *v124;
                  v74[8] = v112;
                  v86 = v125;
                  *((_DWORD *)v74 + 1) = v85;
                  *((_QWORD *)v74 + 4) = v84;
                  v87 = *v86;
                  v74[16] = v113;
                  v88 = v73[3].Next;
                  *((_DWORD *)v74 + 3) = v87;
                  v89 = v88[1].Next;
                  LODWORD(v88) = v73[10].Next;
                  *((_QWORD *)v74 + 3) = v89;
                  *((_DWORD *)v74 + 10) = (_DWORD)v88;
                }
                else
                {
                  v103 = *(_OWORD *)v124;
                  v74[20] = v112;
                  v104 = (__int128 *)v125;
                  *(_OWORD *)(v74 + 4) = v103;
                  *((_QWORD *)v74 + 6) = v84;
                  v105 = *v104;
                  v74[38] = v113;
                  v106 = v73[3].Next;
                  *(_OWORD *)(v74 + 22) = v105;
                  v107 = v73[10];
                  *((_QWORD *)v74 + 5) = v106[1].Next;
                  *(_SLIST_ENTRY *)(v74 + 56) = v107;
                }
              }
              v90 = NewIrql;
              _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v126 & *(_DWORD *)(v75 + 8)) + 1LL) << 6)
                                                              + v75));
              KeLowerIrql(v90);
              if ( (int)v122 < 0 )
              {
                *(_BYTE *)a7 |= 1u;
              }
              else
              {
                v67 = *(__int64 **)(v65 + 8);
                v66 = v142[20];
                v68 = *v67;
                if ( *(int **)(*v67 + 40) == &Ipv4Global )
                  v66 = BYTE8(v141[0]);
                if ( !(_BYTE)v66 && *((_DWORD *)v67 + 105) == 1 && *((char *)v67 + 411) >= 0 )
                  *(_BYTE *)(a7 + 1) |= 1u;
              }
              v131 = v73;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v73[2], 0xFFFFFFFF) == 1 )
                IppFreeRoute(&v131);
            }
          }
          if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v68, v66, v67) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v65 + 8) + 48LL) + 36LL) & 0x1400) == 0x1400 )
            {
              v108 = ListEntry;
              v114 = 0;
              RtlAcquireReadLock((PKSPIN_LOCK)(*((_QWORD *)&ListEntry->Next->Next + 1) + 392LL));
              v109 = v108->Next;
              WolContext = IppFindWolContext(v108->Next);
              if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
              {
                *(_BYTE *)(a7 + 1) |= 4u;
                v109 = v108->Next;
              }
              _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v109->Next + 1) + 400LL));
              KeLowerIrql(v114);
            }
            else
            {
              *(_BYTE *)(a7 + 1) |= 4u;
            }
          }
          if ( *(_DWORD *)v65 == 1634496585 )
          {
            if ( *(_DWORD *)(v65 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress((PVOID)v65);
            }
            else
            {
              v102 = *(_QWORD *)(v65 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v102
                                                + (unsigned int)(*(_DWORD *)(v102 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v102 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && _InterlockedExchangeAdd64((volatile signed __int64 *)(v102 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
              {
                IppCleanupLocalAddress((PVOID)v65);
              }
            }
LABEL_117:
            v92 = ListEntry;
            HIDWORD(ListEntry[5].Next) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( LODWORD(v92[5].Next) )
            {
              InterfaceScopeZoneInline = _InterlockedExchangeAdd((volatile signed __int32 *)&v92[5], 0xFFFFFFFF);
              if ( InterfaceScopeZoneInline == 1 )
                LOBYTE(InterfaceScopeZoneInline) = IppCleanupPathPrimitive(ListEntry);
              return InterfaceScopeZoneInline;
            }
LABEL_236:
            KeBugCheck(0x1Cu);
          }
          if ( *(_DWORD *)v65 != 1701736521 )
            goto LABEL_117;
          v91 = *(_DWORD *)(v65 + 4);
          if ( v91 == 2 )
          {
            if ( (*(_BYTE *)(v65 + 69) & 9) != 8 )
            {
LABEL_115:
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v65 + 4), 0xFFFFFFFF) == 1 )
                IppCleanupNeighbor(v65);
              goto LABEL_117;
            }
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v65 + 8) + 316LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v65 + 8) + 344LL) + 56LL));
            v91 = *(_DWORD *)(v65 + 4);
          }
          if ( v91 <= 0 )
            goto LABEL_236;
          goto LABEL_115;
        }
        if ( (Buf2[20] & 0xF0) == 0xE0 )
        {
          if ( (*(_DWORD *)&Buf2[20] & 0xFFFFFF) != 0xE0 )
          {
            if ( *(_WORD *)&Buf2[20] == 0xFFEF )
            {
              LODWORD(v39) = 4;
            }
            else
            {
              LODWORD(v39) = 14;
              if ( v98 == -17 )
                LODWORD(v39) = 5;
            }
            goto LABEL_154;
          }
        }
        else
        {
          v121 = v27;
          v99 = &v120;
          if ( ((unsigned __int8)&v120 & 3) != 0 )
          {
            v121 = *(_DWORD *)&Buf2[20];
            v99 = &v121;
          }
          if ( *(_WORD *)&Buf2[20] != 0xFEA9 )
          {
            LODWORD(v39) = 14;
            if ( *(_BYTE *)v99 != 127 )
              goto LABEL_154;
          }
        }
        LODWORD(v39) = 2;
LABEL_154:
        v100 = v98 == 127;
        goto LABEL_155;
      }
LABEL_171:
      *(_BYTE *)a7 |= 1u;
      return InterfaceScopeZoneInline;
    }
  }
  else
  {
    LOBYTE(InterfaceScopeZoneInline) = 23;
    if ( *(_WORD *)(v24 + 28) == 23 )
    {
      LOBYTE(InterfaceScopeZoneInline) = IN6_IS_ADDR_LOOPBACK(v22);
      if ( !(_BYTE)InterfaceScopeZoneInline )
        goto LABEL_22;
    }
    else if ( v22->u.Byte[0] != 127 )
    {
      goto LABEL_22;
    }
    if ( (v23 & v25) == 0 )
    {
      v26 = v23 ^ *(_DWORD *)(v21 + 28);
      goto LABEL_21;
    }
  }
LABEL_238:
  *(_BYTE *)a7 |= 1u;
  if ( InterfaceByIndex )
    LOBYTE(InterfaceScopeZoneInline) = IppDereferenceInterface(InterfaceByIndex);
  return InterfaceScopeZoneInline;
}
