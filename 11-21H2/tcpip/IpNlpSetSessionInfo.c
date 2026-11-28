/*
 * XREFs of IpNlpSetSessionInfo @ 0x1C0055CD0
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C0055424 (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C0057768 (TcpSetSockOptEndpoint.c)
 *     InetSetSessionInformationAf @ 0x1C00AF378 (InetSetSessionInformationAf.c)
 * Callees:
 *     IppCreateSortedAddressPairs @ 0x1C0054F58 (IppCreateSortedAddressPairs.c)
 *     IppGetAncillaryDataLength @ 0x1C0056CB4 (IppGetAncillaryDataLength.c)
 *     IppFlattenAddressList @ 0x1C0057300 (IppFlattenAddressList.c)
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     IppCanonicalizeScopeId @ 0x1C0067088 (IppCanonicalizeScopeId.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C00708B4 (IppFindAddressInScopeEx.c)
 *     InsertEventEntryInLookUpTable @ 0x1C007FAC8 (InsertEventEntryInLookUpTable.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C008C098 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppProcessJoinRequest @ 0x1C008CDAC (IppProcessJoinRequest.c)
 *     IppFindMulticastSessionState @ 0x1C008D928 (IppFindMulticastSessionState.c)
 *     IppGetInterface @ 0x1C008DFA0 (IppGetInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C008DFD4 (IppFindInterfaceByIndex.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C00A70D8 (WfpAleAuthorizePromiscuousMode.c)
 *     IppAddPromiscuousReference @ 0x1C00AAF28 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x1C00AB310 (IppRemovePromiscuousReference.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C00AF24C (IppGetMulticastSessionStateSourceList.c)
 *     ExtractAggregateFieldTypes @ 0x1C00B34FC (ExtractAggregateFieldTypes.c)
 *     _tlgCreate1Sz_char @ 0x1C00B3934 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0135770 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppAddAllMulticastReference @ 0x1C01701F4 (IppAddAllMulticastReference.c)
 *     IppRemoveAllMulticastReference @ 0x1C0171674 (IppRemoveAllMulticastReference.c)
 *     IppGetInterfaceList @ 0x1C017BFC8 (IppGetInterfaceList.c)
 *     IppProcessAddSource @ 0x1C017C098 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C017C1E0 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C017C2D0 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C017C3B0 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C017C478 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C017C5C4 (IppProcessUnblockSource.c)
 */

__int64 __fastcall IpNlpSetSessionInfo(unsigned int *a1)
{
  KSPIN_LOCK *v1; // r15
  unsigned int *v2; // r14
  __int64 *v3; // rdi
  signed int v4; // esi
  __int64 v5; // rbx
  unsigned int v6; // eax
  bool v7; // zf
  _QWORD *v8; // r13
  unsigned int ThreadObjectCompartmentId; // edi
  __int64 v10; // rbx
  KIRQL v11; // r12
  _QWORD **v12; // rcx
  _QWORD *i; // rax
  unsigned int *v14; // r11
  unsigned int v15; // edx
  unsigned int v16; // eax
  __int64 v17; // r8
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned __int8 *v25; // rcx
  unsigned int v26; // eax
  char v27; // bl
  __int64 v28; // r13
  __int64 v29; // r12
  char v30; // r8
  __int16 v31; // cx
  bool v32; // cl
  char v33; // r9
  char v34; // al
  char v35; // r9
  bool v36; // cl
  char v37; // r9
  char v38; // r10
  char v39; // cl
  int v40; // r9d
  PVOID v41; // rcx
  unsigned int *v43; // rbx
  unsigned int v44; // eax
  KIRQL v45; // di
  _QWORD *v46; // rax
  volatile signed __int32 *v47; // rbx
  unsigned int *v48; // rcx
  unsigned int *v49; // rsi
  char *v50; // rdi
  unsigned __int64 v51; // rcx
  __int64 v52; // r12
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // rax
  __int64 v55; // r8
  __int64 v56; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v57; // r13
  unsigned __int64 v58; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *Pool2; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v60; // rdi
  unsigned int v61; // ecx
  PVOID v62; // rsi
  unsigned int *v63; // r10
  _OWORD *v64; // rdx
  __int64 v65; // r9
  unsigned int *v66; // r8
  __int64 v67; // rax
  unsigned int v68; // eax
  unsigned int v69; // eax
  unsigned int v70; // eax
  unsigned int v71; // eax
  unsigned int v72; // eax
  int v73; // ecx
  unsigned __int32 v74; // eax
  bool v75; // cl
  unsigned int v76; // eax
  unsigned int v77; // eax
  unsigned int v78; // eax
  __int64 v79; // rbx
  int v80; // eax
  int v81; // r8d
  signed int InterfaceList; // eax
  unsigned int v83; // eax
  unsigned int v84; // eax
  unsigned int v85; // eax
  unsigned int v86; // eax
  unsigned int v87; // eax
  unsigned int *v88; // rax
  __int64 v89; // rdx
  int v90; // eax
  __int64 v91; // rax
  unsigned int *v92; // rbx
  unsigned int *v93; // rcx
  unsigned int v94; // eax
  _BYTE *v95; // rcx
  char v96; // cl
  int v97; // r12d
  void *v98; // rax
  unsigned int v99; // ecx
  size_t v100; // rbx
  unsigned int *v101; // rax
  unsigned int *v102; // rsi
  size_t v103; // rbx
  unsigned int v104; // r9d
  int *v105; // r8
  unsigned int v106; // edx
  int v107; // ecx
  int v108; // r10d
  unsigned int v109; // eax
  unsigned __int8 *v110; // rcx
  int v111; // eax
  bool v112; // cf
  char v113; // al
  __int64 v114; // rax
  __int64 v115; // rax
  bool v116; // al
  __int64 v117; // rax
  __int16 v118; // cx
  char v119; // al
  int v120; // r8d
  EVENT_DESCRIPTOR *p_EventDescriptor; // rdx
  void **p_UserData; // r9
  unsigned int v123; // eax
  unsigned int v124; // eax
  unsigned int v125; // ecx
  int v126; // eax
  unsigned __int64 v127; // rbx
  __int64 Interface; // rax
  unsigned int *v129; // r12
  unsigned int *v130; // rax
  unsigned int *v131; // rcx
  signed int v132; // eax
  unsigned int *v133; // rcx
  int v134; // edi
  PVOID v135; // rcx
  _DWORD *v136; // rax
  unsigned int v137; // eax
  unsigned int *v138; // rbx
  int v139; // eax
  __int64 v140; // r8
  unsigned int *v141; // r9
  unsigned int *v142; // rcx
  __int64 v143; // r9
  __int64 AddressInScope; // rax
  unsigned int v145; // eax
  unsigned int v146; // eax
  unsigned __int8 *v147; // rcx
  unsigned int v148; // eax
  unsigned int v149; // eax
  unsigned __int8 *v150; // rcx
  unsigned int v151; // eax
  __int16 v152; // cx
  __int64 v153; // rax
  __int16 v154; // dx
  __int16 v155; // r8
  unsigned int *v156; // rbx
  __int64 v157; // rax
  unsigned __int16 v158; // di
  unsigned int *v159; // rcx
  unsigned int *v160; // rax
  __int64 v161; // r8
  const wchar_t *v162; // r9
  int v163; // eax
  unsigned int *v164; // rcx
  int v165; // ecx
  _DWORD *v166; // rdx
  char v167; // dl
  char v168; // al
  __int64 v169; // rbx
  int v170; // eax
  int *v171; // r8
  int v172; // edi
  __int64 v173; // rcx
  int *v174; // rax
  _WORD *v175; // rdx
  int v176; // r8d
  __int64 v177; // rbx
  int v178; // eax
  int *v179; // r8
  int v180; // edi
  __int64 v181; // rcx
  int *v182; // rax
  _WORD *v183; // rdx
  int v184; // r8d
  __int64 v185; // rbx
  int v186; // eax
  int *v187; // r8
  int v188; // edi
  __int64 v189; // rcx
  int *v190; // rax
  _WORD *v191; // rdx
  int v192; // r8d
  __int64 v193; // rbx
  int v194; // eax
  int v195; // r8d
  __int64 v196; // r8
  __int64 v197; // rdi
  __int64 v198; // rdx
  _WORD *v199; // rcx
  __int64 v200; // rdx
  unsigned int v201; // eax
  unsigned int v202; // eax
  __int64 v203; // rax
  __int16 v204; // dx
  unsigned int *v205; // rax
  int v206; // eax
  __int64 v207; // rax
  const wchar_t *v208; // r9
  __int64 v209; // rcx
  __int64 v210; // rdi
  unsigned int v211; // eax
  unsigned int v212; // eax
  unsigned int v213; // eax
  unsigned int v214; // eax
  unsigned int v215; // eax
  unsigned int v216; // eax
  unsigned int v217; // eax
  int v218; // ecx
  char v219; // dl
  char v220; // al
  unsigned int v221; // eax
  unsigned int v222; // eax
  unsigned int v223; // eax
  unsigned int v224; // eax
  int v225; // r12d
  unsigned int v226; // ecx
  _DWORD *v227; // r9
  unsigned __int16 v228; // dx
  __int16 v229; // r8
  unsigned __int16 v230; // r8
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v233; // rax
  __int16 v234; // cx
  BOOLEAN v235; // al
  unsigned int v236; // ecx
  void *v237; // rbx
  unsigned int *v238; // rcx
  _QWORD *v239; // rbx
  unsigned int IfIndex; // eax
  __int64 v241; // rdi
  unsigned int *v242; // rcx
  unsigned __int8 v243; // dl
  unsigned int *v244; // r12
  __int64 v245; // r8
  __int64 MulticastSessionState; // rax
  __int64 v247; // rbx
  unsigned int v248; // r13d
  __int64 v249; // rdi
  __int64 v250; // rdx
  void *v251; // rax
  unsigned int v252; // r12d
  char *v253; // r15
  __int64 v254; // rdi
  unsigned int v255; // r14d
  __int64 v256; // rsi
  __int16 v257; // bx
  unsigned __int64 v258; // rax
  __int64 v259; // r13
  unsigned int v260; // edx
  __int64 v261; // rdi
  __int64 v262; // rax
  char *v263; // r12
  __int64 v264; // rdx
  _WORD *v265; // rcx
  signed int v266; // eax
  unsigned __int64 v267; // rdx
  int *v268; // rbx
  __int64 v269; // rax
  int InterfaceIndexFromSocketOption; // eax
  int v271; // r8d
  _DWORD *v272; // rbx
  int v273; // eax
  __int64 v274; // rax
  int v275; // r9d
  _DWORD *v276; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v277; // rcx
  const wchar_t *v278; // r9
  unsigned __int64 v279; // rbx
  __int64 InterfaceByIndex; // rax
  unsigned int *v281; // rax
  signed int v282; // eax
  unsigned int *v283; // rcx
  int v284; // edi
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR v286; // [rsp+68h] [rbp-A0h] BYREF
  int v287[2]; // [rsp+78h] [rbp-90h] BYREF
  char *v288; // [rsp+80h] [rbp-88h]
  unsigned int Size; // [rsp+88h] [rbp-80h] BYREF
  __int16 Size_4; // [rsp+8Ch] [rbp-7Ch] BYREF
  __int16 v291[2]; // [rsp+90h] [rbp-78h] BYREF
  __int16 v292; // [rsp+94h] [rbp-74h] BYREF
  unsigned int v293; // [rsp+98h] [rbp-70h] BYREF
  __int16 v294; // [rsp+9Ch] [rbp-6Ch] BYREF
  signed int v295; // [rsp+A0h] [rbp-68h] BYREF
  PVOID Context; // [rsp+A8h] [rbp-60h]
  PVOID Object; // [rsp+B0h] [rbp-58h] BYREF
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v298; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v299; // [rsp+BCh] [rbp-4Ch] BYREF
  KSPIN_LOCK *v300; // [rsp+C0h] [rbp-48h] BYREF
  PVOID v301; // [rsp+C8h] [rbp-40h]
  int v302; // [rsp+D0h] [rbp-38h] BYREF
  signed int v303; // [rsp+D4h] [rbp-34h] BYREF
  int v304; // [rsp+D8h] [rbp-30h] BYREF
  int v305; // [rsp+DCh] [rbp-2Ch] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-28h] BYREF
  PVOID P; // [rsp+F8h] [rbp-10h] BYREF
  PVOID v308; // [rsp+100h] [rbp-8h] BYREF
  __int64 v309; // [rsp+108h] [rbp+0h] BYREF
  __int64 v310; // [rsp+110h] [rbp+8h] BYREF
  __int64 v311; // [rsp+118h] [rbp+10h] BYREF
  __int64 v312; // [rsp+120h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v313; // [rsp+128h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v314; // [rsp+140h] [rbp+38h] BYREF
  void *UserData; // [rsp+158h] [rbp+50h] BYREF
  int v316; // [rsp+160h] [rbp+58h]
  int v317; // [rsp+164h] [rbp+5Ch]
  void *v318; // [rsp+168h] [rbp+60h]
  int v319; // [rsp+170h] [rbp+68h]
  int v320; // [rsp+174h] [rbp+6Ch]
  __int64 *v321; // [rsp+178h] [rbp+70h]
  __int64 v322; // [rsp+180h] [rbp+78h]
  __int64 *v323; // [rsp+188h] [rbp+80h]
  __int64 v324; // [rsp+190h] [rbp+88h]
  char v325[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v326; // [rsp+1A8h] [rbp+A0h]
  __int64 v327; // [rsp+1B0h] [rbp+A8h]
  int *v328; // [rsp+1B8h] [rbp+B0h]
  __int64 v329; // [rsp+1C0h] [rbp+B8h]
  __int16 *v330; // [rsp+1C8h] [rbp+C0h]
  __int64 v331; // [rsp+1D0h] [rbp+C8h]
  void *v332; // [rsp+1D8h] [rbp+D0h] BYREF
  int v333; // [rsp+1E0h] [rbp+D8h]
  int v334; // [rsp+1E4h] [rbp+DCh]
  void *v335; // [rsp+1E8h] [rbp+E0h]
  int v336; // [rsp+1F0h] [rbp+E8h]
  int v337; // [rsp+1F4h] [rbp+ECh]
  __int64 *v338; // [rsp+1F8h] [rbp+F0h]
  __int64 v339; // [rsp+200h] [rbp+F8h]
  __int64 *v340; // [rsp+208h] [rbp+100h]
  __int64 v341; // [rsp+210h] [rbp+108h]
  char v342[16]; // [rsp+218h] [rbp+110h] BYREF
  signed int *v343; // [rsp+228h] [rbp+120h]
  __int64 v344; // [rsp+230h] [rbp+128h]
  int *v345; // [rsp+238h] [rbp+130h]
  __int64 v346; // [rsp+240h] [rbp+138h]
  int *v347; // [rsp+248h] [rbp+140h]
  __int64 v348; // [rsp+250h] [rbp+148h]
  signed int *v349; // [rsp+258h] [rbp+150h]
  __int64 v350; // [rsp+260h] [rbp+158h]
  unsigned int *p_Size; // [rsp+268h] [rbp+160h]
  __int64 v352; // [rsp+270h] [rbp+168h]

  v1 = (KSPIN_LOCK *)*((_QWORD *)a1 + 6);
  v2 = a1;
  Object = a1;
  v300 = v1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = *(__int64 **)a1;
  v4 = 0;
  v287[0] = 0;
  v295 = 0;
  v293 = 0;
  v5 = *v3;
  *(_QWORD *)&EventDescriptor.Id = v3;
  *(_QWORD *)&v286.Id = v5;
  Size = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  v6 = a1[14];
  if ( v6 )
  {
    if ( v6 == 41 )
      goto LABEL_6;
    v7 = v6 == 65532;
  }
  else
  {
    v7 = *(_DWORD *)(v5 + 24) == 0;
  }
  if ( !v7 )
    goto LABEL_246;
LABEL_6:
  v8 = (_QWORD *)*((_QWORD *)a1 + 2);
  Context = v8;
  if ( !v8 )
  {
    ThreadObjectCompartmentId = a1[6];
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v10 = v5 + 19848;
    v11 = KfRaiseIrql(2u);
    memset(&v313, 0, sizeof(v313));
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v10) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &v313);
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v313);
    }
    v5 = *(_QWORD *)&v286.Id;
    v12 = (_QWORD **)(*(_QWORD *)(*(_QWORD *)&v286.Id + 19840LL)
                    + 16LL * (ThreadObjectCompartmentId & (*(_DWORD *)(*(_QWORD *)&v286.Id + 19836LL) - 1)));
    for ( i = *v12; i != v12; i = (_QWORD *)*i )
    {
      v8 = i - 6;
      Context = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement((volatile signed __int32 *)v8 + 8);
        goto LABEL_16;
      }
    }
    v8 = 0LL;
    Context = 0LL;
