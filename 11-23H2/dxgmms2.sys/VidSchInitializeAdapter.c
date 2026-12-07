/*
 * XREFs of VidSchInitializeAdapter
 * Callers:
 *     <none>
 * Callees:
 *     ??0_VIDSCH_GLOBAL@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@_K$01$0DAGBGJFG@@@QEAAPEA_KI@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@K$07$0DAGBGJFG@@@QEAAPEAKI@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@U_VIDSCH_INDEPENDENT_FLIP_STATE@@$00$0DJGBGJFG@@@QEAAPEAU_VIDSCH_INDEPENDENT_FLIP_STATE@@I@Z
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiCreateNode
 *     VidSchiInitializeNode
 *     VidSchiReadGlobalConfiguration
 *     VidSchiRequestSchedulerStatus
 *     VidSchTerminateAdapter
 */

_VIDSCH_GLOBAL *__fastcall VidSchInitializeAdapter(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r14
  _VIDSCH_GLOBAL *Pool2; // rax
  _VIDSCH_GLOBAL *v8; // rdi
  int v9; // eax
  int v10; // eax
  int v11; // edx
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // ecx
  __int64 v16; // r15
  unsigned __int64 v17; // rbx
  int v18; // ecx
  __int64 v19; // rbx
  SIZE_T v20; // rbx
  PVOID v21; // rax
  __int64 v22; // r13
  PVOID v23; // rax
  PVOID v24; // rax
  PVOID v25; // rax
  int v26; // eax
  char *v27; // rbx
  __int64 v28; // r15
  char *v29; // rbx
  __int64 v30; // r15
  PEX_TIMER Timer; // rax
  NTSTATUS v32; // eax
  unsigned int v33; // edx
  unsigned int v34; // ebx
  _DWORD *v35; // rax
  __int64 v36; // r15
  _QWORD *v37; // rax
  _QWORD *v38; // rbx
  unsigned int i; // edx
  __int64 v40; // rax
  PVOID v41; // rax
  __int64 v42; // rbx
  __int64 v43; // r14
  __int64 v44; // rbx
  __int64 v45; // r13
  __int64 v46; // r14
  unsigned int v47; // ebx
  unsigned __int64 v48; // r13
  __int64 v49; // rax
  bool v50; // cf
  SIZE_T v51; // rax
  _QWORD *v52; // rax
  _QWORD *v53; // rcx
  __int64 v54; // rcx
  unsigned int v55; // r13d
  __int64 v56; // rbx
  PVOID v57; // rax
  unsigned int v58; // edx
  unsigned int j; // edx
  __int64 v60; // rax
  _QWORD *v61; // rcx
  unsigned int v62; // eax
  unsigned int v63; // ebx
  unsigned int v64; // eax
  _QWORD *Node; // rax
  _QWORD *v66; // rcx
  __int64 v67; // r15
  __int64 *v68; // rcx
  unsigned int v69; // r8d
  __int64 *v70; // rdx
  unsigned int v71; // r13d
  _QWORD *v72; // rax
  _QWORD *v73; // rcx
  __int64 *v74; // rcx
  unsigned int v75; // r8d
  __int64 *v76; // rdx
  NTSTATUS v77; // eax
  int v78; // eax
  NTSTATUS v79; // eax
  _QWORD *v80; // rcx
  _QWORD *v81; // rax
  __int64 v83; // rcx
  __int64 v84; // r8
  unsigned int v85; // ecx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // rbx
  __int64 v95; // rcx
  __int64 v96; // r8
  __int64 v97; // rcx
  __int64 v98; // r8
  __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // rcx
  __int64 v102; // r8
  __int64 v103; // rcx
  __int64 v104; // r8
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // rbx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // rcx
  __int64 v111; // r8
  __int64 v112; // [rsp+50h] [rbp-B0h]
  unsigned int v113; // [rsp+50h] [rbp-B0h]
  int v114; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE ThreadHandle; // [rsp+60h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v118; // [rsp+D8h] [rbp-28h]
  int v119; // [rsp+E0h] [rbp-20h]
  __int128 v120; // [rsp+E8h] [rbp-18h]
  __int128 v121; // [rsp+F8h] [rbp-8h]
  __int64 v122; // [rsp+108h] [rbp+8h]
  unsigned int v123; // [rsp+150h] [rbp+50h]
  unsigned int v124; // [rsp+150h] [rbp+50h]
  unsigned int v125; // [rsp+168h] [rbp+68h] BYREF

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    DxgkLogInternalTriageEvent(
      v83,
      0x40000LL,
      v84,
      (__int64)L"NULL pointer in pDxgAdapter, returning NULL.",
      373LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  v6 = *(_QWORD *)(a1 + 16);
  v112 = v6;
  Pool2 = (_VIDSCH_GLOBAL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x19F0uLL, '0aiV');
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL);
    return 0LL;
  }
  v8 = _VIDSCH_GLOBAL::_VIDSCH_GLOBAL(Pool2);
  *(_DWORD *)v8 = 811690326;
  *((_DWORD *)v8 + 1) = *(_DWORD *)(v6 + 240);
  *((_QWORD *)v8 + 1) = a1;
  *((_QWORD *)v8 + 2) = v6;
  *((_QWORD *)v8 + 3) = a2;
  *((_DWORD *)v8 + 8) = *(_DWORD *)(v6 + 2252);
  *((_DWORD *)v8 + 9) = 7;
  *((_QWORD *)v8 + 826) = a3;
  KeQueryPerformanceCounter((PLARGE_INTEGER)v8 + 328);
  v9 = *(_DWORD *)(v6 + 1672);
  *((_DWORD *)v8 + 10) = v9;
  if ( !v9 )
  {
    *((_DWORD *)v8 + 10) = 1;
    *((_BYTE *)v8 + 50) = 1;
  }
  if ( *(_BYTE *)(v6 + 2759) )
  {
    *((_BYTE *)v8 + 51) = 1;
  }
  *((_BYTE *)v8 + 45) = (*(_DWORD *)(v6 + 2280) & 2) != 0;
  *((_BYTE *)v8 + 44) = *(_BYTE *)(v6 + 2754);
  *((_BYTE *)v8 + 46) = (*(_DWORD *)(v6 + 2280) & 0x10) != 0;
  *((_BYTE *)v8 + 47) = (*(_DWORD *)(v6 + 2276) & 0x10) != 0;
  *((_BYTE *)v8 + 48) = (*(_DWORD *)(v6 + 2280) & 0x20) == 0;
  *((_BYTE *)v8 + 49) = (*(_DWORD *)(v6 + 2280) & 0x40) != 0;
  v10 = 14;
  *((_BYTE *)v8 + 53) = (**(_DWORD **)(v6 + 2824) & 0x40) != 0;
  if ( ((*(_DWORD *)(v6 + 2280) >> 7) & 0xF) != 0 && ((*(_DWORD *)(v6 + 2280) >> 7) & 0xFu) < 0xE )
  {
    v10 = (*(_DWORD *)(v6 + 2280) >> 7) & 0xF;
  }
  *((_DWORD *)v8 + 57) = v10;
  *((_DWORD *)v8 + 38) = *(_DWORD *)(v6 + 2760);
  *((_BYTE *)v8 + 156) = *(_BYTE *)(v6 + 2866) != 0;
  *((_DWORD *)v8 + 40) = *(_DWORD *)(v6 + 2788);
  if ( (**(_DWORD **)(v6 + 2824) & 0x100000) != 0 )
  {
    v85 = *(_DWORD *)(v6 + 2796);
    *((_DWORD *)v8 + 15) = v85;
    if ( !v85 )
    {
      *((_DWORD *)v8 + 15) = 1;
      v85 = 1;
    }
    *((_DWORD *)v8 + 16) = *(_DWORD *)(v6 + 2800);
    *((_BYTE *)v8 + 59) = v85 > 1;
  }
  else
  {
    *((_DWORD *)v8 + 15) = 1;
  }
  v11 = 0;
  *((_BYTE *)v8 + 6632) = *(_BYTE *)(v6 + 2888) != 0;
  *((_BYTE *)v8 + 2212) = (*(_DWORD *)(v6 + 2792) & 0x10) != 0;
  *((_QWORD *)v8 + 301) = SharedUserData.TickCountQuad;
  v12 = *(_DWORD *)(v6 + 288);
  *(_QWORD *)((char *)v8 + 76) = v12;
  if ( v12 )
  {
    v13 = 0LL;
    v14 = v12;
    do
    {
      v15 = *(unsigned __int16 *)(v13 + *(_QWORD *)(v6 + 2808));
      v13 += 344LL;
      v11 += v15;
      *((_DWORD *)v8 + 20) = v11;
      --v14;
    }
    while ( v14 );
  }
  v16 = (unsigned int)(v11 + *((_DWORD *)v8 + 19));
  *((_DWORD *)v8 + 21) = v16;
  v17 = (unsigned __int64)(v16 + 63) >> 6;
  if ( (unsigned int)v16 <= 8 )
  {
    *((_QWORD *)v8 + 79) = (char *)v8 + 640;
    if ( (_DWORD)v16 )
    {
      memset((char *)v8 + 640, 0, 8LL * (unsigned int)v16);
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v16 < 8 )
    {
LABEL_128:
      WdLogSingleEntry1(1LL, v6);
      DxgkLogInternalTriageEvent(
        v110,
        0x40000LL,
        v111,
        (__int64)L"Failed to allocate memory for the node arrays",
        v6,
        0LL,
        0LL,
        0LL);
      goto LABEL_129;
    }
    *((_QWORD *)v8 + 79) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v16, '0aiV');
  }
  *((_DWORD *)v8 + 176) = v16;
  if ( !*((_QWORD *)v8 + 79)
    || !NonPagedPoolZeroedArray<unsigned long,8,811690326>::AllocateElements((PVOID *)v8 + 321, *((_DWORD *)v8 + 21))
    || !NonPagedPoolZeroedArray<unsigned __int64,2,811690326>::AllocateElements((PVOID *)v8 + 57, v17)
    || !NonPagedPoolZeroedArray<unsigned __int64,2,811690326>::AllocateElements((PVOID *)v8 + 63, v17)
    || !NonPagedPoolZeroedArray<unsigned __int64,2,811690326>::AllocateElements((PVOID *)v8 + 69, v17)
    || !NonPagedPoolZeroedArray<unsigned __int64,2,811690326>::AllocateElements((PVOID *)v8 + 75, v17) )
  {
    goto LABEL_128;
  }
  RtlInitializeBitMapEx((PRTL_BITMAP_EX)((char *)v8 + 440), *((PULONG64 *)v8 + 57), *((unsigned int *)v8 + 21));
  RtlInitializeBitMapEx((PRTL_BITMAP_EX)((char *)v8 + 488), *((PULONG64 *)v8 + 63), *((unsigned int *)v8 + 21));
  RtlInitializeBitMapEx((PRTL_BITMAP_EX)((char *)v8 + 536), *((PULONG64 *)v8 + 69), *((unsigned int *)v8 + 21));
  RtlInitializeBitMapEx((PRTL_BITMAP_EX)((char *)v8 + 584), *((PULONG64 *)v8 + 75), *((unsigned int *)v8 + 21));
  v18 = 31;
  v19 = *((unsigned int *)v8 + 19);
  if ( *(_DWORD *)(v6 + 2272) < 0x1Fu )
  {
    v18 = *(_DWORD *)(v6 + 2272);
  }
  *((_DWORD *)v8 + 654) = v18;
  v20 = 8 * v19;
  *((_DWORD *)v8 + 634) ^= (*(_DWORD *)(v6 + 2276) ^ *((_DWORD *)v8 + 634)) & 8;
  v21 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v20, '0aiV');
  v22 = 0LL;
  *((_QWORD *)v8 + 33) = v21;
  if ( !v21 )
  {
    WdLogSingleEntry1(1LL, v6);
    DxgkLogInternalTriageEvent(
      v86,
      0x40000LL,
      v87,
      (__int64)L"Failed to allocate memory for paging contexts",
      v6,
      0LL,
      0LL,
      0LL);
LABEL_129:
    VidSchTerminateAdapter(v8);
    return 0LL;
  }
  v23 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * *((unsigned int *)v8 + 19), '0aiV');
  *((_QWORD *)v8 + 34) = v23;
  if ( !v23 )
  {
    WdLogSingleEntry1(1LL, v6);
    DxgkLogInternalTriageEvent(
      v88,
      0x40000LL,
      v89,
      (__int64)L"Failed to allocate memory for paging HW contexts",
      v6,
      0LL,
      0LL,
      0LL);
    goto LABEL_129;
  }
  v24 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * *((unsigned int *)v8 + 19), '0aiV');
  *((_QWORD *)v8 + 35) = v24;
  if ( !v24 )
  {
    WdLogSingleEntry1(1LL, v6);
    DxgkLogInternalTriageEvent(
      v90,
      0x40000LL,
      v91,
      (__int64)L"Failed to allocate memory for paging HW queues",
      v6,
      0LL,
      0LL,
      0LL);
    goto LABEL_129;
  }
  v25 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v20, '0aiV');
  *((_QWORD *)v8 + 36) = v25;
  if ( !v25 )
  {
    WdLogSingleEntry1(1LL, v6);
    DxgkLogInternalTriageEvent(
      v92,
      0x40000LL,
      v93,
      (__int64)L"Failed to allocate memory for VPR paging contexts",
      v6,
      0LL,
      0LL,
      0LL);
    goto LABEL_129;
  }
  *((_DWORD *)v8 + 78) = 0;
  VidSchiReadGlobalConfiguration((__int64)v8);
  v26 = 3;
  if ( (*((_BYTE *)v8 + 2536) & 0x18) != 0x18 )
  {
    v26 = 1;
  }
  *((_DWORD *)v8 + 635) = v26;
  *((_DWORD *)v8 + 636) = 5;
  if ( !*((_DWORD *)v8 + 637) && (*(_DWORD *)(v6 + 2276) & 0x40) == 0 )
  {
    *((_DWORD *)v8 + 637) = 1;
  }
  if ( !*((_DWORD *)v8 + 638) )
  {
    *((_DWORD *)v8 + 638) = (*(_DWORD *)(*((_QWORD *)v8 + 2) + 2820LL) >= 2400) + 1;
  }
  if ( !*((_DWORD *)v8 + 639) )
  {
    *((_DWORD *)v8 + 639) = 1;
  }
  ExInitializeResourceLite((PERESOURCE)((char *)v8 + 984));
  ExInitializeResourceLite((PERESOURCE)((char *)v8 + 1088));
  ExInitializeResourceLite((PERESOURCE)((char *)v8 + 320));
  KeInitializeSpinLock((PKSPIN_LOCK)v8 + 216);
  KeInitializeSpinLock((PKSPIN_LOCK)v8 + 219);
  KeInitializeSpinLock((PKSPIN_LOCK)v8 + 217);
  KeInitializeSpinLock((PKSPIN_LOCK)v8 + 218);
  v27 = (char *)v8 + 1192;
  v28 = 4LL;
  do
  {
    *(_OWORD *)v27 = 0LL;
    *((_OWORD *)v27 + 1) = 0LL;
    *((_OWORD *)v27 + 2) = 0LL;
    *((_QWORD *)v27 + 6) = 0LL;
    KeInitializeEvent((PRKEVENT)v27, SynchronizationEvent, 0);
    v27 += 56;
    --v28;
  }
  while ( v28 );
  v29 = (char *)v8 + 1416;
  v30 = 4LL;
  do
  {
    *(_OWORD *)v29 = 0LL;
    *((_OWORD *)v29 + 1) = 0LL;
    *((_OWORD *)v29 + 2) = 0LL;
    *((_QWORD *)v29 + 6) = 0LL;
    KeInitializeEvent((PRKEVENT)v29, SynchronizationEvent, 0);
    v29 += 56;
    --v30;
  }
  while ( v30 );
  Timer = ExAllocateTimer((PEXT_CALLBACK)VidSchiWorkerThreadTimerCallback, v8, 4u);
  *((_QWORD *)v8 + 23) = Timer;
  if ( !Timer )
  {
LABEL_124:
    WdLogSingleEntry0(3LL);
    goto LABEL_129;
  }
  *((_QWORD *)v8 + 38) = (char *)v8 + 296;
  *((_QWORD *)v8 + 37) = (char *)v8 + 296;
  InitializeSListHead((PSLIST_HEADER)v8 + 111);
  *((_QWORD *)v8 + 225) = (char *)v8 + 1792;
  *((_QWORD *)v8 + 224) = (char *)v8 + 1792;
  *((_QWORD *)v8 + 206) = (char *)v8 + 1640;
  *((_QWORD *)v8 + 205) = (char *)v8 + 1640;
  *((_QWORD *)v8 + 208) = (char *)v8 + 1656;
  *((_QWORD *)v8 + 207) = (char *)v8 + 1656;
  *((_QWORD *)v8 + 210) = (char *)v8 + 1672;
  *((_QWORD *)v8 + 209) = (char *)v8 + 1672;
  *((_QWORD *)v8 + 212) = (char *)v8 + 1688;
  *((_QWORD *)v8 + 211) = (char *)v8 + 1688;
  *((_QWORD *)v8 + 396) = (char *)v8 + 3160;
  *((_QWORD *)v8 + 395) = (char *)v8 + 3160;
  KeInitializeSpinLock((PKSPIN_LOCK)v8 + 397);
  KeInitializeSpinLock((PKSPIN_LOCK)v8 + 398);
  *((_QWORD *)v8 + 214) = (char *)v8 + 1704;
  *((_QWORD *)v8 + 213) = (char *)v8 + 1704;
  *((_QWORD *)v8 + 104) = (char *)v8 + 824;
  *((_QWORD *)v8 + 103) = (char *)v8 + 824;
  *((_QWORD *)v8 + 106) = (char *)v8 + 840;
  *((_QWORD *)v8 + 105) = (char *)v8 + 840;
  *((_QWORD *)v8 + 108) = (char *)v8 + 856;
  *((_QWORD *)v8 + 107) = (char *)v8 + 856;
  KeInitializeSpinLock((PKSPIN_LOCK)v8 + 308);
  ExInitializeResourceLite((PERESOURCE)((char *)v8 + 2880));
  KeInitializeEvent((PRKEVENT)((char *)v8 + 2984), SynchronizationEvent, 0);
  *((_QWORD *)v8 + 282) = v8;
  *((_QWORD *)v8 + 281) = VidSchiControlVSyncThread;
  *((_QWORD *)v8 + 279) = 0LL;
  *((_QWORD *)v8 + 305) = VidSchiDeferredVisibilityThread;
  *((_QWORD *)v8 + 306) = v6;
  *((_QWORD *)v8 + 441) = (char *)v8 + 3520;
  *((_QWORD *)v8 + 440) = (char *)v8 + 3520;
  *((_QWORD *)v8 + 443) = (char *)v8 + 3536;
  *((_QWORD *)v8 + 442) = (char *)v8 + 3536;
  *((_QWORD *)v8 + 303) = 0LL;
  v32 = ExInitializeLookasideListEx(
          (PLOOKASIDE_LIST_EX)((char *)v8 + 880),
          0LL,
          0LL,
          NonPagedPoolNx,
          0,
          *((_DWORD *)v8 + 38) * ((*((_DWORD *)v8 + 19) << 6) + ((8 * *((_DWORD *)v8 + 19) + 231) & 0xFFFFFFF8))
        + 656
        + 8 * *((_DWORD *)v8 + 19),
          '8aiV',
          0);
  if ( v32 < 0 )
  {
    v94 = v32;
    WdLogSingleEntry2(1LL, (__int64)v8, v32);
    DxgkLogInternalTriageEvent(
      v95,
      0x40000LL,
      v96,
      (__int64)L"VidSchGlobal 0x%I64x: Failed to initialize PhtDataLookasideList 0x%I64x. Status=",
      (__int64)v8,
      v94,
      0LL,
      0LL);
    goto LABEL_129;
  }
  v33 = *((_DWORD *)v8 + 10);
  v34 = 0;
  v123 = 0;
  *((_BYTE *)v8 + 976) = 1;
  for ( *((_BYTE *)v8 + 6634) = 1; v34 < v33; v123 = v34 )
  {
    v35 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x14410uLL, '9aiV');
    v36 = v34;
    *((_QWORD *)v8 + v34 + 400) = v35;
    if ( !v35 )
    {
      goto LABEL_124;
    }
    *v35 = 962685270;
    *(_DWORD *)(*((_QWORD *)v8 + v34 + 400) + 44328LL) = -1;
    *(_BYTE *)(*((_QWORD *)v8 + v34 + 400) + 78788LL) = 1;
    *(_DWORD *)(*((_QWORD *)v8 + v34 + 400) + 82932LL) = 1;
    *(_DWORD *)(*((_QWORD *)v8 + v34 + 400) + 24LL) = v34;
    if ( *((_BYTE *)v8 + 6634) )
    {
      v37 = operator new(0x1068uLL, 0x39616956u, POOL_FLAG_NON_PAGED);
      v38 = v37;
      if ( v37 )
      {
        v37[11] = 0LL;
        *v37 = &LinearFitT<256>::`vftable';
        v37[12] = 0LL;
        v37[4] = 0x3FF0000000000000LL;
        LinearFitT<256>::Reset((__int64)v37);
        v38[11] = 1LL;
        *v38 = &LinearFitT<256>::`vftable';
      }
      else
      {
        v38 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)v8 + v36 + 400) + 44248LL) = v38;
      if ( !*(_QWORD *)(*((_QWORD *)v8 + v36 + 400) + 44248LL) )
      {
        WdLogSingleEntry0(1LL);
        DxgkLogInternalTriageEvent(
          v97,
          0x40000LL,
          v98,
          (__int64)L"failed to allocate VSyncSmoother.",
          806LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_129;
      }
    }
    for ( i = 0; i < *((_DWORD *)v8 + 38); *(_DWORD *)(288 * v40 + *((_QWORD *)v8 + v36 + 400) + 188) = -1 )
    {
      v40 = i++;
    }
    v41 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xCuLL, '9aiV');
    *((_QWORD *)v8 + v36 + 810) = v41;
    if ( !v41 )
    {
      goto LABEL_124;
    }
    InitializeSListHead((PSLIST_HEADER)(*((_QWORD *)v8 + v36 + 400) + 44688LL));
    v42 = 0LL;
    v43 = 64LL;
    do
    {
      *(_DWORD *)(*((_QWORD *)v8 + v36 + 400) + v22 + 44704) = 929130838;
      ExpInterlockedPushEntrySList(
        (PSLIST_HEADER)(*((_QWORD *)v8 + v36 + 400) + 44688LL),
        (PSLIST_ENTRY)(v42 + *((_QWORD *)v8 + v36 + 400) + 44720LL));
      v42 += 528LL;
      v22 += 528LL;
      --v43;
    }
    while ( v43 );
    v44 = 0LL;
    *(_QWORD *)(*((_QWORD *)v8 + v36 + 400) + 78800LL) = 0LL;
    *(_WORD *)(*((_QWORD *)v8 + v36 + 400) + 82928LL) = 0;
    InitializeSListHead((PSLIST_HEADER)(*((_QWORD *)v8 + v36 + 400) + 78816LL));
    v45 = 0LL;
    v46 = 64LL;
    do
    {
      *(_DWORD *)(*((_QWORD *)v8 + v36 + 400) + v45 + 78832) = 1650551126;
      ExpInterlockedPushEntrySList(
        (PSLIST_HEADER)(*((_QWORD *)v8 + v36 + 400) + 78816LL),
        (PSLIST_ENTRY)(v44 + *((_QWORD *)v8 + v36 + 400) + 78848LL));
      v44 += 64LL;
      v45 += 64LL;
      --v46;
    }
    while ( v46 );
    v6 = v112;
    v47 = v123;
    *(_DWORD *)(*((_QWORD *)v8 + v36 + 400) + 128LL) = *((_DWORD *)v8 + 56);
    v48 = *(unsigned int *)(*((_QWORD *)v8 + v36 + 400) + 128LL);
    v49 = 112 * v48;
    if ( !is_mul_ok(v48, 0x70uLL) )
    {
      v49 = -1LL;
    }
    v50 = __CFADD__(v49, 8LL);
    v51 = v49 + 8;
    if ( v50 )
    {
      v51 = -1LL;
    }
    v52 = operator new[](v51, 0x61616956u, POOL_FLAG_NON_PAGED);
    if ( v52 )
    {
      *v52 = v48;
      v53 = v52 + 1;
    }
    else
    {
      v53 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v8 + v36 + 400) + 136LL) = v53;
    v54 = *((_QWORD *)v8 + v36 + 400);
    if ( !*(_QWORD *)(v54 + 136) )
    {
      WdLogSingleEntry1(1LL, v36);
      DxgkLogInternalTriageEvent(
        v101,
        0x40000LL,
        v102,
        (__int64)L"Failed to allocate FlipQueuesHistory buffer for VidPnSourceId: 0x%I64x",
        v36,
        0LL,
        0LL,
        0LL);
      goto LABEL_129;
    }
    v55 = 0;
    if ( *(_DWORD *)(v54 + 128) )
    {
      while ( 1 )
      {
        v56 = *(_QWORD *)(v54 + 136) + 112LL * v55;
        v57 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * *((unsigned int *)v8 + 38), '9aiV');
        *(_QWORD *)(v56 + 72) = v57;
        if ( !v57 )
        {
          break;
        }
        v54 = *((_QWORD *)v8 + v36 + 400);
        if ( ++v55 >= *(_DWORD *)(v54 + 128) )
        {
          v47 = v123;
          goto LABEL_67;
        }
      }
      WdLogSingleEntry0(1LL);
      DxgkLogInternalTriageEvent(
        v99,
        0x40000LL,
        v100,
        (__int64)L"Failed to allocate memory for FlipQueueHistoryEntry's PlanePresentId",
        2284LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_129;
    }
