/*
 * XREFs of IppGetAllBestRouteParameters @ 0x1C007450C
 * Callers:
 *     Ipv4GetAllBestRouteParameters @ 0x1C0071830 (Ipv4GetAllBestRouteParameters.c)
 *     Ipv6GetAllBestRouteParameters @ 0x1C0074490 (Ipv6GetAllBestRouteParameters.c)
 * Callees:
 *     IppFindBestSourceAddressOnHost @ 0x1C0049D0C (IppFindBestSourceAddressOnHost.c)
 *     IppCanonicalizeScopeId @ 0x1C004AD2C (IppCanonicalizeScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppFindOrCreatePath @ 0x1C00732D0 (IppFindOrCreatePath.c)
 *     IppUpdateBestSourceAddress @ 0x1C0075530 (IppUpdateBestSourceAddress.c)
 *     IppFillUnicastRouteData @ 0x1C00764BC (IppFillUnicastRouteData.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0076A68 (IppFindNextHopAtDpcHelper.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0079B84 (IppFindBestSourceAddressOnInterface.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086A24 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     IppDereferenceRoute @ 0x1C0099BE8 (IppDereferenceRoute.c)
 *     IppFreeRoute @ 0x1C0099DCC (IppFreeRoute.c)
 *     IppFindAddressInScopeEx @ 0x1C00A2BE8 (IppFindAddressInScopeEx.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C00AB978 (INET_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0185C64 (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        int a2,
        const IN6_ADDR *a3,
        unsigned int a4,
        _QWORD *a5,
        void *a6,
        unsigned int a7,
        void *a8)
{
  int ThreadObjectCompartmentId; // edi
  __int64 v10; // r13
  volatile signed __int32 *v11; // r12
  __int64 v12; // r15
  __int64 v13; // r14
  __int64 v14; // rbx
  KIRQL v15; // si
  _QWORD **v16; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v18; // rbx
  __int64 v19; // rdi
  int v20; // esi
  _QWORD **v21; // rcx
  _QWORD *j; // rax
  _QWORD *v23; // rbx
  unsigned int v24; // edi
  __int64 v25; // rsi
  unsigned int (__fastcall *v26)(void *); // rax
  _WORD *v27; // rbx
  __int64 v28; // rsi
  int v29; // eax
  const IN6_ADDR *v30; // rbx
  __int64 v31; // rsi
  int v32; // ebx
  __int64 v33; // r15
  void *v34; // r14
  char v35; // al
  int NextHopAtDpcHelper; // eax
  _DWORD *v37; // rbx
  unsigned int v38; // esi
  volatile signed __int32 *v39; // rcx
  __int64 v40; // rsi
  __int64 *v41; // rax
  IN6_ADDR *v42; // r13
  __int64 v43; // rcx
  int v44; // esi
  __int64 (__fastcall *v45)(void *); // rax
  IN6_ADDR *v46; // r14
  char *v47; // rbx
  char *v48; // r9
  __int64 v49; // r11
  unsigned int v50; // edx
  char *v51; // r10
  IN6_ADDR *v52; // r8
  UCHAR v53; // cl
  char v54; // al
  __int64 v55; // rax
  __int64 v56; // rsi
  __int64 v57; // rbx
  BOOLEAN v58; // al
  int v59; // r11d
  _QWORD *v60; // rbx
  const IN6_ADDR *v61; // rsi
  __int64 v62; // rax
  __int64 v63; // r14
  __int64 v64; // rdx
  int v65; // eax
  __int64 v66; // r8
  int v67; // edx
  int v68; // eax
  int *v69; // rax
  char *v70; // rbx
  __int64 v71; // rcx
  int v72; // r15d
  __int64 (__fastcall *v73)(IN6_ADDR *); // rax
  IN6_ADDR *v74; // rdi
  char *v75; // r9
  __int64 v76; // r15
  unsigned int v77; // edx
  char *v78; // r10
  IN6_ADDR *v79; // r8
  UCHAR v80; // cl
  char v81; // al
  __int64 v82; // rax
  __int64 v83; // rsi
  __int64 v84; // rbx
  int v85; // edi
  int v86; // r12d
  PVOID *v87; // rcx
  PVOID *v88; // rax
  _QWORD *v89; // r10
  __int64 v90; // rcx
  void *v91; // rbx
  int v92; // edi
  int v93; // ebx
  __int64 v94; // rdi
  unsigned int v95; // eax
  char *v96; // rdx
  __int64 v98; // r8
  _QWORD *v99; // rax
  __int64 v100; // rbx
  __int64 v101; // r14
  int updated; // r15d
  unsigned int v103; // ebx
  volatile signed __int32 *v104; // rsi
  __int64 v105; // rax
  int Path; // eax
  __int64 v107; // rbx
  KIRQL v108; // al
  unsigned int LockArray_high; // r13d
  __int64 v110; // r14
  __int64 v111; // r8
  PVOID v112; // rdx
  __int64 *v113; // rcx
  __int64 v114; // rdi
  int v115; // ebx
  unsigned int v116; // eax
  _DWORD *v117; // rdx
  int v118; // ecx
  int v119; // eax
  int v120; // edx
  int v121; // ecx
  int v122; // eax
  int v123; // edx
  _QWORD *k; // rdx
  __int64 v125; // rax
  int v126; // eax
  __int64 v127; // rax
  int v128; // eax
  unsigned int v129; // r8d
  __int64 v130; // rcx
  bool v131; // zf
  __int64 AddressInScope; // rax
  __int64 BestSourceAddressOnInterface; // rax
  __int64 v134; // r13
  __int64 BestSourceAddressOnHost; // rax
  __int64 v136; // rdx
  int InterfaceScopeZoneInline; // eax
  int v138; // r8d
  __int64 v139; // r15
  unsigned int v140; // r13d
  char *v141; // rax
  char *v142; // r14
  __int64 v143; // rcx
  __int64 v144; // r9
  __int64 v145; // r8
  unsigned int v146; // r8d
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  PVOID Buffer; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrqla; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrqlb; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrqlc; // [rsp+50h] [rbp-B0h]
  KIRQL v154; // [rsp+51h] [rbp-AFh]
  KIRQL v155; // [rsp+51h] [rbp-AFh]
  volatile signed __int32 *Context; // [rsp+58h] [rbp-A8h]
  KIRQL v157; // [rsp+60h] [rbp-A0h]
  int v158; // [rsp+64h] [rbp-9Ch] BYREF
  void *Buf1; // [rsp+68h] [rbp-98h]
  __int64 v160; // [rsp+70h] [rbp-90h]
  int v161; // [rsp+78h] [rbp-88h]
  PVOID Entry; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v163; // [rsp+88h] [rbp-78h]
  __int64 v164; // [rsp+90h] [rbp-70h] BYREF
  __int64 v165; // [rsp+98h] [rbp-68h]
  unsigned int v166; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v167; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v168; // [rsp+B0h] [rbp-50h]
  __int64 v169; // [rsp+B8h] [rbp-48h]
  int v170[2]; // [rsp+C0h] [rbp-40h]
  int v171; // [rsp+C8h] [rbp-38h] BYREF
  const IN6_ADDR *v172; // [rsp+D0h] [rbp-30h]
  _QWORD *v173; // [rsp+D8h] [rbp-28h]
  int v174[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v175; // [rsp+E8h] [rbp-18h]
  int v176; // [rsp+ECh] [rbp-14h] BYREF
  int v177; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD v178[3]; // [rsp+F4h] [rbp-Ch] BYREF
  __int64 v179; // [rsp+100h] [rbp+0h]
  void *v180; // [rsp+108h] [rbp+8h]
  volatile signed __int32 *v181; // [rsp+110h] [rbp+10h]
  int v182; // [rsp+118h] [rbp+18h] BYREF
  _DWORD v183[3]; // [rsp+11Ch] [rbp+1Ch]
  _QWORD *v184; // [rsp+128h] [rbp+28h]
  __int64 v185; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v186; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v187; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v188; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v189; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v190; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v191; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v193; // [rsp+1E0h] [rbp+E0h] BYREF
  IN6_ADDR v194; // [rsp+1F8h] [rbp+F8h] BYREF
  IN6_ADDR v195; // [rsp+208h] [rbp+108h] BYREF
  _QWORD v196[3]; // [rsp+218h] [rbp+118h] BYREF
  PVOID RestartKey[2]; // [rsp+230h] [rbp+130h] BYREF
  __int128 v198; // [rsp+240h] [rbp+140h] BYREF

  ThreadObjectCompartmentId = a2;
  v168 = a1;
  v172 = a3;
  v10 = 0LL;
  v166 = a4;
  v11 = 0LL;
  Buf1 = a6;
  v12 = 0LL;
  v180 = a8;
  v13 = 0LL;
  v160 = 0LL;
  Entry = 0LL;
  if ( !a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v14 = a1 + 19848;
  v15 = KfRaiseIrql(2u);
  memset(&v187, 0, sizeof(v187));
  _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v14) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &v187);
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v187);
  }
  v16 = (_QWORD **)(*(_QWORD *)(v168 + 19840)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v168 + 19836) - 1)));
  for ( i = *v16; i != v16; i = (_QWORD *)*i )
  {
    v18 = (volatile signed __int32 *)(i - 6);
    Context = (volatile signed __int32 *)(i - 6);
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement(v18 + 8);
      goto LABEL_9;
    }
  }
  v18 = 0LL;
  Context = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(v168 + 19856));
  KeLowerIrql(v15);
  if ( !v18 )
    return 3221226021LL;
  v19 = *((_QWORD *)v18 + 5);
  memset(v196, 0, sizeof(v196));
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v196, (char *)v196 + 4);
  v20 = HIDWORD(v196[0]);
  if ( !HIDWORD(v196[0]) )
    v20 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  NewIrql = KfRaiseIrql(2u);
  memset(&v188, 0, sizeof(v188));
  _InterlockedIncrement((volatile signed __int32 *)(v19 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v19 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v19 + 19848), &v188);
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v188);
  }
  v21 = (_QWORD **)(*(_QWORD *)(v19 + 19840) + 16LL * (v20 & (unsigned int)(*(_DWORD *)(v19 + 19836) - 1)));
  for ( j = *v21; j != v21; j = (_QWORD *)*j )
  {
    v23 = j - 6;
    if ( *((_DWORD *)j - 12) == v20 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v23 + 8);
      goto LABEL_18;
    }
  }
  v23 = 0LL;
LABEL_18:
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 19856));
  KeLowerIrql(NewIrql);
  if ( v23 )
  {
    *(_OWORD *)&v196[1] = *(_OWORD *)((char *)v23 + 4);
    if ( *((int *)v23 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v23[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v23);
  }
  if ( HIDWORD(v196[0]) != *Context )
  {
    v130 = v196[1] - *(_QWORD *)(Context + 1);
    if ( v196[1] == *(_QWORD *)(Context + 1) )
      v130 = v196[2] - *(_QWORD *)(Context + 3);
    if ( v130 && v196[0] != 0x1FFFFFFFFLL )
      goto LABEL_214;
  }
  v24 = a7;
  v25 = *((_QWORD *)Context + 5);
  v26 = *(unsigned int (__fastcall **)(void *))(v25 + 168);
  if ( a7 >> 28 )
  {
    if ( a7 >> 28 != v26(Buf1) )
      goto LABEL_288;
    v27 = Buf1;
  }
  else
  {
    v27 = Buf1;
    v24 = a7 & 0xFFFFFFF | (v26(Buf1) << 28);
    a7 = v24;
  }
  if ( (v24 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v24 & 0xFFFFFFF) != 0 )
      goto LABEL_288;
    v28 = (__int64)Context;
    v29 = *Context ^ v24;
    goto LABEL_28;
  }
  if ( *(_WORD *)(v25 + 28) == 23 )
  {
    if ( *v27 || v27[1] || v27[2] || v27[3] || v27[4] || v27[5] || v27[6] )
      goto LABEL_166;
    v131 = v27[7] == 256;
  }
  else
  {
    v131 = *(_BYTE *)v27 == 127;
  }
  if ( v131 )
  {
    if ( (v24 & 0xFFFFFFF) != 0 )
      goto LABEL_288;
    v28 = (__int64)Context;
    v29 = *((_DWORD *)Context + 7) ^ v24;
LABEL_28:
    v24 ^= v29 & 0xFFFFFFF;
    a7 = v24;
    goto LABEL_29;
  }
LABEL_166:
  v28 = (__int64)Context;
LABEL_29:
  v30 = v172;
  if ( (*(unsigned int (__fastcall **)(const IN6_ADDR *))(v168 + 176))(v172) )
  {
    if ( IppCanonicalizeScopeId(v28, v172, (int *)&v166) )
    {
      AddressInScope = IppFindAddressInScopeEx(v28, v166, v30);
      v31 = 0LL;
      v160 = AddressInScope;
      if ( !AddressInScope )
        goto LABEL_214;
      if ( *(_DWORD *)(AddressInScope + 24) == 1 && *(int *)(AddressInScope + 104) < 3 )
      {
        IppDereferenceLocalAddress(AddressInScope);
        v160 = 0LL;
        goto LABEL_214;
      }
      if ( *(_DWORD *)(AddressInScope + 24) == 1 )
      {
        v11 = *(volatile signed __int32 **)(AddressInScope + 8);
        _InterlockedIncrement(v11 + 38);
        if ( !v11 )
          goto LABEL_31;
        goto LABEL_177;
      }
    }
LABEL_288:
    v38 = -1073741811;
    goto LABEL_113;
  }
  v31 = (__int64)a5;
  if ( !a5 )
    goto LABEL_31;
  NewIrqlc = KfRaiseIrql(2u);
  memset(&v189, 0, sizeof(v189));
  _InterlockedIncrement((volatile signed __int32 *)(v168 + 19872));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v168 + 19864)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v168 + 19872));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v168 + 19864), &v189);
    _InterlockedIncrement((volatile signed __int32 *)(v168 + 19872));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v189);
  }
  for ( k = *(_QWORD **)(v168 + 19880); ; k = (_QWORD *)*k )
  {
    if ( k == (_QWORD *)(v168 + 19880) )
    {
      v31 = 0LL;
      v11 = 0LL;
      goto LABEL_176;
    }
    v11 = (volatile signed __int32 *)(k - 20);
    if ( *a5 == *(k - 18) )
      break;
  }
  _InterlockedIncrement(v11 + 38);
  v31 = 0LL;
LABEL_176:
  _InterlockedDecrement((volatile signed __int32 *)(v168 + 19872));
  KeLowerIrql(NewIrqlc);
  if ( !v11 )
  {
LABEL_214:
    v38 = -1073741275;
    goto LABEL_113;
  }
LABEL_177:
  v125 = v24 >> 28;
  if ( (unsigned int)v125 <= 1 )
  {
    v126 = *((_DWORD *)v11 + 2);
  }
  else if ( (unsigned int)v125 >= 0xE )
  {
    v126 = **(_DWORD **)v11;
  }
  else
  {
    _mm_lfence();
    v126 = v11[v125 + 196] & 0xFFFFFFF;
  }
  if ( (v24 & 0xFFFFFFF) != 0 )
  {
    if ( (v24 & 0xFFFFFFF) != v126 )
      goto LABEL_288;
  }
  else
  {
    v24 ^= (v24 ^ v126) & 0xFFFFFFF;
    a7 = v24;
  }
LABEL_31:
  v32 = (int)Context;
  if ( (*(unsigned int (__fastcall **)(void *))(*((_QWORD *)Context + 5) + 176LL))(Buf1) )
  {
    v103 = v24;
    v104 = v11;
    if ( !(*(unsigned int (__fastcall **)(void *))(*((_QWORD *)Context + 5) + 176LL))(Buf1) )
      goto LABEL_240;
    if ( v160 )
    {
      if ( *(_DWORD *)(v160 + 24) != 1 )
        goto LABEL_240;
      if ( v11 )
      {
        if ( v11 != *(volatile signed __int32 **)(v160 + 8) )
          goto LABEL_240;
        goto LABEL_183;
      }
      v104 = *(volatile signed __int32 **)(v160 + 8);
    }
    if ( !v104 )
      goto LABEL_145;
LABEL_183:
    v127 = v24 >> 28;
    if ( (unsigned int)v127 <= 1 )
    {
      v128 = *((_DWORD *)v104 + 2);
    }
    else if ( (unsigned int)v127 >= 0xE )
    {
      v128 = **(_DWORD **)v104;
    }
    else
    {
      v128 = v104[v127 + 196] & 0xFFFFFFF;
    }
    if ( (v24 & 0xFFFFFFF) == 0 )
    {
      v103 = v24 ^ (v24 ^ v128) & 0xFFFFFFF;
      goto LABEL_145;
    }
    if ( (v24 & 0xFFFFFFF) == v128 )
    {
LABEL_145:
      if ( v160 )
        v105 = *(_QWORD *)(v160 + 8);
      else
        v105 = (__int64)v11;
      Path = IppFindOrCreatePath((__int64)Context, Buf1, v103, v105, v160, (__int64 *)&Entry);
      if ( Path == -1073741275 )
      {
        v38 = -1073741252;
        goto LABEL_113;
      }
      v38 = Path;
      if ( Path < 0 )
        goto LABEL_113;
      v107 = **(_QWORD **)(*(_QWORD *)Entry + 8LL) + 768LL;
      v108 = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      NewIrqlb = v108;
      v110 = ((LockArray_high & *(_DWORD *)(v107 + 8)) + 1LL) << 6;
      memset(&v186, 0, sizeof(v186));
      _InterlockedIncrement((volatile signed __int32 *)(v110 + v107));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v107) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v110 + v107));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v107, &v186);
        _InterlockedIncrement((volatile signed __int32 *)(v110 + v107));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v186);
      }
      v13 = *((_QWORD *)Entry + 20);
      if ( v13 )
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 32));
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v107 + 8)) + 1LL) << 6) + v107));
      KeLowerIrql(NewIrqlb);
      if ( v13 )
      {
        v10 = *(_QWORD *)Entry;
        v111 = *(_QWORD *)(*(_QWORD *)Entry + 32LL);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v111
                                          + (unsigned int)(*(_DWORD *)(v111 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v111 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v111 + 24), 2uLL);
        goto LABEL_107;
      }
      v32 = (int)Context;
      v31 = 0LL;
      goto LABEL_32;
    }
LABEL_240:
    v38 = -1073741305;
    goto LABEL_113;
  }
LABEL_32:
  v33 = v160;
  v34 = Buf1;
  v157 = KfRaiseIrql(2u);
  v35 = v31;
  v164 = v31;
  v158 = v31;
  v167 = v31;
  while ( 1 )
  {
    LOBYTE(DeleteCount) = v35 ^ 1;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                           v32,
                           (_DWORD)v11,
                           (_DWORD)v34,
                           v24,
                           v33,
                           DeleteCount,
                           (__int64)Buffer,
                           (__int64)&v164,
                           (__int64)&v167,
                           (__int64)&v158);
    v37 = (_DWORD *)v164;
    v38 = NextHopAtDpcHelper;
    if ( NextHopAtDpcHelper < 0 )
      goto LABEL_196;
    v131 = *(_DWORD *)v164 == 1634496585;
    v39 = v11;
    v163 = v11;
    v40 = v33;
    NewIrqla = 0;
    v10 = 0LL;
    v169 = v33;
    v172 = (const IN6_ADDR *)v164;
    if ( v131 && *(_DWORD *)(v164 + 24) == 4 )
    {
      v39 = *(volatile signed __int32 **)(v164 + 8);
      v163 = v39;
    }
    v41 = *(__int64 **)(v164 + 8);
    v165 = (__int64)v41;
    if ( v33 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v33 + 32), 1);
    }
    else
    {
      if ( !v39 )
      {
        v42 = (IN6_ADDR *)Buf1;
        v179 = *v41;
        *(_QWORD *)v174 = 0LL;
        v43 = *(_QWORD *)(v179 + 40);
        v171 = 0;
        v182 = 0;
        v44 = *(unsigned __int16 *)(*(_QWORD *)(v43 + 16) + 6LL);
        v45 = *(__int64 (__fastcall **)(void *))(v43 + 168);
        v178[0] = v44;
        v161 = v45(Buf1);
        v46 = v42;
        v47 = 0LL;
        v194 = 0LL;
        if ( v44 != 16 )
        {
          v118 = *(_DWORD *)v42->u.Byte;
          v46 = &v194;
          v119 = *(_DWORD *)v42->u.Byte;
          v120 = *(_DWORD *)v42->u.Byte >> 8;
          v194 = in6addr_v4mappedprefix;
          v194.u.Byte[12] = v118;
          v194.u.Byte[15] = HIBYTE(v118);
          v194.u.Byte[13] = v120;
          v194.u.Byte[14] = BYTE2(v119);
        }
        v154 = KfRaiseIrql(2u);
        memset(&v190, 0, sizeof(v190));
        _InterlockedIncrement(&dword_1C021E988);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C021E988);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v190);
          _InterlockedIncrement(&dword_1C021E988);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v190);
        }
        if ( !dword_1C021E990 )
          goto LABEL_257;
        v48 = (char *)Src;
        v49 = (unsigned int)dword_1C021E990;
        do
        {
          v50 = *((_DWORD *)v48 + 4);
          v51 = v48;
          v52 = v46;
          while ( v50 > 8 )
          {
            v53 = v52->u.Byte[0];
            v52 = (IN6_ADDR *)((char *)v52 + 1);
            v54 = *v51++;
            if ( v53 != v54 )
              goto LABEL_48;
            v50 -= 8;
          }
          if ( (!v50 || v52->u.Byte[0] >> (8 - v50) == (unsigned __int8)*v51 >> (8 - v50))
            && (!v47 || *((_DWORD *)v47 + 4) < *((_DWORD *)v48 + 4)) )
          {
            v47 = v48;
          }
LABEL_48:
          v48 += 28;
          --v49;
        }
        while ( v49 );
        v33 = v160;
        if ( !v47 )
LABEL_257:
          v47 = (char *)&NullPrefixPolicy;
        v55 = *(_QWORD *)(v47 + 20);
        _InterlockedDecrement(&dword_1C021E988);
        *(_QWORD *)v170 = v55;
        KeLowerIrql(v154);
        v56 = v179;
        memset(&v191, 0, sizeof(v191));
        v57 = v179 + 144;
        _InterlockedIncrement((volatile signed __int32 *)(v179 + 152));
        v58 = KeTestSpinLock((PKSPIN_LOCK)v57);
        v59 = 0;
        if ( !v58 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v57 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v57, &v191);
          _InterlockedIncrement((volatile signed __int32 *)(v57 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v191);
          v59 = 0;
        }
        v60 = *(_QWORD **)(v56 + 160);
        v173 = v60;
        if ( v60 != (_QWORD *)(v56 + 160) )
        {
          v61 = v172;
          while ( 2 )
          {
            v62 = *(_QWORD *)&v61->u.Word[4];
            v63 = (__int64)(v60 - 22);
            v184 = v60 - 22;
            v64 = *(_QWORD *)(*(_QWORD *)v62 + 40LL);
            if ( *(_QWORD *)(*(v60 - 22) + 40LL) != v64 )
              goto LABEL_98;
            v65 = (*(__int64 (__fastcall **)(IN6_ADDR *))(v64 + 168))(v42);
            v66 = *(_QWORD *)&v61->u.Word[4];
            if ( v65 <= 1 )
            {
              v67 = *(_DWORD *)(v66 + 8);
              v68 = *(_DWORD *)(v63 + 8);
            }
            else if ( v65 < 14 )
            {
              v67 = *(_DWORD *)(v66 + 4LL * (v65 - 2) + 792) & 0xFFFFFFF;
              v68 = *(_DWORD *)(v63 + 4LL * (v65 - 2) + 792) & 0xFFFFFFF;
            }
            else
            {
              v67 = **(_DWORD **)v66;
              v68 = **(_DWORD **)v63;
            }
            v160 = v33;
            v181 = v11;
            if ( v68 != v67 || v63 != v66 && (*(_BYTE *)(v63 + 408) & 0x30) == 0 )
            {
              v59 = 0;
              goto LABEL_98;
            }
            memset(&LockHandle, 0, sizeof(LockHandle));
            _InterlockedIncrement((volatile signed __int32 *)(v63 + 400));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v63 + 392)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v63 + 400));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v63 + 392), &LockHandle);
              _InterlockedIncrement((volatile signed __int32 *)(v63 + 400));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            }
            v69 = *(int **)v63;
            v70 = 0LL;
            *(_QWORD *)&v178[1] = 0LL;
            v176 = 0;
            v177 = 0;
            v71 = *((_QWORD *)v69 + 5);
            v72 = *(unsigned __int16 *)(*(_QWORD *)(v71 + 16) + 6LL);
            *(_QWORD *)&v198 = 0LL;
            DWORD2(v198) = 0;
            *(_OWORD *)RestartKey = 0LL;
            v73 = *(__int64 (__fastcall **)(IN6_ADDR *))(v71 + 168);
            v183[0] = v72;
            v175 = v73(v42);
            v74 = v42;
            v195 = 0LL;
            if ( v72 != 16 )
            {
              v121 = *(_DWORD *)v42->u.Byte;
              v74 = &v195;
              v122 = *(_DWORD *)v42->u.Byte;
              v123 = *(_DWORD *)v42->u.Byte >> 8;
              v195 = in6addr_v4mappedprefix;
              v195.u.Byte[12] = v121;
              v195.u.Byte[15] = HIBYTE(v121);
              v195.u.Byte[13] = v123;
              v195.u.Byte[14] = BYTE2(v122);
            }
            v155 = KfRaiseIrql(2u);
            memset(&v193, 0, sizeof(v193));
            _InterlockedIncrement(&dword_1C021E988);
            if ( !KeTestSpinLock(&PrefixPolicyTable) )
            {
              _InterlockedDecrement(&dword_1C021E988);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v193);
              _InterlockedIncrement(&dword_1C021E988);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v193);
            }
            if ( !dword_1C021E990 )
              goto LABEL_260;
            v75 = (char *)Src;
            v76 = (unsigned int)dword_1C021E990;
            do
            {
              v77 = *((_DWORD *)v75 + 4);
              v78 = v75;
              v79 = v74;
              while ( v77 > 8 )
              {
                v80 = v79->u.Byte[0];
                v79 = (IN6_ADDR *)((char *)v79 + 1);
                v81 = *v78++;
                if ( v80 != v81 )
                  goto LABEL_74;
                v77 -= 8;
              }
              if ( (!v77 || v79->u.Byte[0] >> (8 - v77) == (unsigned __int8)*v78 >> (8 - v77))
                && (!v70 || *((_DWORD *)v70 + 4) < *((_DWORD *)v75 + 4)) )
              {
                v70 = v75;
              }
LABEL_74:
              v75 += 28;
              --v76;
            }
            while ( v76 );
            v42 = (IN6_ADDR *)Buf1;
            if ( !v70 )
LABEL_260:
              v70 = (char *)&NullPrefixPolicy;
            v82 = *(_QWORD *)(v70 + 20);
            _InterlockedDecrement(&dword_1C021E988);
            *(_QWORD *)&v183[1] = v82;
            KeLowerIrql(v155);
            v83 = v164;
            v84 = v63 + 608;
            v85 = v183[2];
            v86 = v183[0];
            *(_OWORD *)RestartKey = 0LL;
            v198 = 0LL;
            do
            {
              v59 = 0;
              if ( *(_QWORD *)(v84 + 8) )
              {
                v87 = (PVOID *)RestartKey[1];
                if ( !RestartKey[1] )
                  v87 = *(PVOID **)v84;
                if ( v87 == (PVOID *)v84 )
                  RestartKey[1] = 0LL;
                else
                  RestartKey[1] = *v87;
                v88 = 0LL;
                if ( v87 != (PVOID *)v84 )
                  v88 = v87;
              }
              else
              {
                v139 = *(unsigned int *)(*(_QWORD *)v84 + 80LL);
                v140 = *(_DWORD *)(*(_QWORD *)v84 + 88LL);
                v141 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                 *(PRTL_AVL_TABLE *)v84,
                                 0LL,
                                 0LL,
                                 1u,
                                 &RestartKey[1],
                                 (PULONG)RestartKey,
                                 (char *)&v198 - v139);
                v59 = 0;
                v142 = v141;
                if ( !v141 )
                  goto LABEL_134;
                memmove(&v198, &v141[v139], v140);
                v42 = (IN6_ADDR *)Buf1;
                v88 = (PVOID *)(v142 - 32);
                v63 = (__int64)v184;
                v59 = 0;
              }
              if ( !v88 )
                goto LABEL_134;
              LODWORD(Size) = v86;
            }
            while ( (unsigned int)IppUpdateBestSourceAddress(
                                    (int)v88 - 72,
                                    (int)&v178[1],
                                    (int)&v177,
                                    (int)&v176,
                                    v42,
                                    v175,
                                    v85,
                                    Size,
                                    v63,
                                    v83) != 1 );
            v59 = 0;
LABEL_134:
            v11 = v181;
            v61 = v172;
            if ( *(_QWORD *)&v178[1] )
            {
              v98 = *(_QWORD *)(*(_QWORD *)&v178[1] + 32LL);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v98
                                                + (unsigned int)(*(_DWORD *)(v98 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v98 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v98 + 24), 2uLL);
            }
            v99 = v173;
            v42 = (IN6_ADDR *)Buf1;
            _InterlockedDecrement((volatile signed __int32 *)v173 + 56);
            v100 = *(_QWORD *)&v178[1];
            if ( !*(_QWORD *)&v178[1] )
            {
              v33 = v160;
              v60 = v99;
              goto LABEL_98;
            }
            v101 = *(_QWORD *)v174;
            LODWORD(Size) = v178[0];
            updated = IppUpdateBestSourceAddress(
                        v178[1],
                        (int)v174,
                        (int)&v171,
                        (int)&v182,
                        v42,
                        v161,
                        v170[1],
                        Size,
                        v165,
                        v164);
            if ( *(_QWORD *)v174 == v100 )
            {
              v59 = 0;
              if ( !v101 )
                goto LABEL_140;
              v143 = v101;
            }
            else
            {
              v143 = v100;
            }
            IppDereferenceLocalAddress(v143);
            v59 = 0;
LABEL_140:
            if ( updated == 1 )
            {
LABEL_99:
              v24 = a7;
              v33 = v160;
              v56 = v179;
              break;
            }
            v33 = v160;
            v60 = v173;
LABEL_98:
            v60 = (_QWORD *)*v60;
            v173 = v60;
            if ( v60 == (_QWORD *)(v179 + 160) )
              goto LABEL_99;
            continue;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v56 + 152));
        v10 = *(_QWORD *)v174;
        v37 = (_DWORD *)v164;
        v40 = v169;
        v34 = Buf1;
        goto LABEL_101;
      }
      BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v39, v34);
      v59 = 0;
      v40 = BestSourceAddressOnInterface;
      if ( !BestSourceAddressOnInterface )
        goto LABEL_101;
    }
    v134 = v165;
    BestSourceAddressOnHost = IppFindBestSourceAddressOnHost((__int64 *)v165, v34, (__int64)v37);
    if ( BestSourceAddressOnHost == v40 )
    {
      if ( v163 != (volatile signed __int32 *)v134 )
        LOBYTE(v158) = v158 | 2;
    }
    else
    {
      LOBYTE(v158) = v158 | 1;
    }
    if ( BestSourceAddressOnHost )
      IppDereferenceLocalAddress(BestSourceAddressOnHost);
    v10 = v40;
    IppGetInterfaceScopeZoneInline(v165, *(_DWORD *)(*(_QWORD *)(v40 + 16) + 8LL) >> 28);
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v163, v136);
    if ( v138 != InterfaceScopeZoneInline )
    {
      IppDereferenceLocalAddress(v40);
      v59 = 0;
      NewIrqla = 1;
      v10 = 0LL;
LABEL_101:
      v89 = (_QWORD *)v165;
      v90 = (__int64)v163;
    }
    if ( (byte_1C0222705 & 0x20) != 0 )
    {
      if ( v10 )
        v144 = **(_QWORD **)(v10 + 16);
      else
        LODWORD(v144) = v59;
      if ( v40 )
        v145 = **(_QWORD **)(v40 + 16);
      else
        LODWORD(v145) = v59;
      IppLogSrcAddrLookupEvent(*v89, (_DWORD)v34, v145, v144, v90, (__int64)v89, v158);
    }
    if ( !NewIrqla )
      break;
    if ( *v37 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v37);
    }
    else if ( *v37 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v37);
    }
    if ( v167 )
    {
      IppDereferenceRoute(v167);
      v167 = 0LL;
    }
    v32 = (int)Context;
    v35 = NewIrqla;
    v158 = 0;
  }
  if ( v10 )
  {
    v13 = v167;
    v12 = (__int64)v37;
    v38 = 0;
  }
  else
  {
    v38 = -1073741251;
LABEL_196:
    v10 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    if ( v167 )
      IppDereferenceRoute(v167);
    if ( v37 )
    {
      if ( *v37 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v37);
      }
      else if ( *v37 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v37);
      }
    }
  }
  KeLowerIrql(v157);
  if ( (v38 & 0x80000000) == 0 )
  {
LABEL_107:
    v91 = v180;
    if ( v180 )
    {
      v92 = v168;
      if ( (int *)v168 == &Ipv4Global )
      {
        memset(v180, 0, 0x68uLL);
        if ( v13 )
          v38 = IppFillUnicastRouteData(
                  v92,
                  v13,
                  0,
                  (_DWORD)v91,
                  (__int64)v91 + 48,
                  (__int64)v91 + 76,
                  (__int64)v91 + 84);
        v113 = *(__int64 **)(v10 + 16);
        *(_QWORD *)v170 = *(_QWORD *)(v10 + 8);
        v114 = *v113;
        v169 = *(_QWORD *)(**(_QWORD **)v170 + 40LL);
        v115 = 0;
        v116 = (*(__int64 (__fastcall **)(__int64))(v169 + 168))(v114);
        if ( v116 != 14 && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v169 + 28), v114, v116) )
          v115 = IppGetInterfaceScopeZoneInline(*(_QWORD *)v170, v146) & 0xFFFFFFF;
        v117 = v180;
        *((_DWORD *)v180 + 23) = v115;
        v117[24] = ***(_DWORD ***)(v10 + 16);
      }
      else
      {
        memset(v180, 0, 0x98uLL);
        if ( v13 )
          v38 = IppFillUnicastRouteData(
                  v92,
                  v13,
                  0,
                  (_DWORD)v91,
                  (__int64)v91 + 72,
                  (__int64)v91 + 100,
                  (__int64)v91 + 120);
        v93 = 0;
        v94 = **(_QWORD **)(v10 + 16);
        *(_QWORD *)v170 = *(_QWORD *)(v10 + 8);
        v169 = *(_QWORD *)(**(_QWORD **)v170 + 40LL);
        v95 = (*(__int64 (__fastcall **)(__int64))(v169 + 168))(v94);
        if ( v95 != 14 && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v169 + 28), v94, v95) )
          v93 = IppGetInterfaceScopeZoneInline(*(_QWORD *)v170, v129) & 0xFFFFFFF;
        v96 = (char *)v180;
        *((_DWORD *)v180 + 32) = v93;
        *(_OWORD *)(v96 + 132) = *(_OWORD *)**(_QWORD **)(v10 + 16);
      }
    }
  }
LABEL_113:
  if ( *((int *)Context + 8) <= 0 )
    goto LABEL_292;
  if ( _InterlockedExchangeAdd(Context + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)Context + 16),
      IppCleanupCompartmentWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)Context);
  if ( v160 )
    IppDereferenceLocalAddress(v160);
  if ( v11 )
  {
    if ( *((int *)v11 + 38) > 0 )
    {
      if ( _InterlockedExchangeAdd(v11 + 38, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v11 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v11);
      goto LABEL_119;
    }
    goto LABEL_292;
  }
LABEL_119:
  if ( !Entry )
    goto LABEL_120;
  v112 = Entry;
  *((_DWORD *)Entry + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !*((_DWORD *)v112 + 20) )
LABEL_292:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v112 + 20, 0xFFFFFFFF) == 1 )
    IppCleanupPathPrimitive(Entry);
LABEL_120:
  if ( v13 )
  {
    v185 = v13;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 32), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v185);
  }
  if ( v10 )
    IppDereferenceLocalAddress(v10);
  if ( v12 )
  {
    if ( *(_DWORD *)v12 == 1634496585 )
    {
      IppDereferenceLocalAddress(v12);
      return v38;
    }
    if ( *(_DWORD *)v12 != 1701736521 )
      return v38;
    if ( *(_DWORD *)(v12 + 4) == 2 && (*(_BYTE *)(v12 + 69) & 9) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 8) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 344LL) + 56LL));
    }
    if ( *(int *)(v12 + 4) > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v12);
      return v38;
    }
    goto LABEL_292;
  }
  return v38;
}