LABEL_16:
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v286.Id + 19856LL));
    KeLowerIrql(v11);
    if ( v8 )
    {
      v3 = *(__int64 **)&EventDescriptor.Id;
      goto LABEL_18;
    }
LABEL_246:
    v4 = -1073741811;
LABEL_196:
    v104 = v2[14];
    if ( v104 == 65532 )
    {
      if ( (byte_1C021908D & 1) != 0 )
        McTemplateK0qq_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_SESSION_SOCKET_IOCTL_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          v2[15],
          v4);
    }
    else if ( (byte_1C021908D & 1) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_IP_SESSION_SOCKET_OPT_FAILURE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v104,
        v2[15],
        v4);
    }
    return (unsigned int)v4;
  }
  _InterlockedIncrement((volatile signed __int32 *)v8 + 8);
LABEL_18:
  *((_WORD *)v2 + 64) = 0;
  KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
  v14 = 0LL;
  while ( *((_DWORD *)v1 + 30) )
    ;
  v15 = v2[14];
  v16 = v2[15];
  LODWORD(v17) = 128;
  if ( v15 == 65532 )
  {
    if ( v16 > 0x8800000A )
    {
      if ( v16 == -1744830463 )
      {
        if ( !v2[18] )
          goto LABEL_291;
        LOBYTE(v127) = **((_BYTE **)v2 + 8);
        if ( (unsigned __int8)v127 > 3u )
          goto LABEL_291;
        Interface = IppGetInterface(v8, v2 + 8, 128LL, 16LL);
      }
      else
      {
        if ( v16 <= 0x98000001 )
          goto LABEL_195;
        if ( v16 <= 0x98000003 )
        {
          if ( !v2[18] )
            goto LABEL_291;
          LOBYTE(v279) = **((_BYTE **)v2 + 8);
          if ( (unsigned __int8)v279 > 3u )
            goto LABEL_291;
          InterfaceByIndex = IppGetInterface(v8, v2 + 8, 128LL, 16LL);
LABEL_587:
          v14 = 0LL;
          v129 = (unsigned int *)InterfaceByIndex;
          if ( !InterfaceByIndex )
            goto LABEL_281;
          if ( *(_WORD *)(v3[5] + 4) != 257 )
          {
            v4 = -1073741811;
            goto LABEL_236;
          }
          v281 = (unsigned int *)v1[4];
          if ( !v281 || v281 == v129 )
          {
            v4 = WfpAleAuthorizePromiscuousMode(*((_QWORD *)v2 + 15), (unsigned __int8)v279);
            v131 = v129;
            if ( v4 < 0 )
              goto LABEL_237;
            v282 = IppAddAllMulticastReference(v129, (unsigned __int8)v279, *((_QWORD *)v2 + 12), *((_QWORD *)v2 + 13));
            v283 = (unsigned int *)v1[4];
            v14 = 0LL;
            v4 = v282;
            if ( v283 )
            {
              v284 = IppRemoveAllMulticastReference(
                       v283,
                       *((unsigned __int8 *)v1 + 51),
                       *((_QWORD *)v2 + 12),
                       *((_QWORD *)v2 + 13));
              IppDereferenceInterface((PVOID)v1[4]);
              if ( v284 == 259 )
                v4 = 259;
              v14 = 0LL;
            }
            *((_BYTE *)v1 + 51) = v279;
            if ( (_BYTE)v279 )
            {
              v1[4] = (KSPIN_LOCK)v129;
              goto LABEL_90;
            }
            v1[4] = 0LL;
            goto LABEL_236;
          }
          goto LABEL_595;
        }
        if ( v16 != -1744830450 )
        {
          if ( v16 != -1744830451 )
          {
            if ( v16 == -939524071 )
            {
              v49 = (unsigned int *)*((_QWORD *)v2 + 8);
              v50 = (char *)*((_QWORD *)v2 + 10);
              v301 = v49;
              v288 = v50;
              if ( !*(_DWORD *)(v5 + 24) )
                goto LABEL_291;
              if ( !v50 )
                goto LABEL_291;
              if ( !v49 )
                goto LABEL_291;
              v51 = v2[18];
              v52 = *v49;
              if ( (unsigned int)v51 < 8 )
                goto LABEL_291;
              v53 = 16LL * (int)v52 + 8;
              if ( v51 < v53 )
                goto LABEL_291;
              if ( (int)v52 < 0 )
                goto LABEL_291;
              v54 = v2[22];
              if ( (unsigned int)v54 < 8 || v54 < v53 )
                goto LABEL_291;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              P = 0LL;
              v308 = 0LL;
              LODWORD(v300) = 0;
              v299 = 0;
              if ( !(_DWORD)v52 )
              {
                *(_DWORD *)v50 = 0;
                v4 = 0;
                goto LABEL_122;
              }
              if ( (unsigned __int64)(28 * v52) <= 0xFFFFFFFF
                && (v56 = ExAllocatePool2(64LL, (unsigned int)(28 * v52), 1935765577LL),
                    (v57 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)v56) != 0LL) )
              {
                v4 = IppFlattenAddressList(v49, (unsigned int)v52, v56);
                if ( v4 < 0 )
                {
                  v277 = v57;
LABEL_577:
                  ExFreePoolWithTag(v277, 0);
LABEL_121:
                  v50 = v288;
LABEL_122:
                  KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
                  v14 = 0LL;
                  while ( *((_DWORD *)v1 + 30) )
                    ;
                  v29 = *(_QWORD *)&EventDescriptor.Id;
                  LODWORD(v28) = *(_DWORD *)&v286.Id;
                  if ( v4 >= 0 )
                  {
                    v27 = 0x80;
                    v293 = 16 * *(_DWORD *)v50 + 8;
                    goto LABEL_43;
                  }
                  goto LABEL_556;
                }
                v58 = 16LL * (unsigned int)v52;
                if ( v58 <= 0xFFFFFFFF )
                {
                  Pool2 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)ExAllocatePool2(66LL, (unsigned int)v58, 1935765577LL);
                  v60 = Pool2;
                  if ( Pool2 )
                  {
                    memmove(Pool2, (char *)v301 + 8, (unsigned int)(16 * v52));
                    v4 = IppCreateSortedAddressPairs((int *)Context, &P, &v300, v57, v52, &v308, &v299);
                    if ( v4 >= 0 )
                    {
                      if ( P )
                        ExFreePoolWithTag(P, 0);
                      v61 = v299;
                      v62 = v308;
                      v63 = (unsigned int *)v288;
                      if ( v299 )
                      {
                        v64 = v288 + 8;
                        v65 = v299;
                        v66 = (unsigned int *)((char *)v308 + 4);
                        do
                        {
                          v67 = *v66;
                          v66 += 2;
                          *v64++ = *(_OWORD *)&v60[4 * v67];
                          --v65;
                        }
                        while ( v65 );
                      }
                      *v63 = v61;
                      ExFreePoolWithTag(v60, 0);
                      ExFreePoolWithTag(v57, 0);
                      if ( v62 )
                        ExFreePoolWithTag(v62, 0);
                      v4 = 0;
                      goto LABEL_121;
                    }
                    ExFreePoolWithTag(v57, 0);
                    v277 = v60;
                    goto LABEL_577;
                  }
                }
                ExFreePoolWithTag(v57, 0);
                if ( byte_1C0219083 < 0 )
                {
                  v278 = L"input address list copy (IPNG)";
LABEL_582:
                  McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v55, v278);
                }
              }
              else if ( byte_1C0219083 < 0 )
              {
                v278 = L"input flat address list (IPNG)";
                goto LABEL_582;
              }
              v4 = -1073741670;
              goto LABEL_121;
            }
LABEL_195:
            v4 = -1073741637;
            goto LABEL_40;
          }
          if ( v2[18] < 8 )
            goto LABEL_291;
          v279 = **((_QWORD **)v2 + 8);
          if ( (int)v279 > 3 )
            goto LABEL_291;
          InterfaceByIndex = IppFindInterfaceByIndex(v8, HIDWORD(v279));
          goto LABEL_587;
        }
        if ( v2[18] < 8 )
          goto LABEL_291;
        v127 = **((_QWORD **)v2 + 8);
        if ( (int)v127 > 3 )
          goto LABEL_291;
        Interface = IppFindInterfaceByIndex(v8, HIDWORD(v127));
      }
      v14 = 0LL;
      v129 = (unsigned int *)Interface;
      if ( !Interface )
        goto LABEL_281;
      if ( *(_WORD *)(v3[5] + 4) == 257 )
      {
        v130 = (unsigned int *)v1[3];
        if ( !v130 || v130 == v129 )
        {
          v4 = WfpAleAuthorizePromiscuousMode(*((_QWORD *)v2 + 15), (unsigned __int8)v127);
          v131 = v129;
          if ( v4 < 0 )
          {
LABEL_237:
            IppDereferenceInterface(v131);
            goto LABEL_156;
          }
          v132 = IppAddPromiscuousReference(v129, (unsigned __int8)v127, *((_QWORD *)v2 + 12), *((_QWORD *)v2 + 13));
          v133 = (unsigned int *)v1[3];
          v14 = 0LL;
          v4 = v132;
          if ( v133 )
          {
            v134 = IppRemovePromiscuousReference(
                     v133,
                     *((unsigned __int8 *)v1 + 50),
                     *((_QWORD *)v2 + 12),
                     *((_QWORD *)v2 + 13));
            IppDereferenceInterface((PVOID)v1[3]);
            if ( v134 == 259 )
              v4 = 259;
            v14 = 0LL;
          }
          *((_BYTE *)v1 + 50) = v127;
          if ( (_BYTE)v127 )
          {
            v1[3] = (KSPIN_LOCK)v129;
            goto LABEL_90;
          }
          v1[3] = 0LL;
LABEL_236:
          v131 = v129;
          goto LABEL_237;
        }
      }