LABEL_67:
    v33 = *((_DWORD *)v8 + 10);
    v34 = v47 + 1;
    v22 = 0LL;
  }
  v58 = *((_DWORD *)v8 + 38) * v33;
  if ( !v58 )
  {
    v58 = 1;
  }
  if ( !NonPagedPoolZeroedArray<_VIDSCH_INDEPENDENT_FLIP_STATE,1,962685270>::AllocateElements((PVOID *)v8 + 416, v58) )
  {
    _InterlockedAdd(&dword_1C00768F0, 1u);
    WdLogSingleEntry1(6LL, 882LL);
    DxgkLogInternalTriageEvent(
      v103,
      262145LL,
      v104,
      (__int64)L"Couldn't allocate memory for IndependentFlipState.",
      882LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_129;
  }
  for ( j = 0; j < *((_DWORD *)v8 + 874); v61[17] = v61 + 17 )
  {
    v60 = j++;
    v61 = (_QWORD *)(*((_QWORD *)v8 + 416) + 160 * v60);
    v61[16] = v61 + 15;
    v61[15] = v61 + 15;
    v61[18] = v61 + 17;
  }
  v62 = *((_DWORD *)v8 + 19);
  *((_QWORD *)v8 + 438) = 0LL;
  *((_DWORD *)v8 + 878) = -1;
  v63 = 0;
  if ( v62 )
  {
    while ( 1 )
    {
      v64 = 0;
      v124 = 0;
      v113 = *(unsigned __int16 *)(344LL * (unsigned int)v22 + *(_QWORD *)(v6 + 2808));
      *((_BYTE *)v8 + (unsigned int)v22 + 88) = v63;
      if ( v113 )
      {
        break;
      }
LABEL_84:
      v62 = *((_DWORD *)v8 + 19);
      LODWORD(v22) = v22 + 1;
      if ( (unsigned int)v22 >= v62 )
      {
        goto LABEL_85;
      }
    }
    while ( 1 )
    {
      Node = VidSchiCreateNode((__int64)v8, v22, v64, v63);
      v66 = (_QWORD *)*((_QWORD *)v8 + 79);
      v67 = v63;
      if ( v63 < *((_DWORD *)v8 + 176) )
      {
        v66 += v63;
      }
      *v66 = Node;
      v68 = (__int64 *)*((_QWORD *)v8 + 79);
      v69 = *((_DWORD *)v8 + 176);
      v70 = &v68[v63];
      if ( v63 >= v69 )
      {
        v70 = (__int64 *)*((_QWORD *)v8 + 79);
      }
      if ( !*v70 )
      {
        goto LABEL_126;
      }
      if ( v63 < v69 )
      {
        v68 += v63;
      }
      if ( (int)VidSchiInitializeNode(*v68) < 0 )
      {
        goto LABEL_129;
      }
      ++v63;
      v64 = v124 + 1;
      v124 = v64;
      if ( v64 >= v113 )
      {
        goto LABEL_84;
      }
    }
  }
LABEL_85:
  v71 = 0;
  if ( v62 )
  {
    while ( 1 )
    {
      v72 = VidSchiCreateNode((__int64)v8, v71, 0x7FFFu, v63);
      v73 = (_QWORD *)*((_QWORD *)v8 + 79);
      v67 = v63;
      if ( v63 < *((_DWORD *)v8 + 176) )
      {
        v73 += v63;
      }
      *v73 = v72;
      v74 = (__int64 *)*((_QWORD *)v8 + 79);
      v75 = *((_DWORD *)v8 + 176);
      v76 = &v74[v63];
      if ( v63 >= v75 )
      {
        v76 = (__int64 *)*((_QWORD *)v8 + 79);
      }
      if ( !*v76 )
      {
        break;
      }
      if ( v63 < v75 )
      {
        v74 += v63;
      }
      if ( (int)VidSchiInitializeNode(*v74) < 0 )
      {
        goto LABEL_129;
      }
      ++v63;
      if ( ++v71 >= *((_DWORD *)v8 + 19) )
      {
        goto LABEL_95;
      }
    }
LABEL_126:
    WdLogSingleEntry2(1LL, v6, v67);
    DxgkLogInternalTriageEvent(v105, 0x40000LL, v106, (__int64)L"Creating node failed", v6, v67, 0LL, 0LL);
    goto LABEL_129;
  }
LABEL_95:
  v114 = 1;
  v125 = 0;
  QueryTable.Name = L"PageFaultDebugMode";
  QueryTable.QueryRoutine = 0LL;
  QueryTable.EntryContext = &v125;
  QueryTable.Flags = 288;
  QueryTable.DefaultData = &v114;
  QueryTable.DefaultType = 67108868;
  v122 = 0LL;
  QueryTable.DefaultLength = 4;
  v118 = 0LL;
  v119 = 0;
  v120 = 0LL;
  v121 = 0LL;
  v77 = RtlQueryRegistryValuesEx(
          0,
          L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers",
          &QueryTable,
          0LL,
          0LL);
  if ( v77 < 0 )
  {
    v125 = 1;
    WdLogSingleEntry1(3LL, v77);
  }
  v78 = v125;
  if ( v125 > 1 )
  {
    WdLogSingleEntry1(3LL, v125);
    v78 = 1;
    v125 = 1;
  }
  g_PageFaultDebugMode = v78;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  ThreadHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v79 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          (PKSTART_ROUTINE)VidSchiWorkerThread,
          v8);
  if ( v79 < 0 )
  {
    v107 = v79;
    WdLogSingleEntry2(1LL, v6, v79);
    DxgkLogInternalTriageEvent(
      v108,
      0x40000LL,
      v109,
      (__int64)L"Creating system worker thread failed",
      v6,
      v107,
      0LL,
      0LL);
    goto LABEL_129;
  }
  VidSchiRequestSchedulerStatus((__int64)v8, 1, 1);
  ObfReferenceObject(*((PVOID *)v8 + 21));
  ZwClose(ThreadHandle);
  ExAcquirePushLockExclusiveEx(&gAdapterListLock, 0);
  v80 = (_QWORD *)qword_1C0076998;
  v81 = (_QWORD *)((char *)v8 + 3560);
  if ( *(PVOID **)qword_1C0076998 != &gAdapterListHead )
  {
    __fastfail(3u);
  }
  *v81 = &gAdapterListHead;
  *((_QWORD *)v8 + 446) = v80;
  *v80 = v81;
  qword_1C0076998 = (__int64)v8 + 3560;
  ExReleasePushLockExclusiveEx(&gAdapterListLock, 0);
  return v8;
}
