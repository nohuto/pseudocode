/*
 * XREFs of IppGetAllBestRouteParameters @ 0x1C003A280
 * Callers:
 *     Ipv6GetAllBestRouteParameters @ 0x1C003C6C0 (Ipv6GetAllBestRouteParameters.c)
 *     Ipv4GetAllBestRouteParameters @ 0x1C003C740 (Ipv4GetAllBestRouteParameters.c)
 * Callees:
 *     IppFindNextHopAtDpcHelper @ 0x1C003A094 (IppFindNextHopAtDpcHelper.c)
 *     IppUpdateBestSourceAddress @ 0x1C003B190 (IppUpdateBestSourceAddress.c)
 *     IppFillUnicastRouteData @ 0x1C003C070 (IppFillUnicastRouteData.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C003C7BC (IppFindBestSourceAddressOnHost.c)
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppCanonicalizeScopeId @ 0x1C0067088 (IppCanonicalizeScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScopeEx @ 0x1C00708B4 (IppFindAddressInScopeEx.c)
 *     IppFindInterfaceByLuid @ 0x1C007F794 (IppFindInterfaceByLuid.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0087E54 (IppGetInterfaceScopeZoneInline.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C008EB14 (INET_IS_ADDR_LOOPBACK.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppFreeRoute @ 0x1C0092E4C (IppFreeRoute.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0093EA4 (IppFindBestSourceAddressOnInterface.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0177448 (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        int a2,
        _QWORD *a3,
        unsigned int a4,
        __int64 a5,
        void *a6,
        unsigned int a7,
        void *a8)
{
  int ThreadObjectCompartmentId; // ebx
  _SLIST_ENTRY *v10; // r14
  _SLIST_ENTRY *Next; // rsi
  KIRQL v12; // r15
  _QWORD **v13; // rcx
  _QWORD *v14; // rax
  volatile signed __int32 *v15; // rdi
  _QWORD *v16; // r12
  __int64 v17; // rdi
  int v18; // r15d
  KIRQL v19; // r13
  _QWORD **v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rbx
  unsigned int v23; // edi
  __int64 v24; // r15
  unsigned int (__fastcall *v25)(void *); // rax
  void *v26; // rbx
  int v27; // eax
  _QWORD *v28; // rbx
  volatile signed __int32 *v29; // r13
  char *v30; // r15
  int v31; // r13d
  char v32; // bl
  PVOID v33; // r12
  unsigned int NextHopAtDpcHelper; // ebx
  volatile signed __int32 *v35; // r9
  _DWORD *v36; // rsi
  __int64 *v37; // rax
  __int64 v38; // rcx
  int v39; // ebx
  __int64 (__fastcall *v40)(char *); // rax
  IN6_ADDR *v41; // rsi
  KIRQL v42; // r15
  char *v43; // r10
  __int64 v44; // r11
  unsigned int v45; // eax
  char *v46; // r9
  unsigned int v47; // ebx
  IN6_ADDR *v48; // r8
  UCHAR v49; // dl
  char v50; // cl
  unsigned __int64 v51; // rax
  __int64 v52; // rsi
  __int64 v53; // rbx
  _QWORD *v54; // rax
  __int64 v55; // rbx
  __int64 v56; // r14
  __int64 v57; // rax
  __int64 v58; // rdx
  IN6_ADDR *v59; // r15
  int v60; // eax
  __int64 v61; // r8
  int v62; // r9d
  int v63; // eax
  int *v64; // rax
  __int64 v65; // rcx
  unsigned int v66; // ebx
  __int64 (__fastcall *v67)(IN6_ADDR *); // rax
  IN6_ADDR *v68; // rsi
  char *v69; // r12
  KIRQL v70; // r15
  char *v71; // r10
  __int64 v72; // r11
  unsigned int v73; // edx
  char *v74; // r9
  unsigned int v75; // ebx
  IN6_ADDR *v76; // r8
  UCHAR v77; // cl
  char v78; // al
  unsigned __int64 v79; // r12
  unsigned __int64 v80; // r12
  __int64 v81; // r13
  __int64 v82; // rbx
  int v83; // edi
  PVOID *v84; // rcx
  PVOID *v85; // rax
  void *v86; // r15
  __int64 v87; // r8
  _SLIST_ENTRY *v88; // rbx
  _SLIST_ENTRY *v89; // rsi
  int updated; // r14d
  __int64 v91; // r10
  volatile signed __int32 *v92; // r12
  __int64 v93; // rcx
  void *v94; // rdi
  int v95; // r15d
  __int64 v96; // r12
  _SLIST_ENTRY *v97; // rdi
  __int64 v98; // r15
  char *v99; // rdx
  __int64 v100; // r15
  PIO_WORKITEM *v101; // rcx
  __int64 v102; // rdx
  int v103; // eax
  __int64 v105; // r12
  _SLIST_ENTRY *v106; // rdi
  __int64 v107; // r15
  _DWORD *v108; // rdx
  int v109; // ecx
  int v110; // eax
  int v111; // edx
  int v112; // ecx
  int v113; // eax
  int v114; // edx
  int v115; // ebx
  volatile signed __int32 *v116; // r15
  int Path; // eax
  __int64 v118; // r14
  KIRQL v119; // r12
  unsigned int LockArray_high; // r15d
  volatile signed __int32 *v121; // rsi
  _SLIST_ENTRY *v122; // r8
  PSLIST_ENTRY v123; // rdx
  bool v124; // zf
  int InterfaceScopeZoneInline; // eax
  int v126; // eax
  unsigned int v127; // r8d
  __int64 v128; // rdx
  __int64 AddressInScope; // rax
  __int64 BestSourceAddressOnHost; // rax
  _SLIST_ENTRY *v131; // r10
  __int64 v132; // rdx
  int v133; // eax
  int v134; // r8d
  __int64 v135; // r14
  unsigned int v136; // r15d
  char *v137; // rax
  char *v138; // rsi
  _SLIST_ENTRY *v139; // rcx
  _SLIST_ENTRY *v140; // r9
  __int64 v141; // r8
  unsigned int v142; // r8d
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  PVOID Buffer; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  KIRQL v146; // [rsp+50h] [rbp-B0h]
  __int64 v147; // [rsp+58h] [rbp-A8h]
  volatile signed __int32 *InterfaceByLuid; // [rsp+60h] [rbp-A0h]
  int v149; // [rsp+6Ch] [rbp-94h] BYREF
  void *Buf1; // [rsp+70h] [rbp-90h]
  PVOID Context; // [rsp+78h] [rbp-88h]
  int v152; // [rsp+80h] [rbp-80h]
  PSLIST_ENTRY ListEntry; // [rsp+88h] [rbp-78h] BYREF
  __int64 v154; // [rsp+90h] [rbp-70h]
  volatile signed __int32 *v155; // [rsp+98h] [rbp-68h]
  __int64 v156; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v157; // [rsp+A8h] [rbp-58h] BYREF
  _SLIST_ENTRY *v158; // [rsp+B0h] [rbp-50h] BYREF
  __int64 BestSourceAddressOnInterface; // [rsp+B8h] [rbp-48h]
  int v160; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v161; // [rsp+C8h] [rbp-38h]
  int v162[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v163; // [rsp+D8h] [rbp-28h]
  __int64 v164; // [rsp+E0h] [rbp-20h]
  _QWORD *v165; // [rsp+E8h] [rbp-18h]
  _SLIST_ENTRY *v166; // [rsp+F0h] [rbp-10h] BYREF
  size_t v167; // [rsp+F8h] [rbp-8h] BYREF
  int v168; // [rsp+100h] [rbp+0h] BYREF
  int v169[2]; // [rsp+108h] [rbp+8h] BYREF
  void *v170; // [rsp+110h] [rbp+10h]
  size_t v171; // [rsp+118h] [rbp+18h] BYREF
  int v172; // [rsp+120h] [rbp+20h]
  int v173[2]; // [rsp+128h] [rbp+28h]
  struct _KLOCK_QUEUE_HANDLE v174; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v176; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v177; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v178; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v179; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+1C0h] [rbp+C0h] BYREF
  IN6_ADDR v181; // [rsp+1D8h] [rbp+D8h] BYREF
  IN6_ADDR v182; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v183[3]; // [rsp+1F8h] [rbp+F8h] BYREF
  PVOID RestartKey[2]; // [rsp+210h] [rbp+110h] BYREF
  __int128 v185; // [rsp+220h] [rbp+120h] BYREF

  ThreadObjectCompartmentId = a2;
  v164 = a5;
  Buf1 = a6;
  v165 = a3;
  v10 = 0LL;
  v166 = (_SLIST_ENTRY *)a1;
  Next = 0LL;
  v157 = a4;
  v170 = a8;
  v147 = 0LL;
  InterfaceByLuid = 0LL;
  ListEntry = 0LL;
  v154 = 0LL;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v12 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19848), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v13 = (_QWORD **)(*(_QWORD *)(a1 + 19840)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19836) - 1)));
  v14 = *v13;
  if ( *v13 == v13 )
  {
LABEL_177:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
    KeLowerIrql(v12);
  }
  else
  {
    while ( 1 )
    {
      v15 = (volatile signed __int32 *)(v14 - 6);
      Context = v14 - 6;
      if ( *((_DWORD *)v14 - 12) == ThreadObjectCompartmentId )
        break;
      v14 = (_QWORD *)*v14;
      if ( v14 == v13 )
        goto LABEL_177;
    }
    _InterlockedIncrement(v15 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19856));
    KeLowerIrql(v12);
    if ( v15 )
    {
      v16 = v15 + 10;
      v17 = *((_QWORD *)v15 + 5);
      memset(v183, 0, sizeof(v183));
      NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v183, (char *)v183 + 4);
      v18 = HIDWORD(v183[0]);
      if ( !HIDWORD(v183[0]) )
        v18 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v19 = KfRaiseIrql(2u);
      memset(&v176, 0, sizeof(v176));
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 19856));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v17 + 19848)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 19856));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v17 + 19848), &v176);
        _InterlockedIncrement((volatile signed __int32 *)(v17 + 19856));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v176);
      }
      v20 = (_QWORD **)(*(_QWORD *)(v17 + 19840) + 16LL * (v18 & (unsigned int)(*(_DWORD *)(v17 + 19836) - 1)));
      v21 = *v20;
      if ( *v20 == v20 )
      {
LABEL_180:
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 19856));
        KeLowerIrql(v19);
      }
      else
      {
        while ( 1 )
        {
          v22 = v21 - 6;
          if ( *((_DWORD *)v21 - 12) == v18 )
            break;
          v21 = (_QWORD *)*v21;
          if ( v21 == v20 )
            goto LABEL_180;
        }
        _InterlockedIncrement((volatile signed __int32 *)v22 + 8);
        _InterlockedDecrement((volatile signed __int32 *)(v17 + 19856));
        KeLowerIrql(v19);
        if ( v22 )
        {
          *(_OWORD *)&v183[1] = *(_OWORD *)((char *)v22 + 4);
          if ( *((int *)v22 + 8) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v22[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v22);
        }
      }
      if ( HIDWORD(v183[0]) != *(_DWORD *)Context )
      {
        v128 = v183[1] - *(_QWORD *)((char *)Context + 4);
        if ( v183[1] == *(_QWORD *)((char *)Context + 4) )
          v128 = v183[2] - *(_QWORD *)((char *)Context + 12);
        if ( v128 && v183[0] != 0x1FFFFFFFFLL )
        {
          NextHopAtDpcHelper = -1073741275;
          v100 = 0LL;
          v29 = 0LL;
          goto LABEL_115;
        }
      }
      v23 = a7;
      v24 = *v16;
      v25 = *(unsigned int (__fastcall **)(void *))(*v16 + 168LL);
      if ( a7 >> 28 )
      {
        if ( a7 >> 28 != v25(Buf1) )
          goto LABEL_197;
        v26 = Buf1;
      }
      else
      {
        v26 = Buf1;
        v23 = a7 & 0xFFFFFFF | (v25(Buf1) << 28);
        a7 = v23;
      }
      if ( (v23 & 0xF0000000) == 0xE0000000 )
      {
        if ( (v23 & 0xFFFFFFF) != 0 )
          goto LABEL_197;
        v27 = *(_DWORD *)Context;
      }
      else
      {
        if ( !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v24 + 28), v26) )
          goto LABEL_25;
        if ( (v23 & 0xFFFFFFF) != 0 )
          goto LABEL_197;
        v27 = *((_DWORD *)Context + 7);
      }
      v23 ^= (v23 ^ v27) & 0xFFFFFFF;
      a7 = v23;
LABEL_25:
      v28 = v165;
      if ( !((unsigned int (__fastcall *)(_QWORD *))v166[11].Next)(v165) )
      {
        if ( !v164 )
        {
          LODWORD(v29) = 0;
          goto LABEL_28;
        }
        InterfaceByLuid = (volatile signed __int32 *)IppFindInterfaceByLuid(v166);
        v29 = InterfaceByLuid;
        if ( InterfaceByLuid )
        {
LABEL_160:
          InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v29, v23 >> 28);
          if ( (v23 & 0xFFFFFFF) != 0 )
          {
            if ( (v23 & 0xFFFFFFF) != InterfaceScopeZoneInline )
            {
              v100 = v147;
              NextHopAtDpcHelper = -1073741811;
              goto LABEL_115;
            }
          }
          else
          {
            v23 ^= (v23 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
            a7 = v23;
          }
LABEL_28:
          v30 = (char *)Buf1;
          if ( !(*(unsigned int (__fastcall **)(void *))(*v16 + 176LL))(Buf1) )
            goto LABEL_29;
          v115 = v23;
          v116 = InterfaceByLuid;
          if ( !(*(unsigned int (__fastcall **)(void *))(*v16 + 176LL))(Buf1) )
            goto LABEL_208;
          if ( v147 )
          {
            if ( *(_DWORD *)(v147 + 24) != 1 )
              goto LABEL_208;
            if ( InterfaceByLuid )
            {
              if ( InterfaceByLuid != *(volatile signed __int32 **)(v147 + 8) )
                goto LABEL_208;
              goto LABEL_163;
            }
            v116 = *(volatile signed __int32 **)(v147 + 8);
          }
          if ( !v116 )
            goto LABEL_144;
LABEL_163:
          v126 = IppGetInterfaceScopeZoneInline(v116, v23 >> 28);
          if ( (v23 & 0xFFFFFFF) == 0 )
          {
            v115 = v23 ^ (v23 ^ v126) & 0xFFFFFFF;
            goto LABEL_144;
          }
          if ( (v23 & 0xFFFFFFF) == v126 )
          {
LABEL_144:
            v100 = v147;
            if ( v147 )
              v29 = *(volatile signed __int32 **)(v147 + 8);
            Path = IppFindOrCreatePath((_DWORD)Context, (_DWORD)Buf1, v115, (_DWORD)v29, v147, (__int64)&ListEntry);
            if ( Path == -1073741275 )
            {
              NextHopAtDpcHelper = -1073741252;
              goto LABEL_114;
            }
            NextHopAtDpcHelper = Path;
            if ( Path < 0 )
            {
LABEL_114:
              v29 = InterfaceByLuid;
              goto LABEL_115;
            }
            v118 = **((_QWORD **)&ListEntry->Next->Next + 1) + 768LL;
            v119 = KfRaiseIrql(2u);
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v121 = (volatile signed __int32 *)(v118 + (((LockArray_high & *(_DWORD *)(v118 + 8)) + 1LL) << 6));
            memset(&v174, 0, sizeof(v174));
            _InterlockedIncrement(v121);
            if ( !KeTestSpinLock((PKSPIN_LOCK)v118) )
            {
              _InterlockedDecrement(v121);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v118, &v174);
              _InterlockedIncrement(v121);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v174);
            }
            Next = ListEntry[10].Next;
            if ( Next )
              _InterlockedIncrement((volatile signed __int32 *)&Next[2]);
            _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v118 + 8)) + 1LL) << 6)
                                                            + v118));
            KeLowerIrql(v119);
            if ( !Next )
            {
              v30 = (char *)Buf1;
LABEL_29:
              v31 = 0;
              v146 = KfRaiseIrql(2u);
              v156 = 0LL;
              v32 = 0;
LABEL_30:
              v158 = 0LL;
              while ( 1 )
              {
                v149 = 0;
                v33 = Context;
                LOBYTE(DeleteCount) = v32 == 0;
                NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                                       Context,
                                       (__int64)InterfaceByLuid,
                                       v30,
                                       v23,
                                       v147,
                                       DeleteCount,
                                       (__int64)Buffer,
                                       &v156,
                                       &v158,
                                       &v149);
                if ( (NextHopAtDpcHelper & 0x80000000) != 0 )
                {
                  v36 = (_DWORD *)v156;
                  goto LABEL_172;
                }
                v32 = 0;
                v35 = InterfaceByLuid;
                v155 = InterfaceByLuid;
                v36 = (_DWORD *)v156;
                v10 = 0LL;
                BestSourceAddressOnInterface = v147;
                v154 = v156;
                if ( *(_DWORD *)v156 == 1634496585 && *(_DWORD *)(v156 + 24) == 4 )
                {
                  v35 = *(volatile signed __int32 **)(v156 + 8);
                  v155 = v35;
                }
                v37 = *(__int64 **)(v156 + 8);
                v163 = (__int64)v37;
                if ( v147 )
                {
                  CarAcquireCacheAwareReference(*(_QWORD *)(v147 + 32), 1LL);
                }
                else
                {
                  if ( !v35 )
                  {
                    v161 = *v37;
                    *(_QWORD *)v162 = 0LL;
                    v160 = 0;
                    v38 = *(_QWORD *)(v161 + 40);
                    v39 = *(unsigned __int16 *)(*(_QWORD *)(v38 + 16) + 6LL);
                    v40 = *(__int64 (__fastcall **)(char *))(v38 + 168);
                    v171 = *(unsigned __int16 *)(*(_QWORD *)(v38 + 16) + 6LL);
                    v152 = v40(v30);
                    v41 = (IN6_ADDR *)v30;
                    v182 = 0LL;
                    if ( v39 != 16 )
                    {
                      v109 = *(_DWORD *)v30;
                      v41 = &v182;
                      v110 = *(_DWORD *)v30;
                      v111 = *(_DWORD *)v30 >> 8;
                      v182 = in6addr_v4mappedprefix;
                      v182.u.Byte[12] = v109;
                      v182.u.Byte[15] = HIBYTE(v109);
                      v182.u.Byte[13] = v111;
                      v182.u.Byte[14] = BYTE2(v110);
                    }
                    v42 = KfRaiseIrql(2u);
                    memset(&v177, 0, sizeof(v177));
                    _InterlockedIncrement(&dword_1C0215268);
                    if ( !KeTestSpinLock(&PrefixPolicyTable) )
                    {
                      _InterlockedDecrement(&dword_1C0215268);
                      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v177);
                      _InterlockedIncrement(&dword_1C0215268);
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v177);
                    }
                    if ( !dword_1C0215270 )
                      goto LABEL_223;
                    v43 = (char *)Src;
                    v44 = (unsigned int)dword_1C0215270;
                    do
                    {
                      v45 = *((_DWORD *)v43 + 4);
                      v46 = v43;
                      v47 = v45;
                      v48 = v41;
                      if ( v45 <= 8 )
                      {
LABEL_44:
                        if ( (!v45 || v48->u.Byte[0] >> (8 - v45) == (unsigned __int8)*v46 >> (8 - v45))
                          && (!v10 || LODWORD(v10[1].Next) < v47) )
                        {
                          v10 = (_SLIST_ENTRY *)v43;
                        }
                      }
                      else
                      {
                        while ( 1 )
                        {
                          v49 = v48->u.Byte[0];
                          v48 = (IN6_ADDR *)((char *)v48 + 1);
                          v50 = *v46++;
                          if ( v49 != v50 )
                            break;
                          v45 -= 8;
                          if ( v45 <= 8 )
                            goto LABEL_44;
                        }
                      }
                      v43 += 28;
                      --v44;
                    }
                    while ( v44 );
                    if ( !v10 )
LABEL_223:
                      v10 = (_SLIST_ENTRY *)&NullPrefixPolicy;
                    v51 = *(unsigned __int64 *)((char *)&v10[1].Next + 4);
                    _InterlockedDecrement(&dword_1C0215268);
                    *(_QWORD *)v173 = HIDWORD(v51);
                    KeLowerIrql(v42);
                    v52 = v161;
                    memset(&v178, 0, sizeof(v178));
                    v53 = v161 + 144;
                    _InterlockedIncrement((volatile signed __int32 *)(v161 + 152));
                    if ( !KeTestSpinLock((PKSPIN_LOCK)v53) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v53 + 8));
                      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v53, &v178);
                      _InterlockedIncrement((volatile signed __int32 *)(v53 + 8));
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v178);
                    }
                    v54 = *(_QWORD **)(v52 + 160);
                    v165 = v54;
                    if ( v54 == (_QWORD *)(v52 + 160) )
                      goto LABEL_100;
                    v55 = v154;
                    while ( 1 )
                    {
                      v56 = (__int64)(v54 - 22);
                      v57 = *(_QWORD *)(v55 + 8);
                      v164 = v56;
                      v58 = *(_QWORD *)(*(_QWORD *)v57 + 40LL);
                      if ( *(_QWORD *)(*(_QWORD *)v56 + 40LL) == v58 )
                      {
                        v59 = (IN6_ADDR *)Buf1;
                        v60 = (*(__int64 (__fastcall **)(void *))(v58 + 168))(Buf1);
                        v61 = *(_QWORD *)(v55 + 8);
                        if ( v60 <= 1 )
                        {
                          v62 = *(_DWORD *)(v56 + 8);
                          v63 = *(_DWORD *)(v61 + 8);
                        }
                        else if ( v60 < 14 )
                        {
                          v62 = *(_DWORD *)(v56 + 4LL * (v60 - 2) + 784) & 0xFFFFFFF;
                          v63 = *(_DWORD *)(v61 + 4LL * (v60 - 2) + 784) & 0xFFFFFFF;
                        }
                        else
                        {
                          v62 = **(_DWORD **)v56;
                          v63 = **(_DWORD **)v61;
                        }
                        Context = v33;
                        if ( v62 == v63 && (v56 == v61 || (*(_BYTE *)(v56 + 408) & 0x30) != 0) )
                          break;
                      }
LABEL_98:
                      v54 = (_QWORD *)*v165;
                      v165 = v54;
                      if ( v54 == (_QWORD *)(v52 + 160) )
                        goto LABEL_99;
                    }
                    memset(&v179, 0, sizeof(v179));
                    _InterlockedIncrement((volatile signed __int32 *)(v56 + 400));
                    if ( !KeTestSpinLock((PKSPIN_LOCK)(v56 + 392)) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v56 + 400));
                      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v56 + 392), &v179);
                      _InterlockedIncrement((volatile signed __int32 *)(v56 + 400));
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v179);
                    }
                    v64 = *(int **)v56;
                    *(_QWORD *)v169 = 0LL;
                    v168 = 0;
                    v65 = *((_QWORD *)v64 + 5);
                    v66 = *(unsigned __int16 *)(*(_QWORD *)(v65 + 16) + 6LL);
                    *(_QWORD *)&v185 = 0LL;
                    DWORD2(v185) = 0;
                    *(_OWORD *)RestartKey = 0LL;
                    v67 = *(__int64 (__fastcall **)(IN6_ADDR *))(v65 + 168);
                    v167 = v66;
                    v172 = v67(v59);
                    v68 = v59;
                    v69 = 0LL;
                    v181 = 0LL;
                    if ( v66 != 16 )
                    {
                      v112 = *(_DWORD *)v59->u.Byte;
                      v68 = &v181;
                      v113 = *(_DWORD *)v59->u.Byte;
                      v114 = *(_DWORD *)v59->u.Byte >> 8;
                      v181 = in6addr_v4mappedprefix;
                      v181.u.Byte[12] = v112;
                      v181.u.Byte[15] = HIBYTE(v112);
                      v181.u.Byte[13] = v114;
                      v181.u.Byte[14] = BYTE2(v113);
                    }
                    v70 = KfRaiseIrql(2u);
                    memset(&v180, 0, sizeof(v180));
                    _InterlockedIncrement(&dword_1C0215268);
                    if ( !KeTestSpinLock(&PrefixPolicyTable) )
                    {
                      _InterlockedDecrement(&dword_1C0215268);
                      KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v180);
                      _InterlockedIncrement(&dword_1C0215268);
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
                    }
                    if ( !dword_1C0215270 )
                      goto LABEL_226;
                    v71 = (char *)Src;
                    v72 = (unsigned int)dword_1C0215270;
                    do
                    {
                      v73 = *((_DWORD *)v71 + 4);
                      v74 = v71;
                      v75 = v73;
                      v76 = v68;
                      if ( v73 <= 8 )
                      {
LABEL_73:
                        if ( (!v73 || v76->u.Byte[0] >> (8 - v73) == (unsigned __int8)*v74 >> (8 - v73))
                          && (!v69 || *((_DWORD *)v69 + 4) < v75) )
                        {
                          v69 = v71;
                        }
                      }
                      else
                      {
                        while ( 1 )
                        {
                          v77 = v76->u.Byte[0];
                          v76 = (IN6_ADDR *)((char *)v76 + 1);
                          v78 = *v74++;
                          if ( v77 != v78 )
                            break;
                          v73 -= 8;
                          if ( v73 <= 8 )
                            goto LABEL_73;
                        }
                      }
                      v71 += 28;
                      --v72;
                    }
                    while ( v72 );
                    if ( !v69 )
LABEL_226:
                      v69 = (char *)&NullPrefixPolicy;
                    v79 = *(_QWORD *)(v69 + 20);
                    _InterlockedDecrement(&dword_1C0215268);
                    v80 = HIDWORD(v79);
                    KeLowerIrql(v70);
                    v81 = v156;
                    v82 = v56 + 608;
                    v83 = v167;
                    *(_OWORD *)RestartKey = 0LL;
                    v185 = 0LL;
                    while ( 1 )
                    {
                      if ( *(_QWORD *)(v82 + 8) )
                      {
                        v84 = (PVOID *)RestartKey[1];
                        if ( !RestartKey[1] )
                          v84 = *(PVOID **)v82;
                        if ( v84 == (PVOID *)v82 )
                          RestartKey[1] = 0LL;
                        else
                          RestartKey[1] = *v84;
                        v85 = 0LL;
                        if ( v84 != (PVOID *)v82 )
                          v85 = v84;
                      }
                      else
                      {
                        v135 = *(unsigned int *)(*(_QWORD *)v82 + 80LL);
                        v136 = *(_DWORD *)(*(_QWORD *)v82 + 88LL);
                        v137 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                         *(PRTL_AVL_TABLE *)v82,
                                         0LL,
                                         0LL,
                                         1u,
                                         &RestartKey[1],
                                         (PULONG)RestartKey,
                                         (char *)&v185 - v135);
                        v138 = v137;
                        if ( !v137 )
                        {
                          v56 = v164;
                          v86 = Buf1;
LABEL_90:
                          if ( *(_QWORD *)v169 )
                          {
                            v87 = *(_QWORD *)(*(_QWORD *)v169 + 32LL);
                            if ( (_InterlockedExchangeAdd64(
                                    (volatile signed __int64 *)(*(_QWORD *)v87
                                                              + (unsigned int)(*(_DWORD *)(v87 + 16)
                                                                             * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                              % *(_DWORD *)(v87 + 20)))),
                                    2uLL) & 1) != 0 )
                              _InterlockedExchangeAdd64((volatile signed __int64 *)(v87 + 24), 2uLL);
                          }
                          _InterlockedDecrement((volatile signed __int32 *)(v56 + 400));
                          v88 = *(_SLIST_ENTRY **)v169;
                          if ( !*(_QWORD *)v169 )
                          {
                            v52 = v161;
                            goto LABEL_97;
                          }
                          v89 = *(_SLIST_ENTRY **)v162;
                          LODWORD(Size) = v171;
                          updated = IppUpdateBestSourceAddress(
                                      v169[0],
                                      (int)v162,
                                      (int)&v160,
                                      (int)&v171 + 4,
                                      v86,
                                      v152,
                                      v173[0],
                                      Size,
                                      v163,
                                      v156);
                          if ( *(_SLIST_ENTRY **)v162 == v88 )
                          {
                            if ( !v89 )
                              goto LABEL_96;
                            v139 = v89;
                          }
                          else
                          {
                            v139 = v88;
                          }
                          IppDereferenceLocalAddress(v139);
LABEL_96:
                          v52 = v161;
                          if ( updated != 1 )
                          {
LABEL_97:
                            v55 = v154;
                            v33 = Context;
                            goto LABEL_98;
                          }
LABEL_99:
                          v23 = a7;
                          v31 = 0;
LABEL_100:
                          _InterlockedDecrement((volatile signed __int32 *)(v52 + 152));
                          v36 = (_DWORD *)v156;
                          v10 = *(_SLIST_ENTRY **)v162;
                          v30 = (char *)Buf1;
                          v32 = 0;
                          v91 = BestSourceAddressOnInterface;
                          v154 = v156;
LABEL_101:
                          v92 = (volatile signed __int32 *)v163;
LABEL_102:
                          v93 = (__int64)v155;
                          goto LABEL_103;
                        }
                        memmove(&v185, &v137[v135], v136);
                        v56 = v164;
                        v85 = (PVOID *)(v138 - 32);
                      }
                      v86 = Buf1;
                      if ( v85 )
                      {
                        LODWORD(Size) = v83;
                        if ( (unsigned int)IppUpdateBestSourceAddress(
                                             (int)v85 - 72,
                                             (int)v169,
                                             (int)&v168,
                                             (int)&v167 + 4,
                                             Buf1,
                                             v172,
                                             v80,
                                             Size,
                                             v56,
                                             v81) != 1 )
                          continue;
                      }
                      goto LABEL_90;
                    }
                  }
                  BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v35, v30, v156);
                  v91 = BestSourceAddressOnInterface;
                  if ( !BestSourceAddressOnInterface )
                    goto LABEL_101;
                }
                v92 = (volatile signed __int32 *)v163;
                BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v163, v30, v36);
                v131 = (_SLIST_ENTRY *)BestSourceAddressOnInterface;
                if ( BestSourceAddressOnHost == BestSourceAddressOnInterface )
                {
                  if ( v155 != v92 )
                    LOBYTE(v149) = v149 | 2;
                }
                else
                {
                  LOBYTE(v149) = v149 | 1;
                }
                if ( BestSourceAddressOnHost )
                {
                  IppDereferenceLocalAddress(BestSourceAddressOnHost);
                  v131 = (_SLIST_ENTRY *)BestSourceAddressOnInterface;
                }
                v10 = v131;
                IppGetInterfaceScopeZoneInline(v92, *((_DWORD *)&v131[1].Next->Next + 2) >> 28);
                v133 = IppGetInterfaceScopeZoneInline(v155, v132);
                if ( v134 != v133 )
                {
                  IppDereferenceLocalAddress(v91);
                  v91 = BestSourceAddressOnInterface;
                  v32 = 1;
                  v10 = 0LL;
                  goto LABEL_102;
                }
LABEL_103:
                if ( (byte_1C0219085 & 0x20) != 0 )
                {
                  if ( v10 )
                    v140 = v10[1].Next->Next;
                  else
                    LODWORD(v140) = 0;
                  if ( v91 )
                    v141 = **(_QWORD **)(v91 + 16);
                  else
                    LODWORD(v141) = 0;
                  IppLogSrcAddrLookupEvent(*(_QWORD *)v92, (_DWORD)v30, v141, (_DWORD)v140, v93, (__int64)v92, v149);
                }
                if ( !v32 )
                  break;
                if ( *v36 == 1634496585 )
                {
                  IppDereferenceLocalAddress(v36);
                }
                else if ( *v36 == 1701736521 )
                {
                  IppDereferenceNeighbor(v36);
                }
                if ( v158 )
                {
                  IppDereferenceRoute(v158);
                  goto LABEL_30;
                }
              }
              if ( v10 )
              {
                Next = v158;
                KeLowerIrql(v146);
                NextHopAtDpcHelper = 0;
                goto LABEL_107;
              }
              NextHopAtDpcHelper = -1073741251;
LABEL_172:
              if ( v158 )
                IppDereferenceRoute(v158);
              if ( v36 )
              {
                if ( *v36 == 1634496585 )
                {
                  IppDereferenceLocalAddress(v36);
                }
                else if ( *v36 == 1701736521 )
                {
                  IppDereferenceNeighbor(v36);
                }
              }
              KeLowerIrql(v146);
              v154 = 0LL;
              v10 = 0LL;
              Next = 0LL;
              goto LABEL_113;
            }
            v10 = ListEntry->Next;
            v122 = ListEntry->Next[2].Next;
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)((char *)v122->Next
                                              + (unsigned int)(LODWORD(v122[1].Next)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % HIDWORD(v122[1].Next)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)&v122[1].Next + 1, 2uLL);
            v31 = 0;
LABEL_107:
            v94 = v170;
            if ( v170 )
            {
              v95 = (int)v166;
              if ( v166 == (_SLIST_ENTRY *)&Ipv4Global )
              {
                memset(v170, 0, 0x68uLL);
                if ( Next )
                  NextHopAtDpcHelper = IppFillUnicastRouteData(
                                         v95,
                                         (_DWORD)Next,
                                         0,
                                         (_DWORD)v94,
                                         (__int64)v94 + 48,
                                         (__int64)v94 + 76,
                                         (__int64)v94 + 84);
                v105 = *((_QWORD *)&v10->Next + 1);
                v106 = v10[1].Next->Next;
                v107 = *(_QWORD *)(*(_QWORD *)v105 + 40LL);
                if ( (*(unsigned int (__fastcall **)(_SLIST_ENTRY *))(v107 + 168))(v106) != 14
                  && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v107 + 28), v106) )
                {
                  v31 = IppGetInterfaceScopeZoneInline(v105, v142) & 0xFFFFFFF;
                }
                v108 = v170;
                *((_DWORD *)v170 + 23) = v31;
                v108[24] = v10[1].Next->Next->Next;
              }
              else
              {
                memset(v170, 0, 0x98uLL);
                if ( Next )
                  NextHopAtDpcHelper = IppFillUnicastRouteData(
                                         v95,
                                         (_DWORD)Next,
                                         0,
                                         (_DWORD)v94,
                                         (__int64)v94 + 72,
                                         (__int64)v94 + 100,
                                         (__int64)v94 + 120);
                v96 = *((_QWORD *)&v10->Next + 1);
                v97 = v10[1].Next->Next;
                v98 = *(_QWORD *)(*(_QWORD *)v96 + 40LL);
                if ( (*(unsigned int (__fastcall **)(_SLIST_ENTRY *))(v98 + 168))(v97) != 14
                  && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v98 + 28), v97) )
                {
                  v31 = IppGetInterfaceScopeZoneInline(v96, v127) & 0xFFFFFFF;
                }
                v99 = (char *)v170;
                *((_DWORD *)v170 + 32) = v31;
                *(_OWORD *)(v99 + 132) = *(_OWORD *)*(_QWORD *)v10[1].Next;
              }
            }
LABEL_113:
            v100 = v147;
            goto LABEL_114;
          }
LABEL_208:
          NextHopAtDpcHelper = -1073741305;
          goto LABEL_113;
        }
        NextHopAtDpcHelper = -1073741275;
        v100 = 0LL;
        goto LABEL_115;
      }
      if ( (unsigned __int8)IppCanonicalizeScopeId(Context, v165, &v157) )
      {
        AddressInScope = IppFindAddressInScopeEx(Context, v157, v28);
        v147 = AddressInScope;
        if ( AddressInScope )
        {
          if ( *(_DWORD *)(AddressInScope + 24) != 1 || *(int *)(AddressInScope + 104) >= 3 )
          {
            if ( *(_DWORD *)(AddressInScope + 24) == 1 )
            {
              v29 = *(volatile signed __int32 **)(AddressInScope + 8);
              InterfaceByLuid = v29;
              _InterlockedIncrement(v29 + 38);
              if ( !v29 )
                goto LABEL_28;
              goto LABEL_160;
            }
            NextHopAtDpcHelper = -1073741811;
            v100 = AddressInScope;
            v29 = 0LL;
LABEL_115:
            v101 = (PIO_WORKITEM *)Context;
            if ( *((int *)Context + 8) <= 0 )
              goto LABEL_257;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 8, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(v101[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v101);
            if ( v100 )
              IppDereferenceLocalAddress(v100);
            if ( v29 )
              IppDereferenceInterface((PVOID)v29);
            if ( ListEntry )
            {
              v123 = ListEntry;
              v124 = LODWORD(ListEntry[5].Next) == 0;
              HIDWORD(ListEntry[5].Next) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              if ( v124 )
                goto LABEL_257;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v123[5], 0xFFFFFFFF) == 1 )
                IppCleanupPathPrimitive(ListEntry);
            }
            if ( Next )
            {
              v166 = Next;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Next[2], 0xFFFFFFFF) == 1 )
                IppFreeRoute(&v166);
            }
            if ( v10 )
              IppDereferenceLocalAddress(v10);
            v102 = v154;
            if ( !v154 )
              return NextHopAtDpcHelper;
            if ( *(_DWORD *)v154 == 1634496585 )
            {
              IppDereferenceLocalAddress(v154);
            }
            else if ( *(_DWORD *)v154 == 1701736521 )
            {
              v103 = *(_DWORD *)(v154 + 4);
              if ( v103 == 2 )
              {
                if ( (*(_BYTE *)(v154 + 69) & 9) != 8 )
                {
LABEL_133:
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v102 + 4), 0xFFFFFFFF) == 1 )
                    IppCleanupNeighbor(v102);
                  return NextHopAtDpcHelper;
                }
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v154 + 8) + 316LL));
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v102 + 8) + 344LL) + 56LL));
                v103 = *(_DWORD *)(v102 + 4);
              }
              if ( v103 > 0 )
                goto LABEL_133;
LABEL_257:
              KeBugCheck(0x1Cu);
            }
            return NextHopAtDpcHelper;
          }
          IppDereferenceLocalAddress(AddressInScope);
          v147 = 0LL;
        }
        v100 = v147;
        NextHopAtDpcHelper = -1073741275;
        v29 = 0LL;
        goto LABEL_115;
      }
LABEL_197:
      NextHopAtDpcHelper = -1073741811;
      v100 = 0LL;
      v29 = 0LL;
      goto LABEL_115;
    }
  }
  return 3221226021LL;
}