LABEL_595:
      IppDereferenceInterface(v129);
      v4 = -1073741811;
      goto LABEL_156;
    }
    if ( v16 == -2013265910 )
      goto LABEL_33;
    if ( v16 == 1074033791 )
    {
      if ( *(_DWORD *)(v5 + 24) )
        goto LABEL_291;
      InterfaceList = IppGetInterfaceList(v8, *((_QWORD *)v2 + 10), v2[22], &v293);
      goto LABEL_155;
    }
    if ( v16 != -2147191684 )
    {
      switch ( v16 )
      {
        case 0x8004747D:
          if ( (*(_BYTE *)(v3[5] + 14) & 1) != 0 )
            goto LABEL_291;
          v267 = v2[18];
          if ( (unsigned int)v267 < 0x10 || *(_DWORD *)(v5 + 24) )
            goto LABEL_291;
          v268 = (int *)*((_QWORD *)v2 + 8);
          v269 = (unsigned int)v268[3];
          if ( (unsigned int)v269 <= 0x1FFFFFD )
          {
            if ( v267 < 4 * v269 + 16 )
              goto LABEL_291;
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v8, v268 + 1, v287, 16LL);
            v14 = 0LL;
            v4 = InterfaceIndexFromSocketOption;
            if ( InterfaceIndexFromSocketOption >= 0 )
            {
              InterfaceList = IppProcessSetMulticastFilter(
                                (int)v8,
                                (int)v1,
                                v271,
                                v287[0],
                                (__int64)v268,
                                v268[2],
                                v268[3],
                                v268 + 4,
                                *((_QWORD *)v2 + 12),
                                *((_QWORD *)v2 + 13));
              goto LABEL_155;
            }
            goto LABEL_555;
          }
          break;
        case 0x8004747E:
          if ( (*(_BYTE *)(v3[5] + 14) & 1) != 0 )
            goto LABEL_291;
          v258 = v2[18];
          if ( (unsigned int)v258 < 0x90 )
            goto LABEL_291;
          v259 = *((_QWORD *)v2 + 8);
          v260 = *(_DWORD *)(v259 + 140);
          if ( v260 <= 0x1FFFFFD )
          {
            if ( v258 < ((unsigned __int64)v260 << 7) + 144 )
              goto LABEL_291;
            v261 = 4LL;
            if ( v260 )
            {
              v262 = ExAllocatePool2(64LL, Size * v260, 1735290953LL);
              v14 = 0LL;
              v263 = (char *)v262;
              if ( !v262 )
                goto LABEL_533;
              v260 = *(_DWORD *)(v259 + 140);
              if ( v260 )
              {
                do
                {
                  v264 = 2LL;
                  v265 = (_WORD *)(((unsigned __int64)(unsigned int)v4 << 7) + v259 + 144);
                  if ( *v265 != 2 )
                    v264 = 4LL;
                  memmove(&v263[Size * v4], &v265[v264], Size);
                  v260 = *(_DWORD *)(v259 + 140);
                  ++v4;
                }
                while ( v4 < v260 );
                v2 = (unsigned int *)Object;
              }
            }
            else
            {
              v263 = 0LL;
            }
            if ( *(_WORD *)(v259 + 8) != 2 )
              v261 = 8LL;
            v266 = IppProcessSetMulticastFilter(
                     (int)Context,
                     (int)v1,
                     v17,
                     *(_DWORD *)v259,
                     v259 + 8 + v261,
                     *(_DWORD *)(v259 + 136),
                     v260,
                     v263,
                     *((_QWORD *)v2 + 12),
                     *((_QWORD *)v2 + 13));
            v14 = 0LL;
            v4 = v266;
            if ( !*(_DWORD *)(v259 + 140) )
              goto LABEL_555;
            v164 = (unsigned int *)v263;
LABEL_321:
            ExFreePoolWithTag(v164, 0);
            goto LABEL_156;
          }
          break;
        case 0x8004747F:
          if ( v2[18] < 0x90 )
            goto LABEL_291;
          v244 = (unsigned int *)*((_QWORD *)v2 + 8);
          if ( v1 )
          {
            v245 = 1LL;
            if ( *((_WORD *)v244 + 4) != 2 )
              v245 = 2LL;
            MulticastSessionState = IppFindMulticastSessionState(v1, v8, &v244[v245 + 2], *v244);
            v14 = 0LL;
            v247 = MulticastSessionState;
            if ( MulticastSessionState )
            {
              v248 = *(_DWORD *)(MulticastSessionState + 48);
              v293 = (v248 << 7) + 144;
              if ( v2[22] < v293 )
                goto LABEL_487;
              v249 = *((_QWORD *)v2 + 10);
              v250 = Size * v248;
              *(_DWORD *)v249 = *v244;
              *(_OWORD *)(v249 + 8) = *(_OWORD *)(v244 + 2);
              *(_OWORD *)(v249 + 24) = *(_OWORD *)(v244 + 6);
              *(_OWORD *)(v249 + 40) = *(_OWORD *)(v244 + 10);
              *(_OWORD *)(v249 + 56) = *(_OWORD *)(v244 + 14);
              *(_OWORD *)(v249 + 72) = *(_OWORD *)(v244 + 18);
              *(_OWORD *)(v249 + 88) = *(_OWORD *)(v244 + 22);
              *(_OWORD *)(v249 + 104) = *(_OWORD *)(v244 + 26);
              *(_OWORD *)(v249 + 120) = *(_OWORD *)(v244 + 30);
              *(_DWORD *)(v249 + 136) = *(_DWORD *)(MulticastSessionState + 24);
              *(_DWORD *)(v249 + 140) = v248;
              v251 = (void *)ExAllocatePool2(64LL, v250, 1735290953LL);
              v14 = 0LL;
              v301 = v251;
              if ( v251 )
              {
                IppGetMulticastSessionStateSourceList(v247, v251);
                v252 = 0;
                if ( v248 )
                {
                  v253 = (char *)v301;
                  v254 = v249 + 144;
                  v255 = Size;
                  v256 = *(_QWORD *)&v286.Id;
                  do
                  {
                    v257 = *(_WORD *)(*(_QWORD *)(v256 + 16) + 4LL);
                    v288 = &v253[v255 * v252];
                    memset((void *)(v254 + 2), 0, 0x7EuLL);
                    *(_WORD *)v254 = v257;
                    if ( v257 == 2 )
                      *(_DWORD *)(v254 + 4) = *(_DWORD *)v288;
                    else
                      *(_OWORD *)(v254 + 8) = *(_OWORD *)v288;
                    v27 = 0x80;
                    ++v252;
                    v254 += 128LL;
                  }
                  while ( v252 < v248 );
                  v4 = v295;
                  v2 = (unsigned int *)Object;
                  v1 = v300;
                }
                else
                {
                  v27 = 0x80;
                }
                ExFreePoolWithTag(v301, 0);
                goto LABEL_316;
              }
LABEL_533:
              v27 = 0x80;
              if ( byte_1C0219083 >= 0 )
                goto LABEL_412;
              v208 = L"session state source list (IPNG)";
              goto LABEL_411;
            }
          }
LABEL_538:
          v4 = -1073741811;
          goto LABEL_90;
        case 0x88000009:
          goto LABEL_180;
        default:
          goto LABEL_195;
      }
      v4 = -1073741670;
      goto LABEL_40;
    }
    if ( *(_DWORD *)(v5 + 24) || v2[18] < 0x10 )
      goto LABEL_291;
    v272 = (_DWORD *)*((_QWORD *)v2 + 8);
    v273 = IppGetInterfaceIndexFromSocketOption(v8, v272 + 1, v287, 16LL);
    v14 = 0LL;
    v4 = v273;
    if ( v273 < 0 )
      goto LABEL_555;
    if ( v1 )
    {
      v274 = IppFindMulticastSessionState(v1, v8, v272, (unsigned int)v287[0]);
      v14 = 0LL;
      if ( v274 )
      {
        v275 = *(_DWORD *)(v274 + 48);
        v293 = 4 * v275 + 16;
        if ( v2[22] >= v293 )
        {
          v276 = (_DWORD *)*((_QWORD *)v2 + 10);
          *v276 = *v272;
          v276[1] = v272[1];
          v276[2] = *(_DWORD *)(v274 + 24);
          v276[3] = v275;
          IppGetMulticastSessionStateSourceList(v274, v276 + 4);
          goto LABEL_156;
        }
        goto LABEL_487;
      }
    }
    goto LABEL_538;
  }
  if ( v16 > 0x3C )
  {
    v221 = v16 - 70;
    if ( !v221 )
    {
      if ( *(_WORD *)(v3[5] + 4) == 6 )
        goto LABEL_255;
      v29 = *(_QWORD *)&EventDescriptor.Id;
      v27 = 0x80;
      LODWORD(v28) = *(_DWORD *)&v286.Id;
      v30 = 32;
      if ( v2[18] >= 4 )
      {
        *((_BYTE *)v1 + 46) = *((_BYTE *)v1 + 46) & 0xFB | (**((_DWORD **)v2 + 8) != 0 ? 4 : 0);
        goto LABEL_44;
      }
      goto LABEL_396;
    }
    v222 = v221 - 1;
    if ( !v222 )
    {
      if ( (*((_BYTE *)v1 + 45) & 8) == 0 )
      {
        if ( !v2[18] )
          goto LABEL_260;
        v243 = **((_BYTE **)v2 + 8);
        if ( v243 < 4u )
        {
          v29 = *(_QWORD *)&EventDescriptor.Id;
          if ( ((v243 - 1) & 0xFD) != 0 )
          {
            if ( v243 == 2 )
              *((_BYTE *)v1 + 44) &= ~4u;
            else
              *((_BYTE *)v1 + 44) ^= (*((_BYTE *)v1 + 44) ^ (2
                                                           * *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&EventDescriptor.Id + 40LL)
                                                                      + 14LL))) & 4;
          }
          else
          {
            *((_BYTE *)v1 + 44) |= 4u;
          }
          LODWORD(v28) = *(_DWORD *)&v286.Id;
          v27 = 0x80;
          *((_BYTE *)v1 + 46) ^= (*((_BYTE *)v1 + 46) ^ (16 * v243)) & 0x30;
          goto LABEL_43;
        }
      }
      goto LABEL_255;
    }
    v223 = v222 - 3;
    if ( v223 )
    {
      v224 = v223 - 1;
      if ( !v224 )
      {
        if ( *(_WORD *)(v3[5] + 4) != 17 )
          goto LABEL_255;
        v29 = *(_QWORD *)&EventDescriptor.Id;
        v27 = 0x80;
        LODWORD(v28) = *(_DWORD *)&v286.Id;
        v30 = 32;
        if ( v2[18] < 4 )
          goto LABEL_396;
        v219 = **((_DWORD **)v2 + 8) != 0 ? 0x40 : 0;
        v220 = *((_BYTE *)v1 + 46) & 0xBF;
LABEL_461:
        *((_BYTE *)v1 + 46) = v220 | v219;
        goto LABEL_44;
      }
      if ( v224 != 1 )
        goto LABEL_256;
      v225 = *((_DWORD *)v1 + 27);
      if ( v2[18] < 4 )
      {
        v4 = -1073741789;
        goto LABEL_474;
      }
      v226 = **((_DWORD **)v2 + 8);
      if ( *(_DWORD *)(v5 + 24) )
      {
        if ( v226 >= 0x500 )
          goto LABEL_471;
        v4 = -1073741811;
      }
      else
      {
        v4 = v226 < 0x240 ? 0xC000000D : 0;
        if ( v226 >= 0x240 )
        {
LABEL_471:
          *((_DWORD *)v1 + 27) = v226;
          v227 = (_DWORD *)*((_QWORD *)v2 + 1);
          if ( v227 && v226 < v227[23] )
          {
            v228 = *((_WORD *)v1 + 26) + *((_WORD *)v1 + 33);
            v229 = *(_WORD *)(v8[5] + 40LL);
            *((_BYTE *)v2 + 129) = 1;
            v230 = v228 + v229;
            v2[33] = *((_DWORD *)v1 + 27) - v230;
            v2[36] = v228;
            v2[34] = *(unsigned __int16 *)(v5 + 19684) - v230;
            *((_WORD *)v2 + 70) = v230
                                + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v227 + 8LL) + 48LL) + 8LL);
          }
        }
      }
