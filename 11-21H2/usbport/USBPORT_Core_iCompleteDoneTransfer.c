/*
 * XREFs of USBPORT_Core_iCompleteDoneTransfer @ 0x1C000DAD0
 * Callers:
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C00063B0 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C000D050 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C000D810 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C00109C8 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C00117B0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C0036860 (USBPORTSVC_Rh_Complete.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0005700 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000804C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCheckAbortList @ 0x1C000EAF0 (USBPORT_Core_iCheckAbortList.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000FC50 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C0010D28 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 *     USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1C00334F8 (USBPORT_Core_RevertIsoTegraDoubleBuffers.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BAC0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData5 @ 0x1C003C284 (USBPORT_EtwWriteHcDeviceEndpointData5.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003D188 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_Core_iCompleteDoneTransfer(_QWORD *Object, _IRP *a2, ULONG_PTR a3, __int64 a4, KIRQL a5)
{
  int v5; // esi
  _DWORD *v7; // rcx
  ULONG_PTR v9; // rbx
  ULONG_PTR v10; // rax
  _DWORD *v11; // r13
  ULONG_PTR v12; // r15
  ULONG_PTR v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  ULONG_PTR v18; // rdi
  __int64 v19; // rcx
  int v20; // eax
  KIRQL v21; // al
  int v22; // edx
  ULONG_PTR v23; // rdx
  __int64 v24; // rcx
  int v25; // r15d
  __int64 v26; // rsi
  ULONG_PTR v27; // rdx
  void *v28; // rcx
  PIRP v29; // rcx
  int ActivityIdIrp; // eax
  const GUID *v31; // r13
  int v32; // edx
  PVOID v33; // r15
  const EVENT_DESCRIPTOR *v34; // rsi
  PKSPIN_LOCK v35; // rsi
  int v36; // eax
  _DWORD *v37; // rax
  KSPIN_LOCK v38; // rcx
  __int64 v39; // rax
  KSPIN_LOCK v40; // rcx
  __int64 v41; // r15
  _SLIST_ENTRY *v42; // r13
  int v43; // esi
  _LIST_ENTRY **v44; // r15
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  PIRP v48; // r13
  __int64 v49; // rsi
  KSPIN_LOCK *v50; // rdi
  KIRQL v51; // al
  struct _KEVENT *v52; // rcx
  PRKEVENT v53; // rsi
  _LIST_ENTRY *Flink; // rdx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // rdx
  __int64 v59; // rcx
  KSPIN_LOCK v60; // rax
  ULONG_PTR v61; // rax
  PVOID v62; // rdi
  KIRQL v63; // al
  __int64 v64; // r9
  signed __int32 v65; // ecx
  ULONG_PTR v66; // rax
  __int64 v67; // rdx
  ULONG_PTR v68; // rdx
  _QWORD *v69; // r13
  _QWORD *v70; // rax
  _QWORD *v71; // rcx
  _QWORD *v72; // r8
  char v73; // di
  KIRQL v74; // di
  ULONG_PTR v75; // rdi
  KIRQL v76; // al
  void *v77; // rcx
  _LIST_ENTRY *v78; // rdi
  KSPIN_LOCK *v79; // r13
  KIRQL v80; // al
  struct _KEVENT *p_Blink; // r8
  _LIST_ENTRY *v82; // rcx
  _LIST_ENTRY *v83; // rdx
  int Blink; // ecx
  struct _KEVENT *v85; // rdi
  struct _KEVENT *v86; // rcx
  ULONG_PTR v87; // rdi
  KIRQL v88; // al
  KIRQL v89; // si
  _DWORD *v90; // r8
  struct _KEVENT *v91; // rdi
  _LIST_ENTRY *v92; // rax
  _LIST_ENTRY *v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rdx
  signed __int32 v96; // r12d
  __int64 v97; // rax
  __int64 v98; // rcx
  __int64 v99; // rdi
  __int64 v100; // rdx
  __int64 v101; // rcx
  KIRQL v102; // al
  __int64 v103; // rsi
  KIRQL v104; // r13
  unsigned int v105; // r15d
  void (__fastcall *v106)(__int64, _QWORD, bool); // r13
  PKSPIN_LOCK v107; // rdi
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rdx
  __int64 v111; // rcx
  int v112; // eax
  __int64 v113; // rdx
  __int64 v114; // rcx
  _QWORD **v115; // rsi
  _QWORD *v116; // rdx
  __int64 v117; // rdx
  __int64 v118; // rcx
  int v119; // edx
  KSPIN_LOCK v120; // rax
  __int64 v121; // r8
  __int64 v122; // rdx
  int v123; // ecx
  int v124; // edx
  int v125; // ecx
  int v126; // edx
  unsigned int v127; // edx
  _DWORD *v128; // r9
  _DWORD *v129; // r10
  int v130; // ecx
  const wchar_t *v131; // rcx
  unsigned __int64 v132; // rax
  __int64 v133; // rax
  int v134; // ecx
  unsigned __int16 v135; // dx
  const wchar_t *v136; // rax
  _QWORD *v137; // rax
  __int64 v138; // r8
  __int64 v139; // rcx
  ULONG_PTR v140; // r15
  __int64 v141; // rdx
  unsigned __int64 v142; // rax
  unsigned int v143; // eax
  int v144; // eax
  ULONG_PTR v145; // rdi
  _QWORD *v146; // rax
  __int64 v147; // rdx
  _QWORD *v148; // rcx
  KIRQL v149; // dl
  KSPIN_LOCK *v150; // rcx
  void *v151; // rcx
  int v152; // r8d
  const wchar_t *v153; // r9
  __int64 v154; // rcx
  const wchar_t *v155; // rax
  int v156; // edx
  unsigned __int16 v157; // ax
  volatile int Lock; // eax
  KIRQL v159; // [rsp+80h] [rbp-80h]
  char v160; // [rsp+80h] [rbp-80h]
  KIRQL v161; // [rsp+80h] [rbp-80h]
  KIRQL v162; // [rsp+80h] [rbp-80h]
  KIRQL v163; // [rsp+80h] [rbp-80h]
  bool v164; // [rsp+81h] [rbp-7Fh] BYREF
  KIRQL v165; // [rsp+82h] [rbp-7Eh]
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  int v167; // [rsp+90h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+98h] [rbp-68h]
  unsigned int v169; // [rsp+A0h] [rbp-60h] BYREF
  PIRP Irp; // [rsp+A8h] [rbp-58h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+B0h] [rbp-50h]
  __int16 v172; // [rsp+B8h] [rbp-48h]
  int v173; // [rsp+BCh] [rbp-44h] BYREF
  ULONG_PTR v174; // [rsp+C0h] [rbp-40h]
  __int64 v175; // [rsp+C8h] [rbp-38h] BYREF
  void (__fastcall *v176)(__int64, _QWORD, bool); // [rsp+D0h] [rbp-30h]
  __int64 v177; // [rsp+D8h] [rbp-28h] BYREF
  PRKEVENT v178; // [rsp+E0h] [rbp-20h]
  __int128 v179; // [rsp+E8h] [rbp-18h]
  __int128 v180; // [rsp+F8h] [rbp-8h]
  PRKEVENT Event; // [rsp+108h] [rbp+8h]
  __int64 v182; // [rsp+110h] [rbp+10h]
  void (__fastcall *v183)(_QWORD *, PVOID, __int64, _QWORD); // [rsp+118h] [rbp+18h]
  __int64 TimeStampInMicroSeconds; // [rsp+120h] [rbp+20h] BYREF
  __int64 v185; // [rsp+128h] [rbp+28h]
  __int64 v186; // [rsp+130h] [rbp+30h]
  __int128 v187; // [rsp+138h] [rbp+38h] BYREF
  _EVENT_DATA_DESCRIPTOR v188; // [rsp+150h] [rbp+50h] BYREF
  ULONG_PTR v189; // [rsp+160h] [rbp+60h]
  __int64 v190; // [rsp+168h] [rbp+68h]
  char *v191; // [rsp+170h] [rbp+70h]
  __int64 v192; // [rsp+178h] [rbp+78h]
  char *v193; // [rsp+180h] [rbp+80h]
  __int64 v194; // [rsp+188h] [rbp+88h]
  PIRP *p_Irp; // [rsp+190h] [rbp+90h]
  __int64 v196; // [rsp+198h] [rbp+98h]
  PVOID *p_P; // [rsp+1A0h] [rbp+A0h]
  __int64 v198; // [rsp+1A8h] [rbp+A8h]
  PVOID v199; // [rsp+1B0h] [rbp+B0h]
  __int64 v200; // [rsp+1B8h] [rbp+B8h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+1C0h] [rbp+C0h] BYREF
  ULONG_PTR v202; // [rsp+1D0h] [rbp+D0h]
  __int64 v203; // [rsp+1D8h] [rbp+D8h]
  char *v204; // [rsp+1E0h] [rbp+E0h]
  __int64 v205; // [rsp+1E8h] [rbp+E8h]
  char *v206; // [rsp+1F0h] [rbp+F0h]
  __int64 v207; // [rsp+1F8h] [rbp+F8h]
  __int64 *p_TimeStampInMicroSeconds; // [rsp+200h] [rbp+100h]
  __int64 v209; // [rsp+208h] [rbp+108h]
  __int64 *v210; // [rsp+210h] [rbp+110h]
  __int64 v211; // [rsp+218h] [rbp+118h]
  int *v212; // [rsp+220h] [rbp+120h]
  __int64 v213; // [rsp+228h] [rbp+128h]
  bool *v214; // [rsp+230h] [rbp+130h]
  __int64 v215; // [rsp+238h] [rbp+138h]
  unsigned int *v216; // [rsp+240h] [rbp+140h]
  __int64 v217; // [rsp+248h] [rbp+148h]
  __int64 *v218; // [rsp+250h] [rbp+150h]
  __int64 v219; // [rsp+258h] [rbp+158h]
  const wchar_t *v220; // [rsp+260h] [rbp+160h]
  int v221; // [rsp+268h] [rbp+168h]
  int v222; // [rsp+26Ch] [rbp+16Ch]

  v5 = 0;
  Irp = a2;
  v169 = 0;
  v7 = *(_DWORD **)(a3 + 232);
  v175 = 0LL;
  v9 = a3;
  v164 = 0;
  v177 = 0LL;
  TimeStampInMicroSeconds = 0LL;
  v185 = 0LL;
  v186 = 0LL;
  P = v7;
  v173 = 0;
  if ( v7 )
    v7[1] = *(_DWORD *)(a3 + 200);
  v10 = *(_QWORD *)(a3 + 440);
  v11 = *(_DWORD **)(a3 + 256);
  BugCheckParameter2 = (ULONG_PTR)v11;
  if ( *(_DWORD *)(v10 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x66725045uLL, 0LL);
  v12 = *(_QWORD *)(v10 + 24);
  SpinLock = (PKSPIN_LOCK)v12;
  if ( *(_DWORD *)(v12 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x50456368uLL, 0LL);
  v13 = Object[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 812929908;
    *(_QWORD *)(v14 + 8) = a3;
    *(_QWORD *)(v14 + 16) = 11LL;
    *(_QWORD *)(v14 + 24) = 15LL;
    v13 = Object[8];
  }
  if ( *(_DWORD *)v13 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x4F444648uLL, 0LL);
  v15 = *(_DWORD *)(a3 + 112);
  if ( v15 == 1 || v15 == 4 )
    --*(_DWORD *)(v13 + 4368);
  v16 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v16;
  v16 *= 2LL;
  *(_DWORD *)(a3 + 8 * v16 + 620) = 11;
  *(_DWORD *)(a3 + 8 * v16 + 624) = *(_DWORD *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v16 + 628) = 15;
  *(_DWORD *)(a3 + 112) = 15;
  USBPORT_Core_iCheckAbortList(Object);
  if ( a4 )
    *(_DWORD *)(a4 + 296) = 0;
  v17 = Object[8];
  if ( *(_DWORD *)v17 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v17 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 4608), a5);
  v18 = Object[8];
  Event = *(PRKEVENT *)(v9 + 224);
  v174 = v18;
  if ( *(_DWORD *)v18 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_DWORD *)v19 = 1433694307;
    *(_QWORD *)(v19 + 8) = P;
    *(_QWORD *)(v19 + 16) = *(int *)(v9 + 200);
    *(_QWORD *)(v19 + 24) = v9;
  }
  *((_DWORD *)P + 9) = *(_DWORD *)(v9 + 196);
  v20 = *(_DWORD *)(v9 + 200);
  if ( P )
    *((_DWORD *)P + 1) = v20;
  if ( v20 )
  {
    if ( v20 <= -1073738240 )
    {
      if ( v20 == -1073738240 )
      {
        v5 = -1073741637;
        goto LABEL_19;
      }
      if ( v20 == -2147483136 || v20 == -2147482880 || v20 == -2147482112 || v20 == -1073739264 )
      {
        v5 = -1073741811;
        goto LABEL_19;
      }
    }
    else
    {
      switch ( v20 )
      {
        case -1073676288:
          v5 = -1073741536;
          goto LABEL_19;
        case -1073737728:
          v5 = -1073741670;
          goto LABEL_19;
        case -1073713152:
          v5 = -1073741667;
          goto LABEL_19;
      }
    }
    v5 = -1073741823;
  }
LABEL_19:
  v167 = v5;
  if ( USBPORT_TxTrapMask )
  {
    v123 = 3;
    if ( *(_DWORD *)(v9 + 196) )
      v123 = 1;
    v124 = v123 | 0x10;
    if ( *(_DWORD *)(v9 + 200) )
      v124 = v123;
    v125 = v124 | 4;
    if ( !*(_QWORD *)(v9 + 208) )
      v125 = v124;
    v126 = v125 | 8;
    if ( v5 < 0 )
      v126 = v125;
    if ( v126 == USBPORT_TxTrapMask )
    {
      DbgPrint("USBPORT Transfer trapped mask = %x, transfer: !usbtx %p\n", v126, (const void *)v9);
      DbgPrint("\tHcFdo %p\n", Object);
    }
  }
  if ( v5 < 0 )
  {
    ++v11[78];
    ++*(_DWORD *)(v18 + 5344);
  }
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 5304));
  v22 = *(_DWORD *)(v12 + 444);
  if ( v22 == 1 )
  {
    *(_DWORD *)(v18 + 5336) += *(_DWORD *)(v9 + 196);
    ++*(_DWORD *)(v18 + 5340);
    v11[76] += *(_DWORD *)(v9 + 196);
    ++v11[77];
LABEL_24:
    v169 = *(_DWORD *)(v9 + 196);
    goto LABEL_25;
  }
  if ( v22 )
  {
    v119 = v22 - 2;
    if ( !v119 )
    {
      *(_DWORD *)(v18 + 5312) += *(_DWORD *)(v9 + 196);
      ++*(_DWORD *)(v18 + 5316);
      v11[70] += *(_DWORD *)(v9 + 196);
      ++v11[71];
      goto LABEL_24;
    }
    if ( v119 == 1 )
    {
      *(_DWORD *)(v18 + 5328) += *(_DWORD *)(v9 + 196);
      ++*(_DWORD *)(v18 + 5332);
      v11[74] += *(_DWORD *)(v9 + 196);
      ++v11[75];
      goto LABEL_24;
    }
  }
  else
  {
    *(_DWORD *)(v18 + 5320) += *(_DWORD *)(v9 + 196);
    v127 = 0;
    ++*(_DWORD *)(v18 + 5324);
    v11[72] += *(_DWORD *)(v9 + 196);
    ++v11[73];
    v128 = P;
    if ( *((_DWORD *)P + 33) )
    {
      do
      {
        v129 = &v128[3 * v127];
        v130 = v129[36];
        if ( v130 )
          v169 = v129[35] + v130;
        if ( v129[37] )
        {
          ++v11[79];
          ++*(_DWORD *)(v18 + 5348);
          v128 = P;
        }
        ++v127;
      }
      while ( v127 < v128[33] );
    }
  }
LABEL_25:
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 5304), v21);
  v23 = Object[8];
  if ( *(_QWORD *)(v23 + 40) )
  {
    v24 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_DWORD *)v24 = 1484025923;
    *(_QWORD *)(v24 + 8) = Irp;
    *(_QWORD *)(v24 + 16) = *(int *)(v9 + 200);
    *(_QWORD *)(v24 + 24) = v167;
    v23 = Object[8];
  }
  if ( *(_DWORD *)v23 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v23, 0x4F444648uLL, 0LL);
  v25 = *(_DWORD *)(v9 + 116);
  *(_DWORD *)(v9 + 60) = *(_DWORD *)(v23 + 1372);
  *(_WORD *)(v9 + 64) = *(_WORD *)(v23 + 1364);
  *(_WORD *)(v9 + 66) = *(_WORD *)(v23 + 1366);
  *(_BYTE *)(v9 + 68) = *(_BYTE *)(v23 + 1368);
  v26 = Object[8];
  if ( *(_DWORD *)v26 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  v159 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v26 + 512));
  ObfReferenceObject(Object);
  *(_DWORD *)(v26 + 5960) = v25;
  v27 = 0LL;
  if ( v25 )
    v27 = v9;
  *(_QWORD *)(v26 + 5952) = v27;
  v28 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)Object);
  if ( v28 )
    ObfDereferenceObject(v28);
  KeReleaseSpinLock((PKSPIN_LOCK)(v26 + 512), v159);
  if ( (*(_DWORD *)(v9 + 108) & 2) != 0 )
  {
    v100 = Object[8];
    v164 = *(_DWORD *)(v9 + 128) == 2;
    v177 = *(_QWORD *)(*(_QWORD *)(v9 + 384) + 32LL) + *(unsigned int *)(*(_QWORD *)(v9 + 384) + 44LL);
    if ( *(_QWORD *)(v100 + 40) )
    {
      v101 = *(_QWORD *)(v100 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v100 + 24)) & *(_DWORD *)(v100 + 32));
      *(_DWORD *)v101 = 1044802916;
      *(_QWORD *)(v101 + 8) = v177;
      *(_QWORD *)(v101 + 16) = v169;
      *(_QWORD *)(v101 + 24) = v164;
    }
    v175 = *(_QWORD *)(v18 + 2144);
    v176 = *(void (__fastcall **)(__int64, _QWORD, bool))(*(_QWORD *)(v175 + 8) + 96LL);
    v102 = KfRaiseIrql(2u);
    v103 = *(_QWORD *)(v9 + 568);
    v104 = v102;
    v163 = v102;
    v105 = 0;
    if ( *(_DWORD *)(v9 + 560) )
    {
      v106 = v176;
      v107 = SpinLock;
      do
      {
        v108 = Object[8];
        if ( *(_QWORD *)(v108 + 40) )
        {
          v109 = *(_QWORD *)(v108 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v108 + 24)) & *(_DWORD *)(v108 + 32));
          *(_DWORD *)v109 = 826699108;
          *(_QWORD *)(v109 + 8) = v103;
          *(_QWORD *)(v109 + 16) = v175;
          *(_QWORD *)(v109 + 24) = v105;
          v110 = Object[8];
          if ( *(_QWORD *)(v110 + 40) )
          {
            v111 = *(_QWORD *)(v110 + 40)
                 + 32LL
                 * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v110 + 24)) & *(_DWORD *)(v110 + 32));
            *(_DWORD *)v111 = 843476324;
            *(_QWORD *)(v111 + 8) = *(_QWORD *)(v103 + 144);
            *(_QWORD *)(v111 + 16) = 0LL;
            *(_QWORD *)(v111 + 24) = 0LL;
          }
        }
        if ( *(_QWORD *)(v103 + 144) )
        {
          TimeStampInMicroSeconds = 0LL;
          v185 = 0LL;
          v186 = 0LL;
          if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
          {
            TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
            v185 = 0LL;
            v186 = 0LL;
          }
          v106(v175, *(_QWORD *)(v103 + 144), v164);
          if ( EtwPerfLoggingEnabled
            && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
            && TimeStampInMicroSeconds )
          {
            v185 = USBPort_GetTimeStampInMicroSeconds();
            v186 = v185 - TimeStampInMicroSeconds;
          }
          v112 = EtwLoggingEnabled;
          *(_QWORD *)(v103 + 144) = 0LL;
          *(_DWORD *)v103 = 2019718005;
          ++v173;
          if ( v112 )
          {
            if ( EtwPerfLoggingEnabled )
            {
              v179 = 0LL;
              if ( EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME) )
              {
                if ( TimeStampInMicroSeconds )
                {
                  v131 = L"PUT_SGLIST";
                  v132 = Object[8] + 5984LL;
                  *(_QWORD *)&UserData.Size = 20LL;
                  UserData.Ptr = v132;
                  v203 = 48LL;
                  v202 = BugCheckParameter2 + 480;
                  v204 = (char *)v107 + 604;
                  v206 = (char *)v107 + 628;
                  p_TimeStampInMicroSeconds = &TimeStampInMicroSeconds;
                  v210 = &v175;
                  v212 = &v173;
                  v214 = &v164;
                  v216 = &v169;
                  v218 = &v177;
                  v133 = 0x7FFFLL;
                  v205 = 24LL;
                  v207 = 7LL;
                  v209 = 24LL;
                  v211 = 8LL;
                  v213 = 4LL;
                  v215 = 1LL;
                  v217 = 4LL;
                  v219 = 8LL;
                  do
                  {
                    if ( !*v131 )
                      break;
                    ++v131;
                    --v133;
                  }
                  while ( v133 );
                  v134 = -1073741811;
                  if ( v133 )
                  {
                    v134 = 0;
                    v135 = -2 - 2 * v133;
                    v136 = L"PUT_SGLIST";
                    *((_QWORD *)&v179 + 1) = L"PUT_SGLIST";
                    LOWORD(v179) = v135;
                  }
                  else
                  {
                    v136 = (const wchar_t *)*((_QWORD *)&v179 + 1);
                    v135 = v179;
                  }
                  if ( v134 >= 0 )
                  {
                    v220 = v136;
                    v221 = v135;
                    v222 = 0;
                    EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_PUT_SGLIST_EXECUTION_TIME, 0LL, 0xBu, &UserData);
                  }
                }
              }
            }
          }
        }
        ++v105;
        v103 += 152LL;
      }
      while ( v105 < *(_DWORD *)(v9 + 560) );
      v18 = v174;
      v104 = v163;
    }
    KeLowerIrql(v104);
    v113 = Object[8];
    if ( *(_DWORD *)v113 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
    if ( *(_DWORD *)(v9 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v9, 0x43787254uLL, 0LL);
    if ( *(_QWORD *)(v113 + 40) )
    {
      v114 = *(_QWORD *)(v113 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v113 + 24)) & *(_DWORD *)(v113 + 32));
      *(_DWORD *)v114 = 1111780454;
      *(_QWORD *)(v114 + 8) = v9;
      *(_QWORD *)(v114 + 16) = 0LL;
      *(_QWORD *)(v114 + 24) = 0LL;
    }
    v115 = (_QWORD **)(v9 + 400);
    while ( 1 )
    {
      v116 = *v115;
      if ( *v115 == v115 )
        break;
      if ( (_QWORD **)v116[1] != v115 )
        goto LABEL_292;
      v137 = (_QWORD *)*v116;
      if ( *(_QWORD **)(*v116 + 8LL) != v116 )
        goto LABEL_292;
      *v115 = v137;
      v137[1] = v115;
      v138 = Object[8];
      if ( *(_QWORD *)(v138 + 40) )
      {
        v139 = *(_QWORD *)(v138 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v138 + 24)) & *(_DWORD *)(v138 + 32));
        *(_DWORD *)v139 = 1701604454;
        *(_QWORD *)(v139 + 8) = v9;
        *(_QWORD *)(v139 + 16) = v116;
        *(_QWORD *)(v139 + 24) = 0LL;
        v138 = Object[8];
      }
      v140 = (ULONG_PTR)(v116 - 1);
      if ( *(_QWORD *)(v138 + 40) )
      {
        v141 = *(_QWORD *)(v138 + 40)
             + 32LL
             * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v138 + 24)) & *(_DWORD *)(v138 + 32));
        *(_DWORD *)v141 = 1716011588;
        *(_QWORD *)(v141 + 8) = v9;
        *(_QWORD *)(v141 + 16) = v140;
        *(_QWORD *)(v141 + 24) = 0LL;
      }
      USBPORT_AssertSig(v140, *(_DWORD *)v140, 0x42427375u);
      memmove(*(void **)(v140 + 24), *(const void **)(v140 + 40), *(unsigned int *)(v140 + 32));
      ExFreePoolWithTag((PVOID)v140, 0x70627375u);
    }
    v117 = Object[8];
    if ( *(_QWORD *)(v117 + 40) )
    {
      v118 = *(_QWORD *)(v117 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v117 + 24)) & *(_DWORD *)(v117 + 32));
      *(_DWORD *)v118 = 1180790116;
      *(_QWORD *)(v118 + 8) = v9;
      *(_QWORD *)(v118 + 16) = *(unsigned int *)(v9 + 560);
      *(_QWORD *)(v118 + 24) = 0LL;
    }
  }
  if ( !EtwLoggingEnabled )
    goto LABEL_45;
  v29 = Irp;
  v187 = 0LL;
  if ( Irp && g_IoGetActivityIdIrp && (ActivityIdIrp = g_IoGetActivityIdIrp(Irp, &v187), v29 = Irp, ActivityIdIrp >= 0) )
    v31 = (const GUID *)&v187;
  else
    v31 = 0LL;
  v32 = *((unsigned __int16 *)P + 1);
  if ( v32 == 50 || v32 == 8 )
  {
    if ( !v29 )
    {
      v35 = SpinLock;
      USBPORT_EtwWriteHcDeviceEndpointData2(
        Object,
        BugCheckParameter2,
        SpinLock,
        &USBPORT_ETW_EVENT_COMPLETE_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER);
      goto LABEL_46;
    }
    v33 = P;
    v34 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER_EX;
    if ( v32 == 8 )
      v34 = &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_CONTROL_TRANSFER;
    if ( EtwEventEnabled(EtwRegHandle, v34) )
    {
      v142 = Object[8] + 5984LL;
      v199 = v33;
      v188.Ptr = v142;
      *(_QWORD *)&v188.Size = 20LL;
      v189 = BugCheckParameter2 + 480;
      v191 = (char *)SpinLock + 604;
      v190 = 48LL;
      v193 = (char *)SpinLock + 628;
      p_Irp = &Irp;
      p_P = &P;
      v192 = 24LL;
      v194 = 7LL;
      v196 = 8LL;
      v198 = 8LL;
      v200 = 136LL;
      EtwWrite(EtwRegHandle, v34, v31, 7u, &v188);
    }
LABEL_45:
    v35 = SpinLock;
    goto LABEL_46;
  }
  v35 = SpinLock;
  if ( v32 == 9 )
  {
    USBPORT_EtwWriteHcDeviceEndpointData3(
      Object,
      BugCheckParameter2,
      SpinLock,
      &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER,
      v31,
      &Irp);
  }
  else if ( v32 == 10 )
  {
    v172 = *((_WORD *)P + 66);
    USBPORT_EtwWriteHcDeviceEndpointData5(
      Object,
      BugCheckParameter2,
      SpinLock,
      &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ISOCH_TRANSFER,
      v31,
      &Irp);
  }
LABEL_46:
  if ( *(_BYTE *)(v9 + 69) )
  {
    if ( !*((_DWORD *)v35 + 112) || *((_DWORD *)v35 + 111) == 1 )
    {
      v143 = *(_DWORD *)(v9 + 196);
      if ( v143 )
        memmove(*(void **)(v9 + 96), *(const void **)(v9 + 72), v143);
    }
    IoFreeMdl(*(PMDL *)(v9 + 80));
    ExFreePoolWithTag(*(PVOID *)(v9 + 72), 0);
    *(_QWORD *)(v9 + 384) = *(_QWORD *)(v9 + 88);
    *(_QWORD *)(v9 + 80) = 0LL;
    *(_QWORD *)(v9 + 96) = 0LL;
    *(_QWORD *)(v9 + 88) = 0LL;
    *(_BYTE *)(v9 + 69) = 0;
  }
  if ( *(_BYTE *)(v18 + 5776) )
    USBPORT_Core_RevertIsoTegraDoubleBuffers(v9, v35);
  v36 = *(_DWORD *)(v9 + 108);
  if ( (v36 & 0x8000) != 0 )
  {
    MmUnlockPages(*(PMDL *)(v9 + 384));
    v37 = P;
    *(_DWORD *)(v9 + 108) &= ~0x8000u;
    v37[4] &= ~0x80u;
    v36 = *(_DWORD *)(v9 + 108);
  }
  if ( (v36 & 8) != 0 )
  {
    v38 = v35[87];
    if ( v38 && *(_QWORD *)(v38 + 8) == *(_QWORD *)(v9 + 384) )
    {
      *(_DWORD *)(v38 + 4) = 0;
    }
    else
    {
      IoFreeMdl(*(PMDL *)(v9 + 384));
      *((_QWORD *)P + 6) = 0LL;
      *((_DWORD *)P + 4) &= ~2u;
    }
  }
  v39 = *(_QWORD *)(v9 + 880);
  if ( v39 )
  {
    v40 = v35[87];
    if ( v40 && *(_QWORD *)(v40 + 56) == v39 )
    {
      *(_DWORD *)(v40 + 48) = 0;
    }
    else
    {
      v41 = *(_QWORD *)(v39 - 12);
      v42 = (_SLIST_ENTRY *)(v39 - 12);
      if ( v41 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v41 + 4));
        ++*(_DWORD *)(v41 + 44);
        if ( ExQueryDepthSList((PSLIST_HEADER)(v41 + 16)) >= *(_WORD *)(v41 + 32) )
        {
          ++*(_DWORD *)(v41 + 48);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v41 + 72))(v42, v41 + 16);
        }
        else
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)(v41 + 16), v42);
        }
        if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v41 + 112) > 0x47868C00uLL )
        {
          ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v41 + 16));
          *(_QWORD *)(v41 + 112) = MEMORY[0xFFFFF78000000008];
        }
      }
      else
      {
        ExFreePoolWithTag((PVOID)(v39 - 12), 0x70627375u);
      }
    }
  }
  v43 = *(_DWORD *)(v9 + 108);
  v44 = *(_LIST_ENTRY ***)(v9 + 440);
  LODWORD(v176) = *(_DWORD *)(v9 + 196);
  v183 = *(void (__fastcall **)(_QWORD *, PVOID, __int64, _QWORD))(v9 + 240);
  v182 = *(_QWORD *)(v9 + 248);
  LODWORD(v174) = v43;
  v45 = *((_QWORD *)P + 8);
  *((_QWORD *)P + 8) = -1LL;
  v46 = Object[8];
  if ( *(_QWORD *)(v46 + 40) )
  {
    v47 = *(_QWORD *)(v46 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
    *(_DWORD *)v47 = 1920224341;
    *(_QWORD *)(v47 + 8) = v45;
    *(_QWORD *)(v47 + 16) = 0LL;
    *(_QWORD *)(v47 + 24) = v9;
  }
  v48 = Irp;
  if ( !Irp )
  {
    v120 = SpinLock[87];
    if ( v120 && *(_QWORD *)(v120 + 32) == v9 )
    {
      *(_DWORD *)(v120 + 24) = 0;
      v9 = 0LL;
    }
    goto LABEL_111;
  }
  v49 = *(_QWORD *)(*(_QWORD *)(v18 + 1040) + 64LL);
  v178 = (PRKEVENT)v49;
  v50 = (KSPIN_LOCK *)(v49 + 512);
  v51 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v49 + 512));
  v52 = (struct _KEVENT *)(v49 + 528);
  v53 = *(PRKEVENT *)(v49 + 528);
  if ( v53 == v52 )
  {
LABEL_248:
    v53 = 0LL;
    if ( LODWORD(v178[22].Header.WaitListHead.Blink) )
      v53 = v178 + 23;
  }
  else
  {
    while ( 1 )
    {
      Flink = v53[1].Header.WaitListHead.Flink;
      if ( Flink == (_LIST_ENTRY *)v48 )
      {
        if ( Flink )
          break;
      }
      v53 = *(PRKEVENT *)&v53->Header.Lock;
      if ( v53 == v52 )
        goto LABEL_248;
    }
    v53[2].Header.Signalling = 1;
    v53[1].Header.WaitListHead.Flink = 0LL;
  }
  KeReleaseSpinLock(v50, v51);
  v55 = Object[8];
  if ( *(_QWORD *)(v55 + 40) )
  {
    v56 = *(_QWORD *)(v55 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
    *(_DWORD *)v56 = 843281001;
    *(_QWORD *)(v56 + 8) = Irp;
    *(_QWORD *)(v56 + 16) = v53;
    *(_QWORD *)(v56 + 24) = 0LL;
  }
  v57 = v167;
  Irp->IoStatus.Status = v167;
  Irp->IoStatus.Information = 0LL;
  v58 = Object[8];
  if ( *(_QWORD *)(v58 + 40) )
  {
    v59 = *(_QWORD *)(v58 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v58 + 24)) & *(_DWORD *)(v58 + 32));
    *(_DWORD *)v59 = 1131442793;
    *(_QWORD *)(v59 + 8) = Irp;
    *(_QWORD *)(v59 + 16) = v57;
    *(_QWORD *)(v59 + 24) = P;
  }
  v60 = SpinLock[87];
  if ( v60 && *(_QWORD *)(v60 + 32) == v9 )
  {
    *(_DWORD *)(v60 + 24) = 0;
    v9 = 0LL;
  }
  v61 = Object[8];
  v62 = P;
  v160 = 0;
  if ( *(_DWORD *)v61 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v61, 0x4F444648uLL, 0LL);
  SpinLock = (PKSPIN_LOCK)(v61 + 4672);
  v63 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v61 + 4672));
  v64 = Object[8];
  v165 = v63;
  if ( *(_QWORD *)(v64 + 40) )
  {
    v65 = _InterlockedDecrement((volatile signed __int32 *)(v64 + 24));
    v66 = BugCheckParameter2;
    v67 = *(_QWORD *)(v64 + 40) + 32LL * ((unsigned int)v65 & *(_DWORD *)(v64 + 32));
    *(_DWORD *)v67 = 728134244;
    *(_QWORD *)(v67 + 8) = v66;
    *(_QWORD *)(v67 + 16) = v62;
    *(_QWORD *)(v67 + 24) = 1415737941LL;
  }
  v68 = BugCheckParameter2;
  if ( *(_DWORD *)BugCheckParameter2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  v69 = (_QWORD *)(BugCheckParameter2 + 216);
  v70 = *(_QWORD **)(BugCheckParameter2 + 216);
  if ( v70 == (_QWORD *)(BugCheckParameter2 + 216) )
  {
LABEL_254:
    v144 = *(_DWORD *)(BugCheckParameter2 + 232);
    if ( v144 )
      *(_DWORD *)(BugCheckParameter2 + 232) = v144 - 1;
  }
  else
  {
    while ( 1 )
    {
      v71 = v70 - 4;
      v70 = (_QWORD *)*v70;
      if ( (PVOID)v71[2] == v62 && *((_DWORD *)v71 + 1) == 1415737941 )
        break;
      if ( v70 == v69 )
        goto LABEL_254;
    }
    v160 = 1;
    if ( (_QWORD *)v70[1] != v71 + 4 )
      goto LABEL_292;
    v72 = (_QWORD *)v71[5];
    if ( (_QWORD *)*v72 != v71 + 4 )
      goto LABEL_292;
    *v72 = v70;
    v70[1] = v72;
    v73 = *((_BYTE *)v71 + 48);
    ExFreePoolWithTag(v71, 0x70627375u);
    v68 = BugCheckParameter2;
    if ( !v73 )
      goto LABEL_89;
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(v68 + 48)) < 0 )
  {
    KeSetEvent((PRKEVENT)(v68 + 24), 0, 0);
    v68 = BugCheckParameter2;
  }
LABEL_89:
  if ( (_QWORD *)*v69 != v69 || *(_DWORD *)(v68 + 232) )
  {
    KeReleaseSpinLock(SpinLock, v165);
  }
  else
  {
    USBPORT_SetDeviceHandleState((__int64)Object, v68, 32, 10);
    v145 = BugCheckParameter2;
    v146 = (_QWORD *)(BugCheckParameter2 + 160);
    v147 = *(_QWORD *)(BugCheckParameter2 + 160);
    if ( *(_QWORD *)(v147 + 8) != BugCheckParameter2 + 160 )
      goto LABEL_292;
    v148 = *(_QWORD **)(BugCheckParameter2 + 168);
    if ( (_QWORD *)*v148 != v146 )
      goto LABEL_292;
    *v148 = v147;
    *(_QWORD *)(v147 + 8) = v148;
    v149 = v165;
    v150 = SpinLock;
    v146[1] = v146;
    *v146 = v146;
    *(_DWORD *)(v145 + 20) = 32;
    KeReleaseSpinLock(v150, v149);
    if ( v160 )
    {
      v151 = *(void **)(v145 + 472);
      if ( v151 )
      {
        ExFreePoolWithTag(v151, 0x70627375u);
        *(_QWORD *)(v145 + 472) = 0LL;
      }
      ExFreePoolWithTag((PVOID)v145, 0x70627375u);
    }
  }
  v74 = KfRaiseIrql(2u);
  TimeStampInMicroSeconds = 0LL;
  v185 = 0LL;
  v186 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v185 = 0LL;
    v186 = 0LL;
  }
  IofCompleteRequest(Irp, 0);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v185 = USBPort_GetTimeStampInMicroSeconds();
    v153 = L"IOCDPC_IO_COMPLETE_REQUEST";
    v186 = v185 - TimeStampInMicroSeconds;
    v154 = 0x7FFFLL;
    v155 = L"IOCDPC_IO_COMPLETE_REQUEST";
    v180 = 0LL;
    do
    {
      if ( !*v155 )
        break;
      ++v155;
      --v154;
    }
    while ( v154 );
    v156 = -1073741811;
    if ( v154 )
    {
      v156 = 0;
      *((_QWORD *)&v180 + 1) = L"IOCDPC_IO_COMPLETE_REQUEST";
      v157 = -2 - 2 * v154;
      LOWORD(v180) = v157;
    }
    else
    {
      LODWORD(v153) = DWORD2(v180);
      v157 = v180;
    }
    if ( v156 >= 0 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)Object,
        (unsigned int)&TimeStampInMicroSeconds,
        v152,
        (_DWORD)v153,
        v157);
  }
  KeLowerIrql(v74);
  v75 = Object[8];
  if ( *(_DWORD *)v75 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v75, 0x4F444648uLL, 0LL);
  v76 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v75 + 512));
  v161 = v76;
  *(_DWORD *)(v75 + 5960) = 0;
  *(_QWORD *)(v75 + 5952) = 0LL;
  v77 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, 0LL);
  if ( v77 )
  {
    ObfDereferenceObject(v77);
    v76 = v161;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v75 + 512), v76);
  if ( v53 )
  {
    v178 = 0LL;
    v78 = v53->Header.WaitListHead.Blink[4].Flink;
    v79 = (KSPIN_LOCK *)&v78[32];
    v80 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v78[32]);
    p_Blink = (struct _KEVENT *)&v78[34].Blink;
    v162 = v80;
    if ( v53 == (PRKEVENT)&v78[34].Blink )
    {
      --LODWORD(v78[34].Flink);
    }
    else
    {
      v82 = *(_LIST_ENTRY **)&v53->Header.Lock;
      if ( *(PRKEVENT *)(*(_QWORD *)&v53->Header.Lock + 8LL) != v53 )
        goto LABEL_292;
      v83 = v53->Header.WaitListHead.Flink;
      if ( (PRKEVENT)v83->Flink != v53 )
        goto LABEL_292;
      v83->Flink = v82;
      v82->Blink = v83;
      *(_QWORD *)&v53->Header.Lock = 0LL;
      v53->Header.WaitListHead.Flink = 0LL;
    }
    Blink = LODWORD(v78[32].Blink) - 1;
    LODWORD(v78[32].Blink) = Blink;
    if ( v53[1].Header.SignalState == 1836348225 && --HIDWORD(v78[32].Blink) == -1 )
    {
      KeSetEvent((PRKEVENT)&v78[48].Blink, 1, 0);
      Blink = (int)v78[32].Blink;
      p_Blink = (struct _KEVENT *)&v78[34].Blink;
    }
    if ( !Blink )
    {
      KeSetEvent((PRKEVENT)&v78[41].Blink, 1, 0);
      p_Blink = (struct _KEVENT *)&v78[34].Blink;
    }
    if ( v78[33].Flink == &v78[33] )
      v85 = (struct _KEVENT *)&v78[46].Blink;
    else
      v85 = v178;
    if ( v53[2].Header.Type )
    {
      ExFreePoolWithTag(v53, 0);
    }
    else if ( v53 != p_Blink )
    {
      *(_OWORD *)&v53->Header.Lock = 0LL;
      *(_OWORD *)&v53->Header.WaitListHead.Blink = 0LL;
      v53[1].Header.WaitListHead = 0LL;
      *(_QWORD *)&v53[2].Header.Lock = 0LL;
    }
    KeReleaseSpinLock(v79, v162);
    if ( v85 )
      KeSetEvent(v85, 1, 0);
  }
  LOWORD(v43) = v174;
LABEL_111:
  v86 = Event;
  if ( Event )
  {
    v121 = Object[8];
    if ( *(_QWORD *)(v121 + 40) )
    {
      v122 = *(_QWORD *)(v121 + 40)
           + 32LL
           * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v121 + 24)) & *(_DWORD *)(v121 + 32));
      *(_DWORD *)v122 = 1447389043;
      *(_QWORD *)(v122 + 8) = v86;
      *(_QWORD *)(v122 + 16) = 0LL;
      *(_QWORD *)(v122 + 24) = 0LL;
    }
    KeSetEvent(v86, 1, 0);
  }
  if ( (v43 & 0x4000) != 0 )
  {
    v183(Object, P, v182, (unsigned int)v167);
    USBPORT_DereferenceDeviceHandle((__int64)Object, (struct _KEVENT *)BugCheckParameter2, (__int64)P, 0x656D6353u, 1);
    ExFreePoolWithTag(P, 0x70627375u);
  }
  v87 = Object[8];
  if ( *(_DWORD *)v87 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v87, 0x4F444648uLL, 0LL);
  v88 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v87 + 4608));
  *(_DWORD *)(v87 + 4616) = 1;
  v89 = v88;
  v90 = (_DWORD *)Object[8];
  if ( *v90 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v90, 0x4F444648uLL, 0LL);
  v91 = (struct _KEVENT *)v44[3];
  if ( v44 != &v91[26].Header.WaitListHead.Blink )
  {
    v92 = *v44;
    if ( (_LIST_ENTRY **)(*v44)->Blink == v44 )
    {
      v93 = v44[1];
      if ( (_LIST_ENTRY **)v93->Flink == v44 )
      {
        v93->Flink = v92;
        v92->Blink = v93;
        *v44 = 0LL;
        v44[1] = 0LL;
        ExFreePoolWithTag(v44, 0x70627375u);
        goto LABEL_120;
      }
    }
LABEL_292:
    __fastfail(3u);
  }
  Lock = v91[23].Header.Lock;
  if ( Lock )
    v91[23].Header.LockNV = Lock - 1;
LABEL_120:
  if ( v91[21].Header.WaitListHead.Flink == &v91[21].Header.WaitListHead && !v91[23].Header.LockNV )
    KeSetEvent(v91 + 22, 0, 0);
  v94 = Object[8];
  if ( *(_DWORD *)v94 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v94 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v94 + 4608), v89);
  v95 = Object[8];
  if ( *(_QWORD *)(v95 + 40) )
  {
    v96 = _InterlockedExchangeAdd((volatile signed __int32 *)(v95 + 24), 0xFFFFFFFF);
    v97 = (unsigned int)v176;
    v98 = *(_QWORD *)(v95 + 40) + 32LL * ((unsigned int)(v96 - 1) & *(_DWORD *)(v95 + 32));
    *(_DWORD *)v98 = 1415934566;
    *(_QWORD *)(v98 + 8) = v9;
    *(_QWORD *)(v98 + 16) = v97;
    *(_QWORD *)(v98 + 24) = 0LL;
  }
  if ( v9 )
  {
    v99 = *(_QWORD *)(v9 - 12);
    if ( v99 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v99 + 4));
      ++*(_DWORD *)(v99 + 44);
      if ( ExQueryDepthSList((PSLIST_HEADER)(v99 + 16)) >= *(_WORD *)(v99 + 32) )
      {
        ++*(_DWORD *)(v99 + 48);
        (*(void (__fastcall **)(ULONG_PTR, __int64))(v99 + 72))(v9 - 12, v99 + 16);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v99 + 16), (PSLIST_ENTRY)(v9 - 12));
      }
      if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v99 + 112) > 0x47868C00uLL )
      {
        ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v99 + 16));
        *(_QWORD *)(v99 + 112) = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      ExFreePoolWithTag((PVOID)(v9 - 12), 0x70627375u);
    }
  }
}
