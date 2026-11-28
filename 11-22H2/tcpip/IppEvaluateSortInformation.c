/*
 * XREFs of IppEvaluateSortInformation @ 0x1C0071464
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C007104C (IppCreateSortedAddressPairs.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004CD94 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00653D8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 *     IppFindInterfaceByIndex @ 0x1C007B478 (IppFindInterfaceByIndex.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086084 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     IppFreeRoute @ 0x1C009964C (IppFreeRoute.c)
 *     IppCleanupLocalAddress @ 0x1C009FA0C (IppCleanupLocalAddress.c)
 *     IppFindWolContext @ 0x1C00A1738 (IppFindWolContext.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

char __fastcall IppEvaluateSortInformation(
        volatile signed __int32 *a1,
        volatile signed __int32 **a2,
        _WORD *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7)
{
  volatile signed __int32 *v7; // r13
  _WORD *v8; // r15
  void *InterfaceByIndex; // r12
  char *v10; // rbx
  KIRQL v11; // r14
  char *v12; // r9
  __int64 v13; // r11
  unsigned int v14; // edx
  char *v15; // r10
  char *v16; // r8
  char v17; // cl
  char v18; // al
  volatile signed __int32 *v19; // rbx
  signed __int32 InterfaceScopeZoneInline; // eax
  volatile signed __int32 *v21; // r14
  const IN6_ADDR *v22; // rdi
  unsigned int v23; // ebx
  __int64 v24; // r13
  int v25; // r8d
  int v26; // eax
  __int64 v27; // r11
  int Path; // ebx
  _WORD *v29; // r13
  __int64 v30; // r12
  char v31; // al
  __int64 v32; // rdx
  unsigned int v33; // edi
  __m128i *v34; // rcx
  __m128i v35; // xmm1
  char v36; // al
  __m128i *v37; // rcx
  int v38; // eax
  __int64 v39; // rcx
  unsigned int v40; // ebx
  __int64 v41; // r15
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
  volatile signed __int32 *v59; // rax
  char v60; // dl
  __int64 v61; // rbx
  KIRQL v62; // r15
  unsigned int LockArray_high; // r14d
  __int64 v64; // rdi
  __int64 v65; // rdi
  __int64 v66; // rdx
  char *v67; // r8
  int *v68; // r9
  __int64 v69; // rcx
  __int64 v70; // rbx
  KIRQL v71; // r12
  unsigned int v72; // r15d
  __int64 v73; // r14
  __int64 v74; // r14
  _BYTE *v75; // r15
  __int64 v76; // r12
  KIRQL v77; // al
  unsigned int v78; // ecx
  unsigned int v79; // ebx
  __int64 v80; // rbx
  _QWORD *v81; // rcx
  __int64 v82; // r13
  char v83; // al
  __int64 v84; // rbx
  __int64 v85; // rbx
  int v86; // ecx
  int *v87; // rax
  int v88; // ecx
  __int64 v89; // rax
  __int64 v90; // rcx
  KIRQL v91; // cl
  volatile signed __int32 *v92; // rdx
  volatile signed __int32 ThreadObjectCompartmentId; // ebx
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
  _QWORD *v109; // rbx
  __int64 WolContext; // rax
  char v112; // [rsp+40h] [rbp-C0h] BYREF
  char v113; // [rsp+41h] [rbp-BFh] BYREF
  KIRQL v114; // [rsp+42h] [rbp-BEh] BYREF
  KIRQL NewIrql; // [rsp+43h] [rbp-BDh]
  unsigned __int16 v116; // [rsp+44h] [rbp-BCh] BYREF
  PVOID Entry; // [rsp+48h] [rbp-B8h] BYREF
  int v118; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v119; // [rsp+58h] [rbp-A8h]
  int v120; // [rsp+60h] [rbp-A0h] BYREF
  int v121; // [rsp+64h] [rbp-9Ch] BYREF
  volatile signed __int32 **v122; // [rsp+68h] [rbp-98h]
  _WORD *v123; // [rsp+70h] [rbp-90h]
  int *v124; // [rsp+78h] [rbp-88h] BYREF
  int *v125; // [rsp+80h] [rbp-80h] BYREF
  __int64 v126; // [rsp+88h] [rbp-78h]
  char *v127; // [rsp+90h] [rbp-70h]
  __int64 v128; // [rsp+98h] [rbp-68h]
  _DWORD *v129; // [rsp+A0h] [rbp-60h]
  __int64 v130; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v131; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v133; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v134; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v135; // [rsp+100h] [rbp+0h] BYREF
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
  Entry = 0LL;
  *(_QWORD *)Buf2 = 23LL;
  *(_OWORD *)&Buf2[8] = 0LL;
  *(_WORD *)a7 = 0;
  v141[3] = 0LL;
  v11 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_1C021D9C8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C021D9C8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C021D9C8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C021D9D0 )
    goto LABEL_202;
  v12 = (char *)Src;
  v13 = (unsigned int)dword_1C021D9D0;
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
LABEL_202:
    v10 = (char *)&NullPrefixPolicy;
  v19 = *(volatile signed __int32 **)(v10 + 20);
  _InterlockedDecrement(&dword_1C021D9C8);
  v119 = v19;
  KeLowerIrql(v11);
  LOBYTE(InterfaceScopeZoneInline) = BYTE4(v19);
  *(_DWORD *)(a7 + 8) = (_DWORD)v19;
  v118 = HIDWORD(v19);
  if ( *((_DWORD *)v8 + 2) || v8[6] || v8[7] || v8[8] || v8[9] != 0xFFFF )
  {
    v21 = v7;
    v22 = (const IN6_ADDR *)(v8 + 4);
  }
  else
  {
    if ( !(_BYTE)Ipv4Global )
      goto LABEL_172;
    v21 = *v122;
    if ( !*v122 )
    {
      ThreadObjectCompartmentId = *v7;
      if ( !*v7 )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v94 = KfRaiseIrql(2u);
      memset(&v133, 0, sizeof(v133));
      _InterlockedIncrement(&dword_1C0218760);
      if ( !KeTestSpinLock(&SpinLock) )
      {
        _InterlockedDecrement(&dword_1C0218760);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v133);
        _InterlockedIncrement(&dword_1C0218760);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v133);
      }
      v95 = (_QWORD **)(qword_1C0218750 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C021874C - 1)));
      for ( i = *v95; i != v95; i = (_QWORD *)*i )
      {
        v21 = (volatile signed __int32 *)(i - 6);
        if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        {
          _InterlockedIncrement(v21 + 8);
          goto LABEL_141;
        }
      }
      v21 = 0LL;
LABEL_141:
      _InterlockedDecrement(&dword_1C0218760);
      KeLowerIrql(v94);
      LOBYTE(InterfaceScopeZoneInline) = (_BYTE)v122;
      *v122 = v21;
      if ( !v21 )
        goto LABEL_172;
    }
    v22 = (const IN6_ADDR *)(v8 + 10);
  }
  *(_BYTE *)(a7 + 12) = (*(__int64 (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)v21 + 5) + 168LL))(v22);
  v23 = *((_DWORD *)v8 + 6);
  if ( (v23 & 0xF0000000) == 0x10000000 )
  {
    InterfaceByIndex = (void *)IppFindInterfaceByIndex(v21, v23 & 0xFFFFFFF);
    LOBYTE(InterfaceScopeZoneInline) = 0;
    if ( !InterfaceByIndex )
      goto LABEL_172;
    v23 = 0;
  }
  v24 = *((_QWORD *)v21 + 5);
  InterfaceScopeZoneInline = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v24 + 168))(v22);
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
      v26 = *v21 ^ v23;
LABEL_21:
      v23 ^= v25 & v26;
LABEL_22:
      InterfaceScopeZoneInline = (*(__int64 (__fastcall **)(const IN6_ADDR *))(*((_QWORD *)v21 + 5) + 176LL))(v22);
      v27 = 0LL;
      LODWORD(v122) = -1073741275;
      if ( !InterfaceScopeZoneInline )
        goto LABEL_208;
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
LABEL_208:
          Path = -1073741305;
          goto LABEL_27;
        }
      }
LABEL_24:
      Path = IppFindOrCreatePath((_DWORD)v21, (_DWORD)v22, v23, (_DWORD)InterfaceByIndex, v27, (__int64)&Entry);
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
        v30 = *(_QWORD *)Entry;
        if ( *(_WORD *)v127 != (_WORD)v27
          || v123[5] != (_WORD)v27
          || v123[6] != (_WORD)v27
          || v123[7] != (_WORD)v27
          || v123[8] != (_WORD)v27
          || (v31 = 1, v123[9] != 0xFFFF) )
        {
          v31 = v27;
        }
        v32 = *(_QWORD *)(v30 + 16);
        v33 = *(_DWORD *)(v32 + 8);
        v34 = *(__m128i **)v32;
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
            v140 = 0LL;
            if ( (((unsigned __int8)&v135 + 80) & 1) != 0 )
              v140 = v35;
            v37 = (__m128i *)&Buf2[8];
            if ( (((unsigned __int8)&v135 + 80) & 1) != 0 )
              v37 = &v140;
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
            goto LABEL_44;
          }
          v102 = *(_WORD *)&Buf2[22] == 256;
LABEL_161:
          if ( v102 )
          {
LABEL_45:
            v33 = v27;
            v139 = v27;
LABEL_46:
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
                  goto LABEL_51;
              }
            }
            else
            {
LABEL_51:
              v43 = v128;
              v44 = *(_QWORD *)&Buf2[16];
              v45 = 28 * v41;
              *(_OWORD *)(v45 + v128) = *(_OWORD *)Buf2;
              *(_QWORD *)(v45 + v43 + 16) = v44;
              *(_DWORD *)(v45 + v43 + 24) = v33;
              v40 = (*v129)++;
            }
            *(_DWORD *)v126 = v40;
            if ( *(_BYTE *)(*((_QWORD *)v21 + 5) + 19721LL) == (_BYTE)v27 )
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
                  goto LABEL_57;
                }
              }
              v103 = v27;
              if ( ((v48 ^ v47) & 0x80u) == 0 )
              {
                do
                  ++v103;
                while ( ((1 << (7 - v103)) & v47) == ((1 << (7 - v103)) & v48) );
              }
              v49 = v103 + 8 * v46;
              v27 = 0LL;
LABEL_57:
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
              if ( (unsigned int)v49 > *(_DWORD *)(v30 + 188) )
                *(_BYTE *)(a7 + 13) = *(_BYTE *)(v30 + 188);
            }
            else
            {
              *(_BYTE *)(a7 + 13) = v27;
            }
            v141[4] = 0LL;
            v50 = (char *)v27;
            v51 = KfRaiseIrql(2u);
            memset(&v134, 0, sizeof(v134));
            _InterlockedIncrement(&dword_1C021D9C8);
            if ( !KeTestSpinLock(&PrefixPolicyTable) )
            {
              _InterlockedDecrement(&dword_1C021D9C8);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v134);
              _InterlockedIncrement(&dword_1C021D9C8);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v134);
            }
            if ( !dword_1C021D9D0 )
              goto LABEL_218;
            v52 = (char *)Src;
            v53 = (unsigned int)dword_1C021D9D0;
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
                  goto LABEL_73;
                v54 -= 8;
              }
              if ( (!v54 || (unsigned __int8)*v55 >> (8 - v54) == (unsigned __int8)*v56 >> (8 - v54))
                && (!v50 || *((_DWORD *)v50 + 4) < *((_DWORD *)v52 + 4)) )
              {
                v50 = v52;
              }
LABEL_73:
              v52 += 28;
              --v53;
            }
            while ( v53 );
            if ( !v50 )
LABEL_218:
              v50 = (char *)&NullPrefixPolicy;
            v59 = *(volatile signed __int32 **)(v50 + 20);
            _InterlockedDecrement(&dword_1C021D9C8);
            v119 = v59;
            KeLowerIrql(v51);
            if ( v118 != HIDWORD(v119) && v118 != -1 && HIDWORD(v119) != -1 )
              *(_BYTE *)a7 |= 8u;
            v60 = *(_BYTE *)a7 & 0xFD | (*(_BYTE *)(a7 + 12) != *(_DWORD *)(*(_QWORD *)(v30 + 16) + 8LL) >> 28 ? 2 : 0);
            *(_BYTE *)a7 = v60;
            if ( *(_DWORD *)(v30 + 104) != 4 )
              *(_BYTE *)a7 = v60 | 4;
            v61 = **(_QWORD **)(*(_QWORD *)Entry + 8LL) + 768LL;
            v62 = KfRaiseIrql(2u);
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v64 = ((LockArray_high & *(_DWORD *)(v61 + 8)) + 1LL) << 6;
            memset(&v135, 0, sizeof(v135));
            _InterlockedIncrement((volatile signed __int32 *)(v64 + v61));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v61) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v64 + v61));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v61, &v135);
              _InterlockedIncrement((volatile signed __int32 *)(v64 + v61));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v135);
            }
            v65 = *((_QWORD *)Entry + 21);
            if ( v65 )
            {
              if ( *(_DWORD *)v65 == 1634496585 )
              {
                v97 = *(_QWORD *)(v65 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v97
                                                  + (unsigned int)(*(_DWORD *)(v97 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v97 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v97 + 24), 2uLL);
              }
              else if ( *(_DWORD *)v65 == 1701736521 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v65 + 4));
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v61 + 8)) + 1LL) << 6)
                                                            + v61));
            KeLowerIrql(v62);
            if ( v65 )
            {
              *(_DWORD *)(a7 + 4) = *(_DWORD *)(*(_QWORD *)(v65 + 8) + 416LL);
              v69 = *(_QWORD *)(*(_QWORD *)(v65 + 8) + 48LL);
              LOBYTE(v66) = *(_BYTE *)a7 & 0x7F | (*(_DWORD *)(v69 + 20) != 131 ? 0 : 0x80);
              *(_BYTE *)a7 = v66;
              if ( *(_DWORD *)v65 == 1701736521 )
              {
                if ( *(_BYTE *)(v65 + 68)
                  || *(_DWORD *)(*(_QWORD *)(v65 + 16) + 88LL) != 1
                  || (*(_BYTE *)(*(_QWORD *)(v65 + 8) + 411LL) & 8) != 0 )
                {
                  *(_BYTE *)a7 = v66 | 1;
                }
                v70 = **(_QWORD **)(*(_QWORD *)Entry + 8LL) + 768LL;
                v71 = KfRaiseIrql(2u);
                v72 = HIDWORD(KeGetPcr()[1].LockArray);
                v73 = ((v72 & *(_DWORD *)(v70 + 8)) + 1LL) << 6;
                memset(&v136, 0, sizeof(v136));
                _InterlockedIncrement((volatile signed __int32 *)(v73 + v70));
                if ( !KeTestSpinLock((PKSPIN_LOCK)v70) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v73 + v70));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v70, &v136);
                  _InterlockedIncrement((volatile signed __int32 *)(v73 + v70));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v136);
                }
                v74 = *((_QWORD *)Entry + 20);
                if ( v74 )
                  _InterlockedIncrement((volatile signed __int32 *)(v74 + 32));
                _InterlockedDecrement((volatile signed __int32 *)((((v72 & *(_DWORD *)(v70 + 8)) + 1LL) << 6) + v70));
                KeLowerIrql(v71);
                if ( v74 )
                {
                  memset(v141, 0, 48);
                  memset(v142, 0, 0x48uLL);
                  v75 = v142;
                  if ( *(int **)(**(_QWORD **)(v65 + 8) + 40LL) == &Ipv4Global )
                    v75 = v141;
                  v76 = **(_QWORD **)(v74 + 48) + 192LL;
                  v77 = KfRaiseIrql(2u);
                  v78 = HIDWORD(KeGetPcr()[1].LockArray);
                  v79 = *(_DWORD *)(v76 + 8);
                  NewIrql = v77;
                  v126 = v78;
                  v80 = ((v78 & v79) + 1LL) << 6;
                  memset(&v137, 0, sizeof(v137));
                  _InterlockedIncrement((volatile signed __int32 *)(v80 + v76));
                  if ( !KeTestSpinLock((PKSPIN_LOCK)v76) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(v80 + v76));
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v76, &v137);
                    _InterlockedIncrement((volatile signed __int32 *)(v80 + v76));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v137);
                  }
                  v81 = *(_QWORD **)(v74 + 48);
                  v112 = 0;
                  v113 = 0;
                  v130 = 0LL;
                  v124 = 0LL;
                  v125 = 0LL;
                  v116 = 0;
                  v82 = *(_QWORD *)(*v81 + 40LL);
                  v83 = *(_BYTE *)(v74 + 28);
                  if ( v83 < 0 )
                  {
                    LODWORD(v122) = 0;
                    if ( (v83 & 1) != 0 || (v84 = *(_QWORD *)(v74 + 144)) == 0 )
                      v85 = v81[2];
                    else
                      v85 = *(_QWORD *)(*(_QWORD *)(v84 + 16) + 16LL);
                    PtGetKey(v74, &v130, &v116);
                    (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v82 + 192))(
                      v130,
                      v116,
                      &v124,
                      &v112,
                      &v125,
                      &v113);
                    if ( (int *)v82 == &Ipv4Global )
                    {
                      v86 = *v124;
                      v75[8] = v112;
                      v87 = v125;
                      *((_DWORD *)v75 + 1) = v86;
                      *((_QWORD *)v75 + 4) = v85;
                      v88 = *v87;
                      v75[16] = v113;
                      v89 = *(_QWORD *)(v74 + 48);
                      *((_DWORD *)v75 + 3) = v88;
                      v90 = *(_QWORD *)(v89 + 16);
                      LODWORD(v89) = *(_DWORD *)(v74 + 160);
                      *((_QWORD *)v75 + 3) = v90;
                      *((_DWORD *)v75 + 10) = v89;
                    }
                    else
                    {
                      v104 = *(_OWORD *)v124;
                      v75[20] = v112;
                      v105 = (__int128 *)v125;
                      *(_OWORD *)(v75 + 4) = v104;
                      *((_QWORD *)v75 + 6) = v85;
                      v106 = *v105;
                      v75[38] = v113;
                      v107 = *(_QWORD *)(v74 + 48);
                      *(_OWORD *)(v75 + 22) = v106;
                      v108 = *(_OWORD *)(v74 + 160);
                      *((_QWORD *)v75 + 5) = *(_QWORD *)(v107 + 16);
                      *(_OWORD *)(v75 + 56) = v108;
                    }
                  }
                  v91 = NewIrql;
                  _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v126 & *(_DWORD *)(v76 + 8)) + 1LL) << 6)
                                                                  + v76));
                  KeLowerIrql(v91);
                  if ( (int)v122 < 0 )
                  {
                    *(_BYTE *)a7 |= 1u;
                  }
                  else
                  {
                    v67 = *(char **)(v65 + 8);
                    v68 = &Ipv4Global;
                    v66 = v142[20];
                    v69 = *(_QWORD *)v67;
                    if ( *(int **)(*(_QWORD *)v67 + 40LL) == &Ipv4Global )
                      v66 = BYTE8(v141[0]);
                    if ( !(_BYTE)v66 && *(_DWORD *)(*(_QWORD *)(v65 + 8) + 420LL) <= 1u && v67[411] >= 0 )
                      *(_BYTE *)(a7 + 1) |= 1u;
                  }
                  v131 = v74;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v74 + 32), 0xFFFFFFFF) == 1 )
                    IppFreeRoute(&v131);
                }
              }
              if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v69, v66, v67, v68) )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v65 + 8) + 48LL) + 36LL) & 0x1400) == 0x1400 )
                {
                  v109 = Entry;
                  v114 = 0;
                  RtlAcquireReadLock((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)Entry + 8LL) + 392LL), &v114);
                  WolContext = IppFindWolContext(*v109);
                  if ( !WolContext || !*(_DWORD *)(WolContext + 16) )
                    *(_BYTE *)(a7 + 1) |= 4u;
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*v109 + 8LL) + 400LL));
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
                  IppDereferenceLocalMulticastAddress((_QWORD *)v65);
                }
                else
                {
                  v98 = *(_QWORD *)(v65 + 32);
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)(*(_QWORD *)v98
                                                    + (unsigned int)(*(_DWORD *)(v98 + 16)
                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                    % *(_DWORD *)(v98 + 20)))),
                          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v98 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
                  {
                    IppCleanupLocalAddress((PVOID)v65);
                  }
                }
              }
              else if ( *(_DWORD *)v65 == 1701736521 )
              {
                if ( *(_DWORD *)(v65 + 4) == 2 && (*(_BYTE *)(v65 + 69) & 9) == 8 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v65 + 8) + 316LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v65 + 8) + 344LL) + 56LL));
                }
                if ( *(int *)(v65 + 4) <= 0 )
                  goto LABEL_236;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v65 + 4), 0xFFFFFFFF) == 1 )
                  IppCleanupNeighbor(v65);
              }
            }
            else
            {
              *(_BYTE *)a7 |= 1u;
            }
            v92 = (volatile signed __int32 *)Entry;
            *((_DWORD *)Entry + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( *((_DWORD *)v92 + 20) )
            {
              InterfaceScopeZoneInline = _InterlockedExchangeAdd(v92 + 20, 0xFFFFFFFF);
              if ( InterfaceScopeZoneInline == 1 )
                LOBYTE(InterfaceScopeZoneInline) = IppCleanupPathPrimitive(Entry);
              return InterfaceScopeZoneInline;
            }
LABEL_236:
            KeBugCheck(0x1Cu);
          }
LABEL_44:
          if ( (_DWORD)v39 != 14 )
            goto LABEL_46;
          goto LABEL_45;
        }
        v99 = v34->m128i_i8[1];
        v100 = v34->m128i_i8[0];
        *(IN6_ADDR *)&Buf2[8] = in6addr_v4mappedprefix;
        Buf2[21] = v99;
        *(_WORD *)&Buf2[22] = v34->m128i_i16[1];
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
                LODWORD(v39) = 4;
              }
              else
              {
                LODWORD(v39) = 14;
                if ( v100 == -17 )
                  LODWORD(v39) = 5;
              }
              goto LABEL_160;
            }
          }
          else
          {
            v121 = v27;
            v101 = &v120;
            if ( ((unsigned __int8)&v120 & 3) != 0 )
            {
              v121 = *(_DWORD *)&Buf2[20];
              v101 = &v121;
            }
            if ( *(_WORD *)&Buf2[20] != 0xFEA9 )
            {
              LODWORD(v39) = 14;
              if ( *(_BYTE *)v101 != 127 )
                goto LABEL_160;
            }
          }
        }
        LODWORD(v39) = 2;
LABEL_160:
        v102 = v100 == 127;
        goto LABEL_161;
      }
LABEL_172:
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
      v26 = *((_DWORD *)v21 + 7) ^ v23;
      goto LABEL_21;
    }
  }
LABEL_238:
  *(_BYTE *)a7 |= 1u;
  if ( InterfaceByIndex )
    LOBYTE(InterfaceScopeZoneInline) = IppDereferenceInterface(InterfaceByIndex);
  return InterfaceScopeZoneInline;
}