LABEL_474:
      if ( (unsigned int)dword_1C02117D8 <= 5 || !(unsigned __int8)tlgKeywordOn(&dword_1C02117D8, 0x400000000000LL) )
        goto LABEL_555;
      v311 = 1LL;
      v338 = &v311;
      v340 = &v312;
      v339 = 8LL;
      v312 = 0x2000000LL;
      v341 = 8LL;
      CurrentProcess = PsGetCurrentProcess();
      ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
      tlgCreate1Sz_char(&v342, ProcessImageFileName);
      LODWORD(v28) = *(_DWORD *)&v286.Id;
      v343 = &v303;
      v14 = 0LL;
      v305 = v225;
      v29 = *(_QWORD *)&EventDescriptor.Id;
      v304 = *(_DWORD *)(*(_QWORD *)&v286.Id + 24LL);
      v345 = &v304;
      v347 = &v305;
      v295 = *((_DWORD *)v1 + 27);
      v349 = &v295;
      v233 = *(_QWORD *)(*(_QWORD *)&EventDescriptor.Id + 40LL);
      v344 = 4LL;
      v346 = 4LL;
      v348 = 4LL;
      v350 = 4LL;
      v303 = v4;
      v234 = *(_WORD *)(v233 + 4);
      p_Size = &Size;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      v332 = off_1C02117E0;
      LOWORD(Size) = v234;
      v352 = 2LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v333 = *(unsigned __int16 *)off_1C02117E0;
      v335 = &unk_1C01E0CD5;
      v334 = 2;
      v336 = 104;
      v337 = 1;
      LODWORD(v288) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C0211800 != TlgAggregateInternalRegisteredProviderEtwCallback )
        goto LABEL_556;
      v119 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &v332);
      p_EventDescriptor = &EventDescriptor;
      if ( !v119 )
      {
        EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&v332);
        goto LABEL_214;
      }
      p_UserData = &v332;
      v120 = 10;
      goto LABEL_213;
    }
    v235 = IoIs32bitProcess(0LL);
    v236 = v2[18];
    v14 = 0LL;
    if ( v235 )
    {
      if ( v236 >= 4 )
      {
        v237 = (void *)**((unsigned int **)v2 + 8);
        goto LABEL_490;
      }
    }
    else if ( v236 >= 8 )
    {
      v237 = (void *)**((_QWORD **)v2 + 8);
LABEL_490:
      if ( v237 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        Object = 0LL;
        v4 = ObReferenceObjectByHandle(v237, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
        if ( v4 >= 0 )
        {
          v239 = Object;
          if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
          {
            IfIndex = NetioNrtGetIfIndex(v239[3]);
            v287[0] = IfIndex;
            if ( IfIndex && (v241 = IppFindInterfaceByIndex(v8, IfIndex)) != 0 )
            {
              KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
              while ( *((_DWORD *)v1 + 30) )
                ;
              v242 = (unsigned int *)v1[2];
              if ( v242 )
                IppDereferenceInterface(v242);
              v1[2] = v241;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v239 = Object;
            }
            else
            {
              v4 = -1073741275;
            }
          }
          else
          {
            v4 = -1073741816;
          }
          ObfDereferenceObject(v239);
        }
        KeAcquireInStackQueuedSpinLock(v1 + 14, &LockHandle);
        v14 = 0LL;
        while ( *((_DWORD *)v1 + 30) )
          ;
        goto LABEL_90;
      }
      v238 = (unsigned int *)v1[2];
      if ( v238 )
      {
        IppDereferenceInterface(v238);
        v14 = 0LL;
        v1[2] = 0LL;
        goto LABEL_90;
      }
      goto LABEL_555;
    }
LABEL_487:
    v4 = -1073741789;
    goto LABEL_90;
  }
  if ( v16 == 60 )
  {
    if ( *(_WORD *)(v3[5] + 4) == 6 )
      goto LABEL_255;
    v29 = *(_QWORD *)&EventDescriptor.Id;
    v27 = 0x80;
    LODWORD(v28) = *(_DWORD *)&v286.Id;
    v30 = 32;
    if ( v2[18] < 4 )
      goto LABEL_396;
    v219 = **((_DWORD **)v2 + 8) != 0 ? 2 : 0;
    v220 = *((_BYTE *)v1 + 46) & 0xFD;
    goto LABEL_461;
  }
  if ( v16 > 0x18 )
  {
    if ( v16 > 0x29 )
    {
      v211 = v16 - 42;
      if ( !v211 )
      {
        if ( (*(_BYTE *)(v3[5] + 14) & 1) == 0 )
        {
          if ( v2[18] >= 0x88 )
          {
            v142 = (unsigned int *)*((_QWORD *)v2 + 8);
            v140 = *v142;
            v143 = 1LL;
            if ( *((_WORD *)v142 + 4) != 2 )
              v143 = 2LL;
            v141 = &v142[v143 + 2];
            goto LABEL_264;
          }
          goto LABEL_260;
        }
        goto LABEL_255;
      }
      v212 = v211 - 1;
      if ( !v212 )
      {
        if ( (*(_BYTE *)(v3[5] + 14) & 1) == 0 )
        {
          if ( v2[18] >= 0x108 )
          {
            v179 = (int *)*((_QWORD *)v2 + 8);
            v180 = 4;
            v181 = 1LL;
            v182 = v179 + 34;
            v7 = *((_WORD *)v179 + 68) == 2;
            v183 = v179 + 2;
            v184 = *v179;
            if ( !v7 )
              v181 = 2LL;
            if ( *v183 != 2 )
              v180 = 8;
            InterfaceList = IppProcessBlockSource((_DWORD)v8, (_DWORD)v1, v184, (int)v183 + v180, (__int64)&v182[v181]);
            goto LABEL_155;
          }
          goto LABEL_260;
        }
        goto LABEL_255;
      }
      v213 = v212 - 1;
      if ( !v213 )
      {
        if ( (*(_BYTE *)(v3[5] + 14) & 1) == 0 )
        {
          if ( v2[18] >= 0x108 )
          {
            v171 = (int *)*((_QWORD *)v2 + 8);
            v172 = 4;
            v173 = 1LL;
            v174 = v171 + 34;
            v7 = *((_WORD *)v171 + 68) == 2;
            v175 = v171 + 2;
            v176 = *v171;
            if ( !v7 )
              v173 = 2LL;
            if ( *v175 != 2 )
              v172 = 8;
            InterfaceList = IppProcessUnblockSource(
                              (_DWORD)v8,
                              (_DWORD)v1,
                              v176,
                              (int)v175 + v172,
                              (__int64)&v174[v173]);
            goto LABEL_155;
          }
          goto LABEL_260;
        }
        goto LABEL_255;
      }
      v214 = v213 - 1;
      if ( !v214 )
      {
        if ( (*(_BYTE *)(v3[5] + 14) & 1) == 0 )
        {
          if ( v2[18] >= 0x108 )
          {
            v196 = *((_QWORD *)v2 + 8);
            v197 = 2LL;
            v198 = 4LL;
            v199 = (_WORD *)(v196 + 8);
            if ( *(_WORD *)(v196 + 136) != 2 )
              v198 = 8LL;
            v200 = v196 + 136 + v198;
            if ( *v199 != 2 )
              v197 = 4LL;
            InterfaceList = IppProcessAddSource(
                              (_DWORD)v8,
                              (_DWORD)v1,
                              v196,
                              *(_DWORD *)v196,
                              (__int64)&v199[v197],
                              v200,
                              *((_QWORD *)v2 + 12),
                              *((_QWORD *)v2 + 13));
            goto LABEL_155;
          }
          goto LABEL_260;
        }
        goto LABEL_255;
      }
      v215 = v214 - 1;
      if ( !v215 )
      {
        if ( (*(_BYTE *)(v3[5] + 14) & 1) == 0 )
        {
          if ( v2[18] >= 0x108 )
          {
            v187 = (int *)*((_QWORD *)v2 + 8);
            v188 = 4;
            v189 = 1LL;
            v190 = v187 + 34;
            v7 = *((_WORD *)v187 + 68) == 2;
            v191 = v187 + 2;
            v192 = *v187;
            if ( !v7 )
              v189 = 2LL;
            if ( *v191 != 2 )
              v188 = 8;
            InterfaceList = IppProcessDropSource((_DWORD)v8, (_DWORD)v1, v192, (int)v191 + v188, (__int64)&v190[v189]);
            goto LABEL_155;
          }
          goto LABEL_260;
        }
        goto LABEL_255;
      }
      v216 = v215 - 1;
      if ( !v216 )
      {
        if ( *(_WORD *)(v3[5] + 4) == 6 )
          goto LABEL_255;
        v29 = *(_QWORD *)&EventDescriptor.Id;
        v27 = 0x80;
        LODWORD(v28) = *(_DWORD *)&v286.Id;
        if ( v2[18] >= 4 )
        {
          *((_BYTE *)v1 + 45) = *((_BYTE *)v1 + 45) & 0x7F | (**((_DWORD **)v2 + 8) != 0 ? 0x80 : 0);
          goto LABEL_43;
        }
        goto LABEL_338;
      }
      v217 = v216 - 3;
      if ( v217 )
      {
        if ( v217 != 1 )
          goto LABEL_256;
        if ( *(_WORD *)(v3[5] + 4) == 6 )
          goto LABEL_255;
        if ( v2[18] < 4 )
          goto LABEL_260;
        v218 = **((_DWORD **)v2 + 8);
        if ( !v218 || (*((_BYTE *)v1 + 44) & 8) == 0 )
        {
          *((_BYTE *)v1 + 46) = *((_BYTE *)v1 + 46) & 0xF7 | (v218 != 0 ? 8 : 0);
          goto LABEL_40;
        }
LABEL_342:
        v4 = -1073741808;
        goto LABEL_40;
      }
      if ( *(_WORD *)(v3[5] + 4) == 6 )
        goto LABEL_255;
      v29 = *(_QWORD *)&EventDescriptor.Id;
      v27 = 0x80;
      LODWORD(v28) = *(_DWORD *)&v286.Id;
      v30 = 32;
      if ( v2[18] >= 4 )
      {
        *((_BYTE *)v1 + 46) = *((_BYTE *)v1 + 46) & 0xFE | (**((_DWORD **)v2 + 8) != 0);
        goto LABEL_44;
      }
      goto LABEL_396;
    }
    if ( v16 == 41 )
    {
      if ( (*(_BYTE *)(v3[5] + 14) & 1) == 0 )
      {
        if ( v2[18] >= 0x88 )
        {
          v209 = *((_QWORD *)v2 + 8);
          v210 = 4LL;
          if ( *(_WORD *)(v209 + 8) != 2 )
            v210 = 8LL;
          InterfaceList = IppProcessJoinRequest(
                            (_DWORD)v8,
                            (_DWORD)v1,
                            128,
                            *(_DWORD *)v209,
                            v209 + 8 + v210,
                            *((_QWORD *)v2 + 12),
                            *((_QWORD *)v2 + 13));
          goto LABEL_155;
        }
        goto LABEL_260;
      }
      goto LABEL_255;
    }
    v83 = v16 - 25;
    if ( !v83 )
    {
      if ( *(_WORD *)(v3[5] + 4) == 6 )
        goto LABEL_255;
      v29 = *(_QWORD *)&EventDescriptor.Id;
      v27 = 0x80;
      LODWORD(v28) = *(_DWORD *)&v286.Id;
      v30 = 32;
      if ( v2[18] >= 4 )
      {
        v167 = **((_DWORD **)v2 + 8) != 0 ? 0x40 : 0;
        v168 = *((_BYTE *)v1 + 44) & 0xBF;
        goto LABEL_418;
      }
LABEL_396:
      v4 = -1073741789;
      goto LABEL_44;
    }
    v84 = v83 - 3;
    if ( v84 )
    {
      v85 = v84 - 1;
      if ( v85 )
      {
        v86 = v85 - 1;
        if ( !v86 )
        {
          v105 = (int *)*v1;
          if ( *v1 )
          {
            if ( v2[18] >= 4 )
            {
              v106 = 0;
              v107 = *v105;
              v108 = **((_DWORD **)v2 + 8);
              v287[0] = v108;
              if ( v107 )
              {
                while ( v105[v106 + 1] != v108 )
                {
                  if ( ++v106 == v107 )
                    goto LABEL_281;
                }
                *v105 = v107 - 1;
                memmove((void *)(*v1 + 4 + 4LL * v106), (const void *)(*v1 + 8 + 4LL * v106), 4LL * (v107 - v106 - 1));
                goto LABEL_156;
              }
              goto LABEL_281;
            }
            v4 = -1073741789;
          }
          else
          {
            v4 = -1073741811;
          }
          v27 = 0x80;
          goto LABEL_41;
        }
        v87 = v86 - 1;
        if ( !v87 )
        {
          if ( v2[18] < 4 )
            goto LABEL_260;
          v88 = (unsigned int *)*((_QWORD *)v2 + 8);
          v89 = *v88;
          v287[0] = v89;
          if ( (_DWORD)v89 )
          {
            if ( !*(_DWORD *)(v5 + 24) )
            {
              v90 = IppGetInterfaceIndexFromSocketOption(v8, v88, v287, 16LL);
              v14 = 0LL;
              v4 = v90;
              if ( v90 < 0 )
                goto LABEL_555;
              v89 = (unsigned int)v287[0];
            }
            v91 = IppFindInterfaceByIndex(v8, v89);
            v14 = 0LL;
            v92 = (unsigned int *)v91;
            if ( !v91 )
              goto LABEL_281;
          }
          else
          {
            v92 = 0LL;
          }
          v93 = (unsigned int *)v1[2];
          if ( v93 )
          {
            IppDereferenceInterface(v93);
            v14 = 0LL;
          }
          v1[2] = (KSPIN_LOCK)v92;
          goto LABEL_90;
        }
        v201 = v87 - 1;
        if ( !v201 )
        {
          v203 = v2[18];
          v204 = 0;
          v292 = 0;
          if ( (_DWORD)v203 )
          {
            v205 = (unsigned int *)ExAllocatePool2(66LL, v203, 1735290953LL);
            v156 = v205;
            if ( !v205 )
            {
              v27 = 0x80;
              if ( byte_1C0219083 >= 0 )
                goto LABEL_313;
              v162 = L"session state routing header (IPNG)";
              goto LABEL_312;
            }
            memmove(v205, *((const void **)v2 + 8), v2[18]);
            v206 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, unsigned int **))(*(_QWORD *)&v286.Id
                                                                                                 + 328LL))(
                     v156,
                     v2[18],
                     &v292,
                     (unsigned int **)v1 + 10);
            v14 = 0LL;
            v4 = v206;
            if ( v206 < 0 )
              goto LABEL_319;
            v204 = v292;
          }
          else
          {
            v156 = 0LL;
          }
          v207 = v8[5];
          v28 = *(_QWORD *)&v286.Id;
          v158 = v204 + *((_WORD *)v1 + 26) + *(_WORD *)(v207 + 40);
          if ( *(_WORD *)(*(_QWORD *)&v286.Id + 19684LL) > v158 )
          {
            v159 = (unsigned int *)v1[9];
            v1[9] = (KSPIN_LOCK)v156;
            *((_WORD *)v1 + 33) = v204;
            goto LABEL_325;
          }
LABEL_322:
          v4 = -1073741811;
          ExFreePoolWithTag(v156, 0);
          v14 = 0LL;
LABEL_324:
          v27 = 0x80;
          goto LABEL_42;
        }
        v202 = v201 - 6;
        if ( v202 )
        {
          if ( v202 != 2 )
            goto LABEL_256;
          v27 = 0x80;
          LODWORD(v28) = *(_DWORD *)&v286.Id;
          if ( *(_WORD *)(v3[5] + 4) == 6 )
          {
            v4 = -1073741811;
            goto LABEL_42;
          }
          v29 = *(_QWORD *)&EventDescriptor.Id;
          v30 = 32;
          if ( v2[18] >= 4 )
          {
            *((_BYTE *)v1 + 45) = *((_BYTE *)v1 + 45) & 0xBF | (**((_DWORD **)v2 + 8) != 0 ? 0x40 : 0);
            goto LABEL_44;
          }
        }
        else
        {
          if ( *(_WORD *)(v3[5] + 4) == 6 )
            goto LABEL_255;
          v29 = *(_QWORD *)&EventDescriptor.Id;
          v27 = 0x80;
          LODWORD(v28) = *(_DWORD *)&v286.Id;
          v30 = 32;
          if ( v2[18] >= 4 )
          {
            *((_BYTE *)v1 + 45) = *((_BYTE *)v1 + 45) & 0xFB | (**((_DWORD **)v2 + 8) != 0 ? 4 : 0);
            goto LABEL_44;
          }
        }
        goto LABEL_396;
      }
      if ( !*v1 )
        goto LABEL_255;
      if ( v2[18] < 4 )
        goto LABEL_260;
      v287[0] = **((_DWORD **)v2 + 8);
      v97 = v287[0];
      v98 = (void *)IppFindInterfaceByIndex(v8, (unsigned int)v287[0]);
      v14 = 0LL;
      if ( !v98 )
        goto LABEL_281;
      IppDereferenceInterface(v98);
      v14 = 0LL;
      v99 = 0;
      v100 = *(unsigned int *)*v1;
      if ( (_DWORD)v100 )
      {
        while ( *(_DWORD *)(*v1 + 4LL * v99 + 4) != v287[0] )
        {
          if ( ++v99 == (_DWORD)v100 )
            goto LABEL_193;
        }
        goto LABEL_90;
      }
