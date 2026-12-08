/*
 * XREFs of IppGetAllBestRouteParameters
 * Callers:
 *     Ipv4GetAllBestRouteParameters
 *     Ipv6GetAllBestRouteParameters
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     INET_IS_ADDR_LOOPBACK
 *     IppCanonicalizeScopeId
 *     IppCleanupNeighbor
 *     IppCleanupPathPrimitive
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFillUnicastRouteData
 *     IppFindAddressInScopeEx
 *     IppFindBestSourceAddressOnHost
 *     IppFindBestSourceAddressOnInterface
 *     IppFindNextHopAtDpcHelper
 *     IppFindOrCreatePath
 *     IppFreeRoute
 *     IppGetInterfaceScopeZoneInline
 *     IppLogSrcAddrLookupEvent
 *     IppUpdateBestSourceAddress
 *     memmove
 *     memset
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
  __int64 v11; // r12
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
  IN6_ADDR *v30; // rbx
  _QWORD *v31; // rsi
  volatile signed __int32 *v32; // rbx
  __int64 v33; // r15
  IN6_ADDR *v34; // r14
  KIRQL v35; // al
  int NextHopAtDpcHelper; // eax
  _DWORD *v37; // rbx
  unsigned int v38; // esi
  unsigned int *v39; // rcx
  __int64 v40; // rsi
  __int64 *v41; // rax
  unsigned __int8 *v42; // r13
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
  _QWORD *v59; // r11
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
  __int64 (__fastcall *v73)(unsigned __int8 *); // rax
  IN6_ADDR *v74; // rdi
  char *v75; // r9
  __int64 v76; // r15
  unsigned int v77; // edx
  char *v78; // r10
  IN6_ADDR *v79; // r8
  UCHAR v80; // cl
  char v81; // al
  __int64 v82; // rax
  int *v83; // rsi
  __int64 v84; // rbx
  int v85; // edi
  int v86; // r12d
  PVOID *v87; // rcx
  PVOID *v88; // rax
  __int64 *v89; // r10
  unsigned int *v90; // rcx
  int *v91; // rbx
  __int64 v92; // rdi
  int v93; // ebx
  const void *v94; // rdi
  char *v95; // rdx
  __int64 v97; // r8
  _QWORD *v98; // rax
  __int64 v99; // rbx
  __int64 v100; // r14
  int updated; // r15d
  unsigned int v102; // ebx
  __int64 v103; // rsi
  __int64 v104; // rax
  int Path; // eax
  __int64 v106; // rbx
  KIRQL v107; // al
  unsigned int LockArray_high; // r13d
  __int64 v109; // r14
  __int64 v110; // r8
  PVOID v111; // rdx
  const void **v112; // rcx
  const void *v113; // rdi
  int v114; // ebx
  _DWORD *v115; // rdx
  int v116; // ecx
  int v117; // eax
  int v118; // edx
  int v119; // ecx
  int v120; // eax
  int v121; // edx
  _QWORD *k; // rdx
  __int64 v123; // rax
  int v124; // eax
  __int64 v125; // rax
  int v126; // eax
  int v127; // r8d
  __int64 v128; // rcx
  bool v129; // zf
  char *AddressInScope; // rax
  __int64 BestSourceAddressOnInterface; // rax
  unsigned int *v132; // r13
  __int64 BestSourceAddressOnHost; // rax
  int v134; // edx
  int InterfaceScopeZoneInline; // eax
  int v136; // r8d
  __int64 v137; // r15
  unsigned int v138; // r13d
  char *v139; // rax
  char *v140; // r14
  __int64 v141; // rcx
  _QWORD *v142; // r9
  _QWORD *v143; // r8
  int v144; // r8d
  int DeleteCount; // [rsp+28h] [rbp-D8h]
  PVOID Buffer; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+38h] [rbp-C8h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrqla; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrqlb; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrqlc; // [rsp+50h] [rbp-B0h]
  KIRQL v152; // [rsp+51h] [rbp-AFh]
  KIRQL v153; // [rsp+51h] [rbp-AFh]
  volatile signed __int32 *Context; // [rsp+58h] [rbp-A8h]
  KIRQL v155; // [rsp+60h] [rbp-A0h]
  int v156; // [rsp+64h] [rbp-9Ch] BYREF
  void *Buf1; // [rsp+68h] [rbp-98h]
  __int64 v158; // [rsp+70h] [rbp-90h]
  int v159; // [rsp+78h] [rbp-88h]
  PVOID Entry; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *v161; // [rsp+88h] [rbp-78h]
  __int64 v162; // [rsp+90h] [rbp-70h] BYREF
  __int64 v163; // [rsp+98h] [rbp-68h]
  unsigned int v164; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v165; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v166; // [rsp+B0h] [rbp-50h]
  __int64 v167; // [rsp+B8h] [rbp-48h]
  int v168[2]; // [rsp+C0h] [rbp-40h]
  int v169; // [rsp+C8h] [rbp-38h] BYREF
  IN6_ADDR *v170; // [rsp+D0h] [rbp-30h]
  _QWORD *v171; // [rsp+D8h] [rbp-28h]
  int v172[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v173; // [rsp+E8h] [rbp-18h]
  int v174; // [rsp+ECh] [rbp-14h] BYREF
  int v175; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD v176[3]; // [rsp+F4h] [rbp-Ch] BYREF
  __int64 v177; // [rsp+100h] [rbp+0h]
  void *v178; // [rsp+108h] [rbp+8h]
  __int64 v179; // [rsp+110h] [rbp+10h]
  int v180; // [rsp+118h] [rbp+18h] BYREF
  _DWORD v181[3]; // [rsp+11Ch] [rbp+1Ch]
  _QWORD *v182; // [rsp+128h] [rbp+28h]
  __int64 v183; // [rsp+130h] [rbp+30h] BYREF
  _KLOCK_QUEUE_HANDLE v184; // [rsp+138h] [rbp+38h] BYREF
  _KLOCK_QUEUE_HANDLE v185; // [rsp+150h] [rbp+50h] BYREF
  _KLOCK_QUEUE_HANDLE v186; // [rsp+168h] [rbp+68h] BYREF
  _KLOCK_QUEUE_HANDLE v187; // [rsp+180h] [rbp+80h] BYREF
  _KLOCK_QUEUE_HANDLE v188; // [rsp+198h] [rbp+98h] BYREF
  _KLOCK_QUEUE_HANDLE v189; // [rsp+1B0h] [rbp+B0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C8h] [rbp+C8h] BYREF
  _KLOCK_QUEUE_HANDLE v191; // [rsp+1E0h] [rbp+E0h] BYREF
  IN6_ADDR v192; // [rsp+1F8h] [rbp+F8h] BYREF
  IN6_ADDR v193; // [rsp+208h] [rbp+108h] BYREF
  _QWORD v194[3]; // [rsp+218h] [rbp+118h] BYREF
  PVOID RestartKey[2]; // [rsp+230h] [rbp+130h] BYREF
  __int128 v196; // [rsp+240h] [rbp+140h] BYREF

  ThreadObjectCompartmentId = a2;
  v166 = a1;
  v170 = (IN6_ADDR *)a3;
  v10 = 0LL;
  v164 = a4;
  v11 = 0LL;
  Buf1 = a6;
  v12 = 0LL;
  v178 = a8;
  v13 = 0LL;
  v158 = 0LL;
  Entry = 0LL;
  if ( !a2 )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v14 = a1 + 19848;
  v15 = KfRaiseIrql(2u);
  memset(&v185, 0, sizeof(v185));
  _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v14) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &v185);
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v185);
  }
  v16 = (_QWORD **)(*(_QWORD *)(v166 + 19840)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v166 + 19836) - 1)));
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
  _InterlockedDecrement((volatile signed __int32 *)(v166 + 19856));
  KeLowerIrql(v15);
  if ( !v18 )
  {
    return 3221226021LL;
  }
  v19 = *((_QWORD *)v18 + 5);
  memset(v194, 0, sizeof(v194));
  NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v194, (__int64)v194 + 4);
  v20 = HIDWORD(v194[0]);
  if ( !HIDWORD(v194[0]) )
  {
    v20 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  NewIrql = KfRaiseIrql(2u);
  memset(&v186, 0, sizeof(v186));
  _InterlockedIncrement((volatile signed __int32 *)(v19 + 19856));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v19 + 19848)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 19856));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v19 + 19848), &v186);
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 19856));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v186);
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
    *(_OWORD *)&v194[1] = *(_OWORD *)((char *)v23 + 4);
    if ( *((int *)v23 + 8) <= 0 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 8, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(
        (PIO_WORKITEM)v23[16],
        (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
        DelayedWorkQueue,
        v23);
    }
  }
  if ( HIDWORD(v194[0]) != *Context )
  {
    v128 = v194[1] - *(_QWORD *)(Context + 1);
    if ( v194[1] == *(_QWORD *)(Context + 1) )
    {
      v128 = v194[2] - *(_QWORD *)(Context + 3);
    }
    if ( v128 && v194[0] != 0x1FFFFFFFFLL )
    {
      goto LABEL_214;
    }
  }
  v24 = a7;
  v25 = *((_QWORD *)Context + 5);
  v26 = *(unsigned int (__fastcall **)(void *))(v25 + 168);
  if ( a7 >> 28 )
  {
    if ( a7 >> 28 != v26(Buf1) )
    {
      goto LABEL_288;
    }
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
    {
      goto LABEL_288;
    }
    v28 = (__int64)Context;
    v29 = *Context ^ v24;
    goto LABEL_28;
  }
  if ( *(_WORD *)(v25 + 28) == 23 )
  {
    if ( *v27 || v27[1] || v27[2] || v27[3] || v27[4] || v27[5] || v27[6] )
    {
      goto LABEL_166;
    }
    v129 = v27[7] == 256;
  }
  else
  {
    v129 = *(_BYTE *)v27 == 127;
  }
  if ( v129 )
  {
    if ( (v24 & 0xFFFFFFF) != 0 )
    {
      goto LABEL_288;
    }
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
  v30 = v170;
  if ( (*(unsigned int (__fastcall **)(IN6_ADDR *))(v166 + 176))(v170) )
  {
    if ( IppCanonicalizeScopeId(v28, v170, (int *)&v164) )
    {
      AddressInScope = IppFindAddressInScopeEx(v28, v164, (char *)v30);
      v31 = 0LL;
      v158 = (__int64)AddressInScope;
      if ( !AddressInScope )
      {
        goto LABEL_214;
      }
      if ( *((_DWORD *)AddressInScope + 6) == 1 && *((int *)AddressInScope + 26) < 3 )
      {
        IppDereferenceLocalAddress((__int64)AddressInScope);
        v158 = 0LL;
        goto LABEL_214;
      }
      if ( *((_DWORD *)AddressInScope + 6) == 1 )
      {
        v11 = *((_QWORD *)AddressInScope + 1);
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 152));
        if ( !v11 )
        {
          goto LABEL_31;
        }
        goto LABEL_177;
      }
    }
LABEL_288:
    v38 = -1073741811;
    goto LABEL_113;
  }
  v31 = a5;
  if ( !a5 )
  {
    goto LABEL_31;
  }
  NewIrqlc = KfRaiseIrql(2u);
  memset(&v187, 0, sizeof(v187));
  _InterlockedIncrement((volatile signed __int32 *)(v166 + 19872));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v166 + 19864)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v166 + 19872));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v166 + 19864), &v187);
    _InterlockedIncrement((volatile signed __int32 *)(v166 + 19872));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v187);
  }
  for ( k = *(_QWORD **)(v166 + 19880); ; k = (_QWORD *)*k )
  {
    if ( k == (_QWORD *)(v166 + 19880) )
    {
      v31 = 0LL;
      v11 = 0LL;
      goto LABEL_176;
    }
    v11 = (__int64)(k - 20);
    if ( *a5 == *(k - 18) )
    {
      break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 152));
  v31 = 0LL;
LABEL_176:
  _InterlockedDecrement((volatile signed __int32 *)(v166 + 19872));
  KeLowerIrql(NewIrqlc);
  if ( !v11 )
  {
LABEL_214:
    v38 = -1073741275;
    goto LABEL_113;
  }
LABEL_177:
  v123 = v24 >> 28;
  if ( (unsigned int)v123 <= 1 )
  {
    v124 = *(_DWORD *)(v11 + 8);
  }
  else if ( (unsigned int)v123 >= 0xE )
  {
    v124 = **(_DWORD **)v11;
  }
  else
  {
    _mm_lfence();
    v124 = *(_DWORD *)(v11 + 4 * v123 + 784) & 0xFFFFFFF;
  }
  if ( (v24 & 0xFFFFFFF) != 0 )
  {
    if ( (v24 & 0xFFFFFFF) != v124 )
    {
      goto LABEL_288;
    }
  }
  else
  {
    v24 ^= (v24 ^ v124) & 0xFFFFFFF;
    a7 = v24;
  }
LABEL_31:
  v32 = Context;
  if ( (*(unsigned int (__fastcall **)(void *))(*((_QWORD *)Context + 5) + 176LL))(Buf1) )
  {
    v102 = v24;
    v103 = v11;
    if ( !(*(unsigned int (__fastcall **)(void *))(*((_QWORD *)Context + 5) + 176LL))(Buf1) )
    {
      goto LABEL_240;
    }
    if ( v158 )
    {
      if ( *(_DWORD *)(v158 + 24) != 1 )
      {
        goto LABEL_240;
      }
      if ( v11 )
      {
        if ( v11 != *(_QWORD *)(v158 + 8) )
        {
          goto LABEL_240;
        }
        goto LABEL_183;
      }
      v103 = *(_QWORD *)(v158 + 8);
    }
    if ( !v103 )
    {
      goto LABEL_145;
    }
LABEL_183:
    v125 = v24 >> 28;
    if ( (unsigned int)v125 <= 1 )
    {
      v126 = *(_DWORD *)(v103 + 8);
    }
    else if ( (unsigned int)v125 >= 0xE )
    {
      v126 = **(_DWORD **)v103;
    }
    else
    {
      v126 = *(_DWORD *)(v103 + 4 * v125 + 784) & 0xFFFFFFF;
    }
    if ( (v24 & 0xFFFFFFF) == 0 )
    {
      v102 = v24 ^ (v24 ^ v126) & 0xFFFFFFF;
      goto LABEL_145;
    }
    if ( (v24 & 0xFFFFFFF) == v126 )
    {
LABEL_145:
      if ( v158 )
      {
        v104 = *(_QWORD *)(v158 + 8);
      }
      else
      {
        v104 = v11;
      }
      Path = IppFindOrCreatePath((__int64)Context, Buf1, v102, v104, v158, (__int64 *)&Entry);
      if ( Path == -1073741275 )
      {
        v38 = -1073741252;
        goto LABEL_113;
      }
      v38 = Path;
      if ( Path < 0 )
      {
        goto LABEL_113;
      }
      v106 = **(_QWORD **)(*(_QWORD *)Entry + 8LL) + 768LL;
      v107 = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      NewIrqlb = v107;
      v109 = ((LockArray_high & *(_DWORD *)(v106 + 8)) + 1LL) << 6;
      memset(&v184, 0, sizeof(v184));
      _InterlockedIncrement((volatile signed __int32 *)(v109 + v106));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v106) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v109 + v106));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v106, &v184);
        _InterlockedIncrement((volatile signed __int32 *)(v109 + v106));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v184);
      }
      v13 = *((_QWORD *)Entry + 20);
      if ( v13 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 32));
      }
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v106 + 8)) + 1LL) << 6) + v106));
      KeLowerIrql(NewIrqlb);
      if ( v13 )
      {
        v10 = *(_QWORD *)Entry;
        v110 = *(_QWORD *)(*(_QWORD *)Entry + 32LL);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v110
                                          + (unsigned int)(*(_DWORD *)(v110 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v110 + 20)))),
                2uLL) & 1) != 0 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v110 + 24), 2uLL);
        }
        goto LABEL_107;
      }
      v32 = Context;
      v31 = 0LL;
      goto LABEL_32;
    }
LABEL_240:
    v38 = -1073741305;
    goto LABEL_113;
  }
LABEL_32:
  v33 = v158;
  v34 = (IN6_ADDR *)Buf1;
  v155 = KfRaiseIrql(2u);
  v35 = (unsigned __int8)v31;
  v162 = (__int64)v31;
  v156 = (int)v31;
  v165 = v31;
  while ( 1 )
  {
    LOBYTE(DeleteCount) = v35 ^ 1;
    NextHopAtDpcHelper = IppFindNextHopAtDpcHelper(
                           v32,
                           v11,
                           v34->u.Byte,
                           v24,
                           v33,
                           DeleteCount,
                           (__int64)Buffer,
                           &v162,
                           &v165,
                           &v156);
    v37 = (_DWORD *)v162;
    v38 = NextHopAtDpcHelper;
    if ( NextHopAtDpcHelper < 0 )
    {
      goto LABEL_196;
    }
    v129 = *(_DWORD *)v162 == 1634496585;
    v39 = (unsigned int *)v11;
    v161 = (unsigned int *)v11;
    v40 = v33;
    NewIrqla = 0;
    v10 = 0LL;
    v167 = v33;
    v170 = (IN6_ADDR *)v162;
    if ( v129 && *(_DWORD *)(v162 + 24) == 4 )
    {
      v39 = *(unsigned int **)(v162 + 8);
      v161 = v39;
    }
    v41 = *(__int64 **)(v162 + 8);
    v163 = (__int64)v41;
    if ( v33 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v33 + 32), 1);
    }
    else
    {
      if ( !v39 )
      {
        v42 = (unsigned __int8 *)Buf1;
        v177 = *v41;
        *(_QWORD *)v172 = 0LL;
        v43 = *(_QWORD *)(v177 + 40);
        v169 = 0;
        v180 = 0;
        v44 = *(unsigned __int16 *)(*(_QWORD *)(v43 + 16) + 6LL);
        v45 = *(__int64 (__fastcall **)(void *))(v43 + 168);
        v176[0] = v44;
        v159 = v45(Buf1);
        v46 = (IN6_ADDR *)v42;
        v47 = 0LL;
        v192 = 0LL;
        if ( v44 != 16 )
        {
          v116 = *(_DWORD *)v42;
          v46 = &v192;
          v117 = *(_DWORD *)v42;
          v118 = *(_DWORD *)v42 >> 8;
          v192 = in6addr_v4mappedprefix;
          v192.u.Byte[12] = v116;
          v192.u.Byte[15] = HIBYTE(v116);
          v192.u.Byte[13] = v118;
          v192.u.Byte[14] = BYTE2(v117);
        }
        v152 = KfRaiseIrql(2u);
        memset(&v188, 0, sizeof(v188));
        _InterlockedIncrement(&dword_1C021E988);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C021E988);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v188);
          _InterlockedIncrement(&dword_1C021E988);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v188);
        }
        if ( !dword_1C021E990 )
        {
          goto LABEL_257;
        }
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
            {
              goto LABEL_48;
            }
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
        v33 = v158;
        if ( !v47 )
        {
LABEL_257:
          v47 = (char *)&NullPrefixPolicy;
        }
        v55 = *(_QWORD *)(v47 + 20);
        _InterlockedDecrement(&dword_1C021E988);
        *(_QWORD *)v168 = v55;
        KeLowerIrql(v152);
        v56 = v177;
        memset(&v189, 0, sizeof(v189));
        v57 = v177 + 144;
        _InterlockedIncrement((volatile signed __int32 *)(v177 + 152));
        v58 = KeTestSpinLock((PKSPIN_LOCK)v57);
        v59 = 0LL;
        if ( !v58 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v57 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v57, &v189);
          _InterlockedIncrement((volatile signed __int32 *)(v57 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v189);
          v59 = 0LL;
        }
        v60 = *(_QWORD **)(v56 + 160);
        v171 = v60;
        if ( v60 != (_QWORD *)(v56 + 160) )
        {
          v61 = v170;
          while ( 2 )
          {
            v62 = *(_QWORD *)&v61->u.Word[4];
            v63 = (__int64)(v60 - 22);
            v182 = v60 - 22;
            v64 = *(_QWORD *)(*(_QWORD *)v62 + 40LL);
            if ( *(_QWORD *)(*(v60 - 22) + 40LL) != v64 )
            {
              goto LABEL_98;
            }
            v65 = (*(__int64 (__fastcall **)(unsigned __int8 *))(v64 + 168))(v42);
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
            v158 = v33;
            v179 = v11;
            if ( v68 != v67 || v63 != v66 && (*(_BYTE *)(v63 + 408) & 0x30) == 0 )
            {
              v59 = 0LL;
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
            *(_QWORD *)&v176[1] = 0LL;
            v174 = 0;
            v175 = 0;
            v71 = *((_QWORD *)v69 + 5);
            v72 = *(unsigned __int16 *)(*(_QWORD *)(v71 + 16) + 6LL);
            *(_QWORD *)&v196 = 0LL;
            DWORD2(v196) = 0;
            *(_OWORD *)RestartKey = 0LL;
            v73 = *(__int64 (__fastcall **)(unsigned __int8 *))(v71 + 168);
            v181[0] = v72;
            v173 = v73(v42);
            v74 = (IN6_ADDR *)v42;
            v193 = 0LL;
            if ( v72 != 16 )
            {
              v119 = *(_DWORD *)v42;
              v74 = &v193;
              v120 = *(_DWORD *)v42;
              v121 = *(_DWORD *)v42 >> 8;
              v193 = in6addr_v4mappedprefix;
              v193.u.Byte[12] = v119;
              v193.u.Byte[15] = HIBYTE(v119);
              v193.u.Byte[13] = v121;
              v193.u.Byte[14] = BYTE2(v120);
            }
            v153 = KfRaiseIrql(2u);
            memset(&v191, 0, sizeof(v191));
            _InterlockedIncrement(&dword_1C021E988);
            if ( !KeTestSpinLock(&PrefixPolicyTable) )
            {
              _InterlockedDecrement(&dword_1C021E988);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v191);
              _InterlockedIncrement(&dword_1C021E988);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v191);
            }
            if ( !dword_1C021E990 )
            {
              goto LABEL_260;
            }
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
                {
                  goto LABEL_74;
                }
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
            v42 = (unsigned __int8 *)Buf1;
            if ( !v70 )
            {
LABEL_260:
              v70 = (char *)&NullPrefixPolicy;
            }
            v82 = *(_QWORD *)(v70 + 20);
            _InterlockedDecrement(&dword_1C021E988);
            *(_QWORD *)&v181[1] = v82;
            KeLowerIrql(v153);
            v83 = (int *)v162;
            v84 = v63 + 608;
            v85 = v181[2];
            v86 = v181[0];
            *(_OWORD *)RestartKey = 0LL;
            v196 = 0LL;
            do
            {
              v59 = 0LL;
              if ( *(_QWORD *)(v84 + 8) )
              {
                v87 = (PVOID *)RestartKey[1];
                if ( !RestartKey[1] )
                {
                  v87 = *(PVOID **)v84;
                }
                if ( v87 == (PVOID *)v84 )
                {
                  RestartKey[1] = 0LL;
                }
                else
                {
                  RestartKey[1] = *v87;
                }
                v88 = 0LL;
                if ( v87 != (PVOID *)v84 )
                {
                  v88 = v87;
                }
              }
              else
              {
                v137 = *(unsigned int *)(*(_QWORD *)v84 + 80LL);
                v138 = *(_DWORD *)(*(_QWORD *)v84 + 88LL);
                v139 = (char *)RtlEnumerateGenericTableLikeADirectory(
                                 *(PRTL_AVL_TABLE *)v84,
                                 0LL,
                                 0LL,
                                 1u,
                                 &RestartKey[1],
                                 (PULONG)RestartKey,
                                 (char *)&v196 - v137);
                v59 = 0LL;
                v140 = v139;
                if ( !v139 )
                {
                  goto LABEL_134;
                }
                memmove(&v196, &v139[v137], v138);
                v42 = (unsigned __int8 *)Buf1;
                v88 = (PVOID *)(v140 - 32);
                v63 = (__int64)v182;
                v59 = 0LL;
              }
              if ( !v88 )
              {
                goto LABEL_134;
              }
              LODWORD(Size) = v86;
            }
            while ( (unsigned int)IppUpdateBestSourceAddress(
                                    (__int64)(v88 - 9),
                                    (__int64 *)&v176[1],
                                    (unsigned int *)&v175,
                                    &v174,
                                    v42,
                                    v173,
                                    v85,
                                    Size,
                                    v63,
                                    v83) != 1 );
            v59 = 0LL;
LABEL_134:
            v11 = v179;
            v61 = v170;
            if ( *(_QWORD *)&v176[1] )
            {
              v97 = *(_QWORD *)(*(_QWORD *)&v176[1] + 32LL);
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
            v98 = v171;
            v42 = (unsigned __int8 *)Buf1;
            _InterlockedDecrement((volatile signed __int32 *)v171 + 56);
            v99 = *(_QWORD *)&v176[1];
            if ( !*(_QWORD *)&v176[1] )
            {
              v33 = v158;
              v60 = v98;
              goto LABEL_98;
            }
            v100 = *(_QWORD *)v172;
            LODWORD(Size) = v176[0];
            updated = IppUpdateBestSourceAddress(
                        *(__int64 *)&v176[1],
                        (__int64 *)v172,
                        (unsigned int *)&v169,
                        &v180,
                        v42,
                        v159,
                        v168[1],
                        Size,
                        v163,
                        (int *)v162);
            if ( *(_QWORD *)v172 == v99 )
            {
              v59 = 0LL;
              if ( !v100 )
              {
                goto LABEL_140;
              }
              v141 = v100;
            }
            else
            {
              v141 = v99;
            }
            IppDereferenceLocalAddress(v141);
            v59 = 0LL;
LABEL_140:
            if ( updated == 1 )
            {
LABEL_99:
              v24 = a7;
              v33 = v158;
              v56 = v177;
              break;
            }
            v33 = v158;
            v60 = v171;
LABEL_98:
            v60 = (_QWORD *)*v60;
            v171 = v60;
            if ( v60 == (_QWORD *)(v177 + 160) )
            {
              goto LABEL_99;
            }
            continue;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v56 + 152));
        v10 = *(_QWORD *)v172;
        v37 = (_DWORD *)v162;
        v40 = v167;
        v34 = (IN6_ADDR *)Buf1;
        goto LABEL_101;
      }
      BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface((__int64)v39, v34->u.Byte, v162);
      v59 = 0LL;
      v40 = BestSourceAddressOnInterface;
      if ( !BestSourceAddressOnInterface )
      {
        goto LABEL_101;
      }
    }
    v132 = (unsigned int *)v163;
    BestSourceAddressOnHost = IppFindBestSourceAddressOnHost((__int64 *)v163, v34, (__int64)v37);
    if ( BestSourceAddressOnHost == v40 )
    {
      if ( v161 != v132 )
      {
        LOBYTE(v156) = v156 | 2;
      }
    }
    else
    {
      LOBYTE(v156) = v156 | 1;
    }
    if ( BestSourceAddressOnHost )
    {
      IppDereferenceLocalAddress(BestSourceAddressOnHost);
    }
    v10 = v40;
    IppGetInterfaceScopeZoneInline((unsigned int *)v163, *(_DWORD *)(*(_QWORD *)(v40 + 16) + 8LL) >> 28);
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v161, v134);
    if ( v136 != InterfaceScopeZoneInline )
    {
      IppDereferenceLocalAddress(v40);
      v59 = 0LL;
      NewIrqla = 1;
      v10 = 0LL;
LABEL_101:
      v89 = (__int64 *)v163;
      v90 = v161;
    }
    if ( (unk_1C0222705 & 0x20) != 0 )
    {
      if ( v10 )
      {
        v142 = **(_QWORD ***)(v10 + 16);
      }
      else
      {
        v142 = v59;
      }
      if ( v40 )
      {
        v143 = **(_QWORD ***)(v40 + 16);
      }
      else
      {
        v143 = v59;
      }
      IppLogSrcAddrLookupEvent(*v89, v34, v143, v142, (__int64)v90, (__int64)v89, v156);
    }
    if ( !NewIrqla )
    {
      break;
    }
    if ( *v37 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v37);
    }
    else if ( *v37 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v37);
    }
    if ( v165 )
    {
      IppDereferenceRoute((__int64)v165);
      v165 = 0LL;
    }
    v32 = Context;
    v35 = NewIrqla;
    v156 = 0;
  }
  if ( v10 )
  {
    v13 = (__int64)v165;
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
    if ( v165 )
    {
      IppDereferenceRoute((__int64)v165);
    }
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
  KeLowerIrql(v155);
  if ( (v38 & 0x80000000) == 0 )
  {
LABEL_107:
    v91 = (int *)v178;
    if ( v178 )
    {
      v92 = v166;
      if ( (int *)v166 == &Ipv4Global )
      {
        memset(v178, 0, 0x68uLL);
        if ( v13 )
        {
          v38 = IppFillUnicastRouteData(v92, v13, 0, (__int64)v91, (__int64)(v91 + 12), v91 + 19, v91 + 21);
        }
        v112 = *(const void ***)(v10 + 16);
        *(_QWORD *)v168 = *(_QWORD *)(v10 + 8);
        v113 = *v112;
        v167 = *(_QWORD *)(**(_QWORD **)v168 + 40LL);
        v114 = 0;
        if ( (*(unsigned int (__fastcall **)(const void *))(v167 + 168))(v113) != 14
          && !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v167 + 28), v113) )
        {
          v114 = IppGetInterfaceScopeZoneInline(*(unsigned int **)v168, v144) & 0xFFFFFFF;
        }
        v115 = v178;
        *((_DWORD *)v178 + 23) = v114;
        v115[24] = ***(_DWORD ***)(v10 + 16);
      }
      else
      {
        memset(v178, 0, 0x98uLL);
        if ( v13 )
        {
          v38 = IppFillUnicastRouteData(v92, v13, 0, (__int64)v91, (__int64)(v91 + 18), v91 + 25, (_QWORD *)v91 + 15);
        }
        v93 = 0;
        v94 = **(const void ***)(v10 + 16);
        *(_QWORD *)v168 = *(_QWORD *)(v10 + 8);
        v167 = *(_QWORD *)(**(_QWORD **)v168 + 40LL);
        if ( (*(unsigned int (__fastcall **)(const void *))(v167 + 168))(v94) != 14
          && !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v167 + 28), v94) )
        {
          v93 = IppGetInterfaceScopeZoneInline(*(unsigned int **)v168, v127) & 0xFFFFFFF;
        }
        v95 = (char *)v178;
        *((_DWORD *)v178 + 32) = v93;
        *(_OWORD *)(v95 + 132) = *(_OWORD *)**(_QWORD **)(v10 + 16);
      }
    }
  }
LABEL_113:
  if ( *((int *)Context + 8) <= 0 )
  {
    goto LABEL_292;
  }
  if ( _InterlockedExchangeAdd(Context + 8, 0xFFFFFFFF) == 1 )
  {
    IoQueueWorkItem(
      *((PIO_WORKITEM *)Context + 16),
      (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)Context);
  }
  if ( v158 )
  {
    IppDereferenceLocalAddress(v158);
  }
  if ( v11 )
  {
    if ( *(int *)(v11 + 152) > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 152), 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(v11 + 144),
          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v11);
      }
      goto LABEL_119;
    }
    goto LABEL_292;
  }
LABEL_119:
  if ( !Entry )
  {
    goto LABEL_120;
  }
  v111 = Entry;
  *((_DWORD *)Entry + 21) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( !*((_DWORD *)v111 + 20) )
  {
LABEL_292:
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v111 + 20, 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathPrimitive((unsigned int *)Entry);
  }
LABEL_120:
  if ( v13 )
  {
    v183 = v13;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 32), 0xFFFFFFFF) == 1 )
    {
      IppFreeRoute(&v183);
    }
  }
  if ( v10 )
  {
    IppDereferenceLocalAddress(v10);
  }
  if ( v12 )
  {
    if ( *(_DWORD *)v12 == 1634496585 )
    {
      IppDereferenceLocalAddress(v12);
      return v38;
    }
    if ( *(_DWORD *)v12 != 1701736521 )
    {
      return v38;
    }
    if ( *(_DWORD *)(v12 + 4) == 2 && (*(_BYTE *)(v12 + 69) & 9) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 8) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 344LL) + 56LL));
    }
    if ( *(int *)(v12 + 4) > 0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 4), 0xFFFFFFFF) == 1 )
      {
        IppCleanupNeighbor((_QWORD *)v12);
      }
      return v38;
    }
    goto LABEL_292;
  }
  return v38;
}