LABEL_193:
      v101 = (unsigned int *)ExAllocatePool2(64LL, 4 * (int)v100 + 8, 1735290953LL);
      v14 = 0LL;
      v102 = v101;
      if ( v101 )
      {
        *v101 = v100 + 1;
        v103 = v100;
        memmove(v101 + 1, (const void *)(*v1 + 4), v103 * 4);
        v102[v103 + 1] = v97;
        ExFreePoolWithTag((PVOID)*v1, 0);
        v14 = 0LL;
        *v1 = (KSPIN_LOCK)v102;
LABEL_89:
        v4 = 0;
LABEL_90:
        v27 = 0x80;
        goto LABEL_41;
      }
      v27 = 0x80;
    }
    else
    {
      if ( v2[18] < 4 )
        goto LABEL_260;
      v135 = (PVOID)*v1;
      if ( !**((_DWORD **)v2 + 8) )
      {
        if ( v135 )
        {
          ExFreePoolWithTag(v135, 0);
          v14 = 0LL;
          *v1 = 0LL;
        }
        goto LABEL_89;
      }
      if ( v135 )
        goto LABEL_40;
      v136 = (_DWORD *)ExAllocatePool2(64LL, 4LL, 1735290953LL);
      v14 = 0LL;
      v27 = 0x80;
      if ( v136 )
      {
        *v136 = 0;
        *v1 = (KSPIN_LOCK)v136;
        goto LABEL_41;
      }
    }
    if ( (byte_1C0219083 & 0x80) == 0 )
    {
LABEL_412:
      v4 = -1073741670;
      goto LABEL_41;
    }
    v208 = L"session state interface list (IPNG)";
LABEL_411:
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v17, v208);
    v14 = 0LL;
    goto LABEL_412;
  }
  if ( v16 == 24 )
  {
    if ( *(_WORD *)(v3[5] + 4) == 6 )
      goto LABEL_255;
    v29 = *(_QWORD *)&EventDescriptor.Id;
    LODWORD(v28) = *(_DWORD *)&v286.Id;
    if ( v2[18] >= 4 )
    {
      v27 = 0x80;
      v30 = 32;
      *((_BYTE *)v1 + 44) = *((_BYTE *)v1 + 44) & 0xDF | (**((_DWORD **)v2 + 8) != 0 ? 0x20 : 0);
      goto LABEL_44;
    }
    v27 = 0x80;
LABEL_338:
    v4 = -1073741789;
    goto LABEL_43;
  }
  if ( v16 > 0xE )
  {
    v68 = v16 - 15;
    if ( !v68 )
    {
      if ( (*(_BYTE *)(v3[5] + 14) & 1) == 0 && !v15 )
      {
        if ( v2[18] >= 0xC )
        {
          v193 = *((_QWORD *)v2 + 8);
          v194 = IppGetInterfaceIndexFromSocketOption(v8, v193 + 8, v287, 16LL);
          v14 = 0LL;
          v4 = v194;
          if ( v194 >= 0 )
          {
            InterfaceList = IppProcessAddSource(
                              (_DWORD)v8,
                              (_DWORD)v1,
                              v195,
                              v287[0],
                              v193,
                              v193 + 4,
                              *((_QWORD *)v2 + 12),
                              *((_QWORD *)v2 + 13));
            goto LABEL_155;
          }
          goto LABEL_555;
        }
        goto LABEL_260;
      }
LABEL_255:
      v4 = -1073741811;
LABEL_257:
      v27 = 0x80;
      goto LABEL_41;
    }
    v69 = v68 - 1;
    if ( !v69 )
    {
      if ( (*(_BYTE *)(v3[5] + 14) & 1) == 0 && !v15 )
      {
        if ( v2[18] >= 0xC )
        {
          v185 = *((_QWORD *)v2 + 8);
          v186 = IppGetInterfaceIndexFromSocketOption(v8, v185 + 8, v287, 16LL);
          v14 = 0LL;
          v4 = v186;
          if ( v186 >= 0 )
          {
            InterfaceList = IppProcessDropSource((_DWORD)v8, (_DWORD)v1, v287[0], v185, v185 + 4);
            goto LABEL_155;
          }
          goto LABEL_555;
        }
        goto LABEL_260;
      }
      goto LABEL_255;
    }
    v70 = v69 - 1;
    if ( !v70 )
    {
      if ( (*(_BYTE *)(v3[5] + 14) & 1) == 0 && !v15 )
      {
        if ( v2[18] >= 0xC )
        {
          v177 = *((_QWORD *)v2 + 8);
          v178 = IppGetInterfaceIndexFromSocketOption(v8, v177 + 8, v287, 16LL);
          v14 = 0LL;
          v4 = v178;
          if ( v178 >= 0 )
          {
            InterfaceList = IppProcessBlockSource((_DWORD)v8, (_DWORD)v1, v287[0], v177, v177 + 4);
            goto LABEL_155;
          }
          goto LABEL_555;
        }
        goto LABEL_260;
      }
      goto LABEL_255;
    }
    v71 = v70 - 1;
    if ( !v71 )
    {
      if ( (*(_BYTE *)(v3[5] + 14) & 1) == 0 && !v15 )
      {
        if ( v2[18] >= 0xC )
        {
          v169 = *((_QWORD *)v2 + 8);
          v170 = IppGetInterfaceIndexFromSocketOption(v8, v169 + 8, v287, 16LL);
          v14 = 0LL;
          v4 = v170;
          if ( v170 >= 0 )
          {
            InterfaceList = IppProcessUnblockSource((_DWORD)v8, (_DWORD)v1, v287[0], v169, v169 + 4);
            goto LABEL_155;
          }
          goto LABEL_555;
        }
        goto LABEL_260;
      }
      goto LABEL_255;
    }
    v72 = v71 - 1;
    if ( !v72 )
    {
      if ( *(_WORD *)(v3[5] + 4) == 6 )
        goto LABEL_255;
      if ( v2[18] < 4 )
        goto LABEL_260;
      v73 = **((_DWORD **)v2 + 8);
      if ( !v73 || (*((_BYTE *)v1 + 46) & 8) == 0 )
      {
        *((_BYTE *)v1 + 44) = *((_BYTE *)v1 + 44) & 0xF7 | (v73 != 0 ? 8 : 0);
        goto LABEL_40;
      }
      goto LABEL_342;
    }
    v123 = v72 - 2;
    if ( v123 )
    {
      v124 = v123 - 1;
      if ( v124 )
      {
        if ( v124 == 1 )
        {
          if ( v2[18] >= 4 )
          {
            v125 = **((_DWORD **)v2 + 8);
            if ( v125 > 0x1E || (v126 = 1074791424, !_bittest(&v126, v125)) )
            {
              if ( v125 != -1 )
                goto LABEL_291;
              LOBYTE(v125) = 10;
              Context = v8;
            }
            *((_BYTE *)v1 + 48) = v125;
            goto LABEL_40;
          }
          goto LABEL_260;
        }
        goto LABEL_256;
      }
      if ( *(_WORD *)(v3[5] + 4) == 6 )
        goto LABEL_255;
      v29 = *(_QWORD *)&EventDescriptor.Id;
      v27 = 0x80;
      LODWORD(v28) = *(_DWORD *)&v286.Id;
      if ( v2[18] >= 4 )
      {
        *((_BYTE *)v1 + 44) = *((_BYTE *)v1 + 44) & 0x7F | (**((_DWORD **)v2 + 8) != 0 ? 0x80 : 0);
        goto LABEL_43;
      }
      goto LABEL_338;
    }
    if ( *(_WORD *)(v3[5] + 4) == 6 )
      goto LABEL_255;
    v29 = *(_QWORD *)&EventDescriptor.Id;
    v27 = 0x80;
    LODWORD(v28) = *(_DWORD *)&v286.Id;
    v30 = 32;
    if ( v2[18] >= 4 )
    {
      v167 = **((_DWORD **)v2 + 8) != 0 ? 0x10 : 0;
      v168 = *((_BYTE *)v1 + 44) & 0xEF;
LABEL_418:
      *((_BYTE *)v1 + 44) = v168 | v167;
      goto LABEL_44;
    }
    goto LABEL_396;
  }
  if ( v16 == 14 )
  {
    if ( (*((_BYTE *)v1 + 46) & 0x30) != 0 )
      goto LABEL_255;
    v109 = v2[18];
    if ( !v109 )
      goto LABEL_260;
    v110 = (unsigned __int8 *)*((_QWORD *)v2 + 8);
    if ( v109 < 4 )
      v111 = *v110;
    else
      v111 = *(_DWORD *)v110;
    v112 = v111 != 0;
    v113 = *((_BYTE *)v1 + 44);
    *((_BYTE *)v1 + 45) |= 8u;
    *((_BYTE *)v1 + 44) = v113 & 0xFB | (v112 ? 4 : 0);
    if ( (unsigned int)dword_1C02117D8 <= 5 || !(unsigned __int8)tlgKeywordOn(&dword_1C02117D8, 0x400000000000LL) )
      goto LABEL_555;
    v309 = 1LL;
    v321 = &v309;
    v323 = &v310;
    v322 = 8LL;
    v310 = 0x2000000LL;
    v324 = 8LL;
    v114 = PsGetCurrentProcess();
    v115 = PsGetProcessImageFileName(v114);
    tlgCreate1Sz_char(&v325, v115);
    LODWORD(v28) = *(_DWORD *)&v286.Id;
    v29 = *(_QWORD *)&EventDescriptor.Id;
    v14 = 0LL;
    v326 = &v302;
    v116 = (*((_BYTE *)v1 + 44) & 4) != 0;
    v302 = *(_DWORD *)(*(_QWORD *)&v286.Id + 24LL);
    LOBYTE(v287[1]) = v116;
    v328 = &v287[1];
    v117 = *(_QWORD *)(*(_QWORD *)&EventDescriptor.Id + 40LL);
    v327 = 4LL;
    v329 = 1LL;
    *(_QWORD *)&v286.Id = 0x50B000000LL;
    v118 = *(_WORD *)(v117 + 4);
    v330 = &v294;
    v286.Keyword = 0x400000000000LL;
    UserData = off_1C02117E0;
    v294 = v118;
    v331 = 2LL;
    v316 = *(unsigned __int16 *)off_1C02117E0;
    v318 = &unk_1C01E0D49;
    v317 = 2;
    v319 = 90;
    v320 = 1;
    LODWORD(v288) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C0211800 != TlgAggregateInternalRegisteredProviderEtwCallback )
      goto LABEL_556;
    v119 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &UserData);
    p_EventDescriptor = &v286;
    if ( !v119 )
    {
      EtwWriteTransfer(RegHandle, &v286, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      goto LABEL_214;
    }
    p_UserData = &UserData;
    LOBYTE(v120) = 8;
LABEL_213:
    InsertEventEntryInLookUpTable(
      (unsigned int)&dword_1C02117D8,
      (_DWORD)p_EventDescriptor,
      v120,
      (_DWORD)p_UserData,
      v119);
LABEL_214:
    v27 = 0x80;
    v14 = 0LL;
    goto LABEL_43;
  }
  v18 = v16 - 1;
  if ( !v18 )
  {
    v153 = v2[18];
    v154 = 0;
    Size_4 = 0;
    v155 = 0;
    v291 = 0;
    if ( !(_DWORD)v153 )
    {
      v156 = 0LL;
      goto LABEL_307;
    }
    v160 = (unsigned int *)ExAllocatePool2(66LL, v153, 1735290953LL);
    v156 = v160;
    if ( !v160 )
    {
      v27 = 0x80;
      if ( byte_1C0219083 >= 0 )
      {
LABEL_313:
        v4 = -1073741670;
LABEL_316:
        v14 = 0LL;
        goto LABEL_41;
      }
      v162 = L"session state hop by hop options (IPNG)";
LABEL_312:
      McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v161, v162);
      goto LABEL_313;
    }
    memmove(v160, *((const void **)v2 + 8), v2[18]);
    v163 = (*(__int64 (__fastcall **)(unsigned int *, _QWORD, __int16 *, __int16 *, unsigned int **))(*(_QWORD *)&v286.Id + 232LL))(
             v156,
             v2[18],
             &v291,
             &Size_4,
             (unsigned int **)v1 + 10);
    v14 = 0LL;
    v4 = v163;
    if ( v163 >= 0 )
    {
      v154 = Size_4;
      v155 = v291;
LABEL_307:
      v157 = v8[5];
      v28 = *(_QWORD *)&v286.Id;
      v158 = v154 + *((_WORD *)v1 + 33) + *(_WORD *)(v157 + 40);
      if ( *(_WORD *)(*(_QWORD *)&v286.Id + 19684LL) > v158 )
      {
        v159 = (unsigned int *)v1[7];
        v1[7] = (KSPIN_LOCK)v156;
        *((_WORD *)v1 + 26) = v154;
        *((_WORD *)v1 + 32) = v155;
LABEL_325:
        if ( v159 )
        {
          ExFreePoolWithTag(v159, 0);
          v14 = 0LL;
        }
        v166 = (_DWORD *)*((_QWORD *)v2 + 1);
        if ( v166 )
        {
          v165 = *((unsigned __int16 *)v1 + 33) + *((unsigned __int16 *)v1 + 26);
          *((_BYTE *)v2 + 129) = 1;
          v2[36] = v165;
          v2[33] = v166[23] - v158;
          v2[34] = *(unsigned __int16 *)(v28 + 19684) - v158;
          *((_WORD *)v2 + 70) = v158
                              + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v166 + 8LL) + 48LL) + 8LL);
        }
        *((_BYTE *)v2 + 128) = 1;
        goto LABEL_324;
      }
      goto LABEL_322;
    }
LABEL_319:
    v164 = v156;
    goto LABEL_321;
  }
  v19 = v18 - 1;
  if ( v19 )
  {
    v20 = v19 - 1;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 5;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( !v23 )
          {
LABEL_33:
            if ( (*(_BYTE *)(v3[5] + 14) & 1) != 0 )
              goto LABEL_291;
            v24 = v2[18];
            if ( v24 )
            {
              v25 = (unsigned __int8 *)*((_QWORD *)v2 + 8);
              if ( v24 < 4 )
                v26 = *v25;
              else
                v26 = *(_DWORD *)v25;
              if ( v26 == -1 )
              {
                LOWORD(v26) = 255;
                goto LABEL_39;
              }
              if ( v26 < 0x100 )
              {
LABEL_39:
                *((_WORD *)v1 + 20) = v26;
LABEL_40:
                v27 = 0x80;
LABEL_41:
                LODWORD(v28) = *(_DWORD *)&v286.Id;
LABEL_42:
                v29 = *(_QWORD *)&EventDescriptor.Id;
LABEL_43:
                v30 = 32;
                goto LABEL_44;
              }
LABEL_291:
              v4 = -1073741811;
              goto LABEL_40;
            }
LABEL_520:
            v4 = -1073741789;
            goto LABEL_40;
          }
          v76 = v23 - 1;
          if ( v76 )
          {
            v77 = v76 - 1;
            if ( !v77 )
            {
              if ( (*(_BYTE *)(v3[5] + 14) & 1) == 0 )
              {
                v78 = v2[18];
                if ( *(_DWORD *)(v5 + 24) )
                {
                  if ( v78 >= 0x14 )
                  {
                    InterfaceList = IppProcessJoinRequest(
                                      (_DWORD)v8,
                                      (_DWORD)v1,
                                      128,
                                      *(_DWORD *)(*((_QWORD *)v2 + 8) + 16LL),
                                      *((_QWORD *)v2 + 8),
                                      *((_QWORD *)v2 + 12),
                                      *((_QWORD *)v2 + 13));
                    goto LABEL_155;
                  }
                }
                else if ( v78 >= 8 )
                {
                  v79 = *((_QWORD *)v2 + 8);
                  v80 = IppGetInterfaceIndexFromSocketOption(v8, v79 + 4, v287, 16LL);
                  v14 = 0LL;
                  v4 = v80;
                  if ( v80 >= 0 )
                  {
                    InterfaceList = IppProcessJoinRequest(
                                      (_DWORD)v8,
                                      (_DWORD)v1,
                                      v81,
                                      v287[0],
                                      v79,
                                      *((_QWORD *)v2 + 12),
                                      *((_QWORD *)v2 + 13));
LABEL_155:
                    v4 = InterfaceList;
LABEL_156:
                    v14 = 0LL;
                    goto LABEL_90;
                  }
                  goto LABEL_555;
                }
                goto LABEL_260;
              }
              goto LABEL_255;
            }
            if ( v77 == 1 )
            {
              if ( (*(_BYTE *)(v3[5] + 14) & 1) == 0 )
              {
                v137 = v2[18];
                if ( *(_DWORD *)(v5 + 24) )
                {
                  if ( v137 >= 0x14 )
                  {
                    v141 = (unsigned int *)*((_QWORD *)v2 + 8);
                    v140 = v141[4];
                    goto LABEL_264;
                  }
                }
                else if ( v137 >= 8 )
                {
                  v138 = (unsigned int *)*((_QWORD *)v2 + 8);
                  v139 = IppGetInterfaceIndexFromSocketOption(v8, v138 + 1, v287, 16LL);
                  v14 = 0LL;
                  v4 = v139;
                  if ( v139 >= 0 )
                  {
                    v140 = (unsigned int)v287[0];
                    v141 = v138;
LABEL_264:
                    InterfaceList = IppProcessLeaveRequest(v8, v1, v140, v141);
                    goto LABEL_155;
                  }
LABEL_555:
                  v29 = *(_QWORD *)&EventDescriptor.Id;
                  LODWORD(v28) = *(_DWORD *)&v286.Id;
                  goto LABEL_556;
                }
LABEL_260:
                v4 = -1073741789;
                goto LABEL_257;
              }
              goto LABEL_255;
            }
LABEL_256:
            v4 = -1073741637;
            goto LABEL_257;
          }
LABEL_180:
          if ( (*(_BYTE *)(v3[5] + 14) & 1) != 0 )
            goto LABEL_291;
          v94 = v2[18];
          if ( v94 )
          {
            v95 = (_BYTE *)*((_QWORD *)v2 + 8);
            if ( v94 < 4 )
              v96 = *((_BYTE *)v1 + 44) ^ (*((_BYTE *)v1 + 44) ^ (2 * *v95)) & 2;
            else
              v96 = *((_BYTE *)v1 + 44) & 0xFD | (*(_DWORD *)v95 != 0 ? 2 : 0);
            *((_BYTE *)v1 + 44) = v96;
            v27 = 0x80;
            LODWORD(v28) = *(_DWORD *)&v286.Id;
            goto LABEL_42;
          }
          goto LABEL_520;
        }
        if ( (*(_BYTE *)(v3[5] + 14) & 1) != 0 )
          goto LABEL_255;
        if ( v2[18] < 4 )
          goto LABEL_260;
        v43 = (unsigned int *)*((_QWORD *)v2 + 8);
        v44 = *v43;
        v287[0] = v44;
        if ( !v44 )
        {
          v47 = 0LL;
LABEL_84:
          v48 = (unsigned int *)v1[1];
          if ( v48 )
          {
            if ( (int)v48[38] <= 0 )
              goto LABEL_607;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v48 + 38, 0xFFFFFFFF) == 1 )
            {
              IoQueueWorkItem(*((PIO_WORKITEM *)v48 + 18), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v48);
              v14 = 0LL;
            }
          }
          v1[1] = (KSPIN_LOCK)v47;
          *((_DWORD *)v1 + 26) = **((_DWORD **)v2 + 8);
          goto LABEL_89;
        }
        if ( *(_DWORD *)(*(_QWORD *)&v286.Id + 24LL) )
          goto LABEL_76;
        if ( (_BYTE)v44 )
        {
          v298 = scopeid_unspecified.0;
          IppCanonicalizeScopeId(v8, v43, &v298);
          AddressInScope = IppFindAddressInScopeEx(v8, *(unsigned int *)&v298, v43);
          if ( AddressInScope )
          {
            if ( *(_DWORD *)(AddressInScope + 24) != 1 || *(int *)(AddressInScope + 104) >= 3 )
            {
              v287[0] = *(_DWORD *)(*(_QWORD *)(AddressInScope + 8) + 8LL);
              IppDereferenceLocalAddress(AddressInScope);
LABEL_76:
              v45 = KfRaiseIrql(2u);
              memset(&v314, 0, sizeof(v314));
              _InterlockedIncrement((volatile signed __int32 *)v8 + 38);
              if ( !KeTestSpinLock(v8 + 18) )
              {
                _InterlockedDecrement((volatile signed __int32 *)v8 + 38);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v8 + 18, &v314);
                _InterlockedIncrement((volatile signed __int32 *)v8 + 38);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v314);
              }
              v46 = (_QWORD *)v8[20];
              if ( v46 == v8 + 20 )
              {
LABEL_280:
                v47 = 0LL;
              }
              else
              {
                while ( 1 )
                {
                  v47 = (volatile signed __int32 *)(v46 - 22);
                  if ( *((_DWORD *)v46 - 42) == v287[0] )
                    break;
                  v46 = (_QWORD *)*v46;
                  if ( v46 == v8 + 20 )
                    goto LABEL_280;
                }
                _InterlockedIncrement(v47 + 38);
              }
              _InterlockedDecrement((volatile signed __int32 *)v8 + 38);
              KeLowerIrql(v45);
              v14 = 0LL;
              if ( v47 )
                goto LABEL_84;
LABEL_281:
              v4 = -1073741275;
              goto LABEL_90;
            }
            IppDereferenceLocalAddress(AddressInScope);
          }
          if ( (int *)v8[5] != &Ipv4Global
            || *(_BYTE *)v43 != 127
            || (v145 = *v43, *v43 == in4addr_loopback)
            || v145 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
            || v145 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
          {
            v4 = -1073741503;
            goto LABEL_156;
          }
          v74 = *((_DWORD *)v8 + 7);
        }
        else
        {
          v74 = _byteswap_ulong(v44);
        }
        v287[0] = v74;
        goto LABEL_76;
      }
      v146 = v2[18];
      if ( !v146 )
        goto LABEL_260;
      v147 = (unsigned __int8 *)*((_QWORD *)v2 + 8);
      if ( v146 >= 4 )
        v148 = *(_DWORD *)v147;
      else
        v148 = *v147;
      if ( v148 == -1 )
      {
        LOWORD(v148) = 255;
      }
      else if ( v148 >= 0x100 )
      {
        goto LABEL_291;
      }
      v29 = *(_QWORD *)&EventDescriptor.Id;
      LODWORD(v28) = *(_DWORD *)&v286.Id;
      if ( *((_WORD *)v1 + 21) != (_WORD)v148 )
      {
        *((_WORD *)v1 + 21) = v148;
        v27 = 0x80;
        *((_BYTE *)v2 + 128) = 1;
        goto LABEL_43;
      }
LABEL_556:
      v27 = 0x80;
      goto LABEL_43;
    }
    v149 = v2[18];
    if ( !v149 )
      goto LABEL_260;
    v150 = (unsigned __int8 *)*((_QWORD *)v2 + 8);
    if ( v149 >= 4 )
      v151 = *(_DWORD *)v150;
    else
      v151 = *v150;
    v29 = *(_QWORD *)&EventDescriptor.Id;
    LODWORD(v28) = *(_DWORD *)&v286.Id;
    v27 = 0x80;
    v30 = 32;
    if ( v151 < 0x100 )
      *((_BYTE *)v1 + 49) = v151;
    else
      v4 = -1073741811;
  }
  else
  {
    v152 = *(_WORD *)(v3[5] + 4);
    if ( v152 == 6 || v152 == 17 )
    {
      v4 = -1073741811;
      v27 = 0x80;
      goto LABEL_41;
    }
    v29 = *(_QWORD *)&EventDescriptor.Id;
    v27 = 0x80;
    LODWORD(v28) = *(_DWORD *)&v286.Id;
    v30 = 32;
    if ( v2[18] >= 4 )
      *((_BYTE *)v1 + 44) = *((_BYTE *)v1 + 44) & 0xFE | (**((_DWORD **)v2 + 8) != 0);
    else
      v4 = -1073741789;
  }
LABEL_44:
  v31 = *(_WORD *)(*(_QWORD *)(v29 + 40) + 4LL);
  if ( v31 == 6 )
  {
    if ( (unsigned int *)v1[7] != v14 || (unsigned int *)v1[9] != v14 )
      goto LABEL_146;
    v75 = (char)v14;
    v33 = *((_BYTE *)v1 + 45);
    if ( (v33 & 3) == 0 )
      v75 = (*((_BYTE *)v1 + 44) & 1) == 0;
    if ( !v75 )
      goto LABEL_146;
  }
  else
  {
    if ( v31 != 17 || (unsigned int *)v1[2] != v14 )
      goto LABEL_146;
    v32 = (char)v14;
    v33 = *((_BYTE *)v1 + 45);
    if ( (v33 & 2) == 0 )
      v32 = (*((_BYTE *)v1 + 44) & 1) == 0;
    if ( !v32 || (unsigned int *)v1[7] != v14 || (unsigned int *)v1[9] != v14 )
      goto LABEL_146;
  }
  if ( *((_WORD *)v1 + 21) != (_WORD)v14 )
  {
    v34 = 16;
    goto LABEL_54;
  }
LABEL_146:
  v33 = *((_BYTE *)v1 + 45);
  v34 = (char)v14;
LABEL_54:
  v35 = v34 | v33 & 0xEF;
  *((_BYTE *)v1 + 45) = v35;
  if ( *(_WORD *)(*(_QWORD *)(v29 + 40) + 4LL) != 17
    || (unsigned int *)v1[3] != v14
    || (unsigned int *)v1[4] != v14
    || (unsigned int *)v1[7] != v14
    || (unsigned int *)v1[9] != v14 )
  {
    goto LABEL_139;
  }
  v36 = (char)v14;
  if ( (v35 & 2) == 0 )
    v36 = (*((_BYTE *)v1 + 44) & 1) == 0;
  if ( !v36 || *((_WORD *)v1 + 20) == (_WORD)v14 )
LABEL_139:
    v30 = (char)v14;
  v37 = v30 | v35 & 0xDF;
  *((_BYTE *)v1 + 45) = v37;
  if ( *(_WORD *)(*(_QWORD *)(v29 + 40) + 4LL) != 17 )
    goto LABEL_140;
  v38 = *((_BYTE *)v1 + 46);
  v39 = (char)v14;
  if ( (v38 & 6) == 0 )
    v39 = ~(*((_BYTE *)v1 + 44) >> 4) & ((v37 & 0x44) == 0);
  if ( !v39 )
  {
LABEL_140:
    v38 = *((_BYTE *)v1 + 46);
    v27 = (char)v14;
  }
  *((_BYTE *)v1 + 46) = v27 | v38 & 0x7F;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v28, (_DWORD)v1, 0, 0, (__int64)(v2 + 28));
  LOBYTE(v40) = 1;
  IppGetAncillaryDataLength(v28, (_DWORD)v1, 0, v40, (__int64)(v2 + 29));
  v41 = Context;
  v2[22] = v293;
  if ( *((int *)v41 + 8) <= 0 )
LABEL_607:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v41 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v41 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v41);
  if ( v4 < 0 )
    goto LABEL_196;
  return (unsigned int)v4;
}
