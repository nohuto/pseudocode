/*
 * XREFs of IpNlpSetSessionInfo @ 0x1C00707A0
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0066A38 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C006FF6C (UdpSetSockOptEndpoint.c)
 *     InetSetSessionInformationAf @ 0x1C00AC5F4 (InetSetSessionInformationAf.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x1C0025800 (InsertEventEntryInLookUpTable.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindCompartmentById @ 0x1C004919C (IppFindCompartmentById.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     IppGetAncillaryDataLength @ 0x1C0071670 (IppGetAncillaryDataLength.c)
 *     IppFlattenAddressList @ 0x1C0071778 (IppFlattenAddressList.c)
 *     IppCreateSortedAddressPairs @ 0x1C00718AC (IppCreateSortedAddressPairs.c)
 *     IppProcessJoinRequest @ 0x1C007B110 (IppProcessJoinRequest.c)
 *     IppFindMulticastSessionState @ 0x1C007B2FC (IppFindMulticastSessionState.c)
 *     IppGetInterface @ 0x1C007BDE4 (IppGetInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C007BE18 (IppFindInterfaceByIndex.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C007BF84 (IppGetMulticastSessionStateSourceList.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C0087888 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppRemovePromiscuousReference @ 0x1C0096094 (IppRemovePromiscuousReference.c)
 *     IppAddPromiscuousReference @ 0x1C009610C (IppAddPromiscuousReference.c)
 *     WfpAleAuthorizePromiscuousMode @ 0x1C009F258 (WfpAleAuthorizePromiscuousMode.c)
 *     ExtractAggregateFieldTypes @ 0x1C00AA224 (ExtractAggregateFieldTypes.c)
 *     _tlgCreate1Sz_char @ 0x1C00BFD20 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C01422B4 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0177F80 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppAddAllMulticastReference @ 0x1C017E714 (IppAddAllMulticastReference.c)
 *     IppRemoveAllMulticastReference @ 0x1C017FD3C (IppRemoveAllMulticastReference.c)
 *     IppGetInterfaceList @ 0x1C018A558 (IppGetInterfaceList.c)
 *     IppProcessAddSource @ 0x1C018A628 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C018A770 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C018A860 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C018A940 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C018AA08 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C018AB54 (IppProcessUnblockSource.c)
 */

__int64 __fastcall IpNlpSetSessionInfo(__int64 **a1)
{
  __int64 *v1; // rdi
  __int64 *v2; // r15
  unsigned int *v3; // r14
  __int64 v4; // rcx
  NTSTATUS SortedAddressPairs; // esi
  __int64 v6; // rax
  unsigned int v7; // ebx
  unsigned int v8; // eax
  bool v9; // zf
  volatile signed __int32 *v10; // r12
  unsigned int *v11; // r11
  unsigned int v12; // edx
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r13
  unsigned int *v16; // rsi
  _DWORD *v17; // rdi
  unsigned __int64 v18; // rcx
  __int64 v19; // r12
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rax
  void *v24; // r13
  unsigned __int64 v25; // rax
  _OWORD *Pool2; // rax
  _OWORD *v27; // rdi
  unsigned int v28; // ecx
  PVOID v29; // rsi
  unsigned int *v30; // r10
  _OWORD *v31; // rdx
  __int64 v32; // r9
  unsigned int *v33; // r8
  __int64 v34; // rax
  __int64 *v35; // r12
  char v36; // di
  volatile signed __int32 *v37; // rbx
  char v38; // r8
  __int16 v39; // cx
  bool v40; // cl
  char v41; // al
  bool v42; // cl
  char v43; // r9
  bool v44; // cl
  _BYTE *v45; // r10
  char v46; // r9
  char v47; // cl
  int v48; // r9d
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  unsigned int v55; // eax
  unsigned int v56; // eax
  unsigned __int8 *v57; // rcx
  unsigned int v58; // eax
  unsigned int v59; // eax
  unsigned int v60; // eax
  unsigned int v61; // eax
  unsigned int v62; // eax
  unsigned int v63; // eax
  int v64; // ecx
  char v65; // cl
  char v66; // al
  char v67; // cl
  int *v68; // rdx
  int v69; // edi
  int v70; // eax
  KIRQL v71; // r12
  volatile signed __int32 *i; // rcx
  volatile signed __int32 *v73; // rbx
  unsigned int *v74; // rcx
  unsigned int v75; // eax
  unsigned int v76; // eax
  unsigned int v77; // eax
  unsigned int v78; // eax
  unsigned int v79; // eax
  unsigned int *v80; // rax
  __int64 v81; // rdx
  int v82; // eax
  __int64 v83; // rax
  unsigned int *v84; // rbx
  unsigned int *v85; // rcx
  unsigned int v86; // eax
  unsigned int v87; // eax
  unsigned int v88; // eax
  __int64 v89; // rbx
  int v90; // eax
  int v91; // r8d
  NTSTATUS InterfaceList; // eax
  unsigned int v93; // eax
  _BYTE *v94; // rcx
  unsigned int v95; // eax
  unsigned int v96; // eax
  unsigned int v97; // ecx
  int v98; // eax
  int v99; // r12d
  void *v100; // rax
  unsigned int v101; // ecx
  size_t v102; // rbx
  unsigned int *v103; // rax
  unsigned int *v104; // rsi
  size_t v105; // rbx
  unsigned int v106; // r9d
  unsigned __int64 v107; // rbx
  __int64 InterfaceByIndex; // rax
  unsigned int *v109; // r12
  unsigned int *v110; // rax
  unsigned int *v111; // rcx
  NTSTATUS v112; // eax
  unsigned int *v113; // rcx
  int v114; // edi
  int *v115; // r8
  unsigned int v116; // edx
  int v117; // ecx
  int v118; // r10d
  unsigned int v119; // eax
  unsigned __int8 *v120; // rcx
  int v121; // eax
  bool v122; // cf
  char v123; // al
  __int64 v124; // rcx
  __int64 v125; // rax
  __int64 v126; // rax
  bool v127; // al
  __int64 v128; // rax
  __int16 v129; // cx
  unsigned __int8 v130; // al
  PVOID v131; // rcx
  _DWORD *v132; // rax
  unsigned int v133; // eax
  __int64 v134; // rbx
  int v135; // eax
  __int64 v136; // r8
  __int64 v137; // r9
  unsigned int v138; // eax
  unsigned __int8 *v139; // rcx
  unsigned int v140; // eax
  unsigned int v141; // eax
  unsigned __int8 *v142; // rcx
  unsigned int v143; // eax
  __int16 v144; // cx
  __int64 v145; // rax
  __int16 v146; // cx
  __int16 v147; // dx
  void *v148; // rbx
  unsigned __int16 v149; // di
  unsigned int *v150; // rax
  unsigned int *v151; // rcx
  _DWORD *v152; // rdx
  int v153; // ecx
  void *v154; // rax
  __int64 v155; // r8
  const wchar_t *v156; // r9
  int v157; // eax
  char v158; // dl
  char v159; // al
  __int64 v160; // rbx
  int v161; // eax
  NTSTATUS v162; // eax
  unsigned int *v163; // rcx
  __int64 v164; // r9
  __int64 v165; // rbx
  int v166; // eax
  __int64 v167; // rbx
  int v168; // eax
  __int64 v169; // rbx
  int v170; // eax
  int v171; // r8d
  unsigned int v172; // eax
  unsigned int v173; // eax
  __int64 v174; // rax
  __int16 v175; // dx
  void *v176; // rax
  int v177; // eax
  const wchar_t *v178; // r9
  __int64 v179; // rcx
  __int64 v180; // rdi
  NTSTATUS v181; // eax
  _DWORD *v182; // r8
  int v183; // edi
  __int64 v184; // rcx
  _WORD *v185; // rdx
  _WORD *v186; // rax
  int v187; // r8d
  unsigned int v188; // eax
  unsigned int v189; // eax
  unsigned int v190; // eax
  unsigned int v191; // eax
  unsigned int v192; // eax
  unsigned int v193; // eax
  unsigned int v194; // eax
  int v195; // ecx
  char v196; // dl
  char v197; // al
  _DWORD *v198; // r8
  int v199; // edi
  __int64 v200; // rcx
  _WORD *v201; // rdx
  _WORD *v202; // rax
  int v203; // r8d
  __int64 v204; // r8
  __int64 v205; // rdi
  __int64 v206; // rdx
  _WORD *v207; // rcx
  __int64 v208; // rdx
  _DWORD *v209; // r8
  int v210; // edi
  __int64 v211; // rcx
  _WORD *v212; // rdx
  _WORD *v213; // rax
  int v214; // r8d
  unsigned int v215; // eax
  unsigned int v216; // eax
  unsigned int v217; // eax
  unsigned int v218; // eax
  int v219; // r13d
  int *v220; // r12
  __int64 v221; // r11
  __int64 v222; // r9
  unsigned int v223; // ecx
  _DWORD *v224; // r10
  unsigned __int16 v225; // dx
  unsigned __int16 v226; // r8
  __int64 v227; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  int v230; // eax
  __int64 v231; // rax
  __int16 v232; // cx
  unsigned __int8 v233; // al
  BOOLEAN v234; // al
  unsigned int v235; // ecx
  void *v236; // rbx
  unsigned int *v237; // rcx
  _QWORD *v238; // rbx
  unsigned int IfIndex; // eax
  __int64 v240; // rdi
  unsigned int *v241; // rcx
  unsigned __int8 v242; // dl
  _WORD *v243; // rax
  _OWORD *v244; // r12
  __int64 v245; // r8
  __int64 v246; // rax
  __int64 v247; // r13
  unsigned int v248; // ebx
  __int64 v249; // rdi
  __int64 v250; // rdx
  void *v251; // rax
  unsigned int v252; // r12d
  char *v253; // r14
  __int64 v254; // rdi
  int v255; // esi
  unsigned int v256; // r15d
  __int64 v257; // r13
  __int16 v258; // bx
  unsigned __int64 v259; // rax
  __int64 v260; // r12
  __int64 v261; // rdx
  __int64 v262; // rax
  char *v263; // r13
  unsigned int v264; // ecx
  unsigned int v265; // esi
  __int64 v266; // rdi
  __int64 v267; // rdx
  _WORD *v268; // rcx
  NTSTATUS v269; // eax
  unsigned __int64 v270; // rdx
  int *v271; // rbx
  __int64 v272; // rax
  int v273; // eax
  int v274; // r8d
  _DWORD *v275; // rbx
  int InterfaceIndexFromSocketOption; // eax
  __int64 MulticastSessionState; // rax
  int v278; // r9d
  _DWORD *v279; // rdx
  void *v280; // rcx
  const wchar_t *v281; // r9
  unsigned __int64 v282; // rbx
  unsigned int *Interface; // rax
  unsigned int *v284; // rax
  NTSTATUS v285; // eax
  unsigned int *v286; // rcx
  int v287; // edi
  volatile signed __int32 *Context; // [rsp+58h] [rbp-B0h]
  EVENT_DESCRIPTOR v289; // [rsp+60h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-98h] BYREF
  int v291; // [rsp+80h] [rbp-88h] BYREF
  bool v292; // [rsp+84h] [rbp-84h] BYREF
  _DWORD *v293; // [rsp+88h] [rbp-80h]
  __int16 v294[2]; // [rsp+90h] [rbp-78h] BYREF
  __int16 v295; // [rsp+94h] [rbp-74h] BYREF
  __int16 v296[2]; // [rsp+98h] [rbp-70h] BYREF
  size_t Size; // [rsp+9Ch] [rbp-6Ch] BYREF
  __int16 v298; // [rsp+A4h] [rbp-64h] BYREF
  NTSTATUS v299; // [rsp+A8h] [rbp-60h] BYREF
  PVOID Object; // [rsp+B0h] [rbp-58h] BYREF
  PVOID v301; // [rsp+B8h] [rbp-50h]
  unsigned int v302; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int **v303; // [rsp+C8h] [rbp-40h] BYREF
  int v304; // [rsp+D0h] [rbp-38h] BYREF
  NTSTATUS v305; // [rsp+D4h] [rbp-34h] BYREF
  int v306; // [rsp+D8h] [rbp-30h] BYREF
  int v307; // [rsp+DCh] [rbp-2Ch] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-28h] BYREF
  PVOID P; // [rsp+F8h] [rbp-10h] BYREF
  PVOID v310; // [rsp+100h] [rbp-8h] BYREF
  __int64 v311; // [rsp+108h] [rbp+0h] BYREF
  __int64 v312; // [rsp+110h] [rbp+8h] BYREF
  __int64 v313; // [rsp+118h] [rbp+10h] BYREF
  __int64 v314; // [rsp+120h] [rbp+18h] BYREF
  void *UserData; // [rsp+128h] [rbp+20h] BYREF
  int v316; // [rsp+130h] [rbp+28h]
  int v317; // [rsp+134h] [rbp+2Ch]
  void *v318; // [rsp+138h] [rbp+30h]
  int v319; // [rsp+140h] [rbp+38h]
  int v320; // [rsp+144h] [rbp+3Ch]
  __int64 *v321; // [rsp+148h] [rbp+40h]
  __int64 v322; // [rsp+150h] [rbp+48h]
  __int64 *v323; // [rsp+158h] [rbp+50h]
  __int64 v324; // [rsp+160h] [rbp+58h]
  char v325[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v326; // [rsp+178h] [rbp+70h]
  __int64 v327; // [rsp+180h] [rbp+78h]
  bool *v328; // [rsp+188h] [rbp+80h]
  __int64 v329; // [rsp+190h] [rbp+88h]
  __int16 *v330; // [rsp+198h] [rbp+90h]
  __int64 v331; // [rsp+1A0h] [rbp+98h]
  void *v332; // [rsp+1A8h] [rbp+A0h] BYREF
  int v333; // [rsp+1B0h] [rbp+A8h]
  int v334; // [rsp+1B4h] [rbp+ACh]
  void *v335; // [rsp+1B8h] [rbp+B0h]
  int v336; // [rsp+1C0h] [rbp+B8h]
  int v337; // [rsp+1C4h] [rbp+BCh]
  __int64 *v338; // [rsp+1C8h] [rbp+C0h]
  __int64 v339; // [rsp+1D0h] [rbp+C8h]
  __int64 *v340; // [rsp+1D8h] [rbp+D0h]
  __int64 v341; // [rsp+1E0h] [rbp+D8h]
  char v342[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  NTSTATUS *v343; // [rsp+1F8h] [rbp+F0h]
  __int64 v344; // [rsp+200h] [rbp+F8h]
  int *v345; // [rsp+208h] [rbp+100h]
  __int64 v346; // [rsp+210h] [rbp+108h]
  int *v347; // [rsp+218h] [rbp+110h]
  __int64 v348; // [rsp+220h] [rbp+118h]
  NTSTATUS *v349; // [rsp+228h] [rbp+120h]
  __int64 v350; // [rsp+230h] [rbp+128h]
  size_t *p_Size; // [rsp+238h] [rbp+130h]
  __int64 v352; // [rsp+240h] [rbp+138h]

  v1 = *a1;
  v2 = a1[6];
  v3 = (unsigned int *)a1;
  Object = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *v1;
  SortedAddressPairs = 0;
  v303 = (unsigned int **)v2;
  v291 = 0;
  v299 = 0;
  v6 = *(_QWORD *)(v4 + 16);
  *(_QWORD *)&v289.Id = v1;
  *(_QWORD *)&EventDescriptor.Id = v4;
  v7 = *(unsigned __int16 *)(v6 + 6);
  v8 = v3[14];
  Size = v7;
  if ( v8 )
  {
    if ( v8 == 41 )
      goto LABEL_5;
    v9 = v8 == 65532;
  }
  else
  {
    v9 = *(_DWORD *)(v4 + 24) == 0;
  }
  if ( !v9 )
    goto LABEL_239;
LABEL_5:
  v10 = (volatile signed __int32 *)*((_QWORD *)v3 + 2);
  Context = v10;
  if ( !v10 )
  {
    Context = IppFindCompartmentById(v4, v3[6]);
    v10 = Context;
    if ( Context )
      goto LABEL_8;
LABEL_239:
    SortedAddressPairs = -1073741811;
LABEL_196:
    v106 = v3[14];
    if ( v106 == 65532 )
    {
      if ( (byte_1C022270D & 1) != 0 )
        McTemplateK0qq_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_SESSION_SOCKET_IOCTL_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          v3[15],
          SortedAddressPairs);
    }
    else if ( (byte_1C022270D & 1) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_IP_SESSION_SOCKET_OPT_FAILURE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v106,
        v3[15],
        SortedAddressPairs);
    }
    return (unsigned int)SortedAddressPairs;
  }
  _InterlockedIncrement(v10 + 8);
LABEL_8:
  *((_WORD *)v3 + 64) = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 14, &LockHandle);
  v11 = 0LL;
  while ( *((_DWORD *)v2 + 30) )
    ;
  v12 = v3[14];
  v13 = v3[15];
  LODWORD(v14) = 128;
  if ( v12 == 65532 )
  {
    if ( v13 > 0x8800000A )
    {
      if ( v13 == -939524071 )
      {
        LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
        v16 = (unsigned int *)*((_QWORD *)v3 + 8);
        v17 = (_DWORD *)*((_QWORD *)v3 + 10);
        v301 = v16;
        v293 = v17;
        if ( *(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
        {
          if ( v17 )
          {
            if ( v16 )
            {
              v18 = v3[18];
              v19 = *v16;
              if ( (unsigned int)v18 >= 8 )
              {
                v20 = 16LL * (int)v19 + 8;
                if ( v18 >= v20 && (int)v19 >= 0 )
                {
                  v21 = v3[22];
                  if ( (unsigned int)v21 >= 8 && v21 >= v20 )
                  {
                    KeReleaseInStackQueuedSpinLock(&LockHandle);
                    P = 0LL;
                    v310 = 0LL;
                    LODWORD(v303) = 0;
                    v302 = 0;
                    if ( !(_DWORD)v19 )
                    {
                      *v17 = 0;
                      SortedAddressPairs = 0;
                      goto LABEL_37;
                    }
                    if ( (unsigned __int64)(28 * v19) <= 0xFFFFFFFF
                      && (v23 = ExAllocatePool2(64LL, (unsigned int)(28 * v19), 1935765577LL), (v24 = (void *)v23) != 0LL) )
                    {
                      SortedAddressPairs = IppFlattenAddressList(v16, (unsigned int)v19, v23);
                      if ( SortedAddressPairs < 0 )
                      {
                        v280 = v24;
LABEL_586:
                        ExFreePoolWithTag(v280, 0);
LABEL_36:
                        v17 = v293;
LABEL_37:
                        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 14, &LockHandle);
                        v11 = 0LL;
                        while ( *((_DWORD *)v2 + 30) )
                          ;
                        v35 = *(__int64 **)&v289.Id;
                        LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
                        if ( SortedAddressPairs >= 0 )
                        {
                          HIDWORD(Size) = 16 * *v17 + 8;
LABEL_41:
                          v36 = 0x80;
LABEL_42:
                          v37 = Context;
LABEL_43:
                          v38 = 32;
                          goto LABEL_44;
                        }
                        goto LABEL_593;
                      }
                      v25 = 16LL * (unsigned int)v19;
                      if ( v25 <= 0xFFFFFFFF )
                      {
                        Pool2 = (_OWORD *)ExAllocatePool2(66LL, (unsigned int)v25, 1935765577LL);
                        v27 = Pool2;
                        if ( Pool2 )
                        {
                          memmove(Pool2, (char *)v301 + 8, (unsigned int)(16 * v19));
                          SortedAddressPairs = IppCreateSortedAddressPairs(
                                                 (_DWORD)Context,
                                                 (unsigned int)&P,
                                                 (unsigned int)&v303,
                                                 (_DWORD)v24,
                                                 v19,
                                                 (__int64)&v310,
                                                 (__int64)&v302);
                          if ( SortedAddressPairs >= 0 )
                          {
                            if ( P )
                              ExFreePoolWithTag(P, 0);
                            v28 = v302;
                            v29 = v310;
                            v30 = v293;
                            if ( v302 )
                            {
                              v31 = v293 + 2;
                              v32 = v302;
                              v33 = (unsigned int *)((char *)v310 + 4);
                              do
                              {
                                v34 = *v33;
                                v33 += 2;
                                *v31++ = v27[v34];
                                --v32;
                              }
                              while ( v32 );
                            }
                            *v30 = v28;
                            ExFreePoolWithTag(v27, 0);
                            ExFreePoolWithTag(v24, 0);
                            if ( v29 )
                              ExFreePoolWithTag(v29, 0);
                            SortedAddressPairs = 0;
                            goto LABEL_36;
                          }
                          ExFreePoolWithTag(v24, 0);
                          v280 = v27;
                          goto LABEL_586;
                        }
                      }
                      ExFreePoolWithTag(v24, 0);
                      if ( byte_1C0222703 < 0 )
                      {
                        v281 = L"input address list copy (IPNG)";
LABEL_591:
                        McTemplateK0z_EtwWriteTransfer(
                          &MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCPIP_MEMORY_FAILURES,
                          v22,
                          v281);
                      }
                    }
                    else if ( byte_1C0222703 < 0 )
                    {
                      v281 = L"input flat address list (IPNG)";
                      goto LABEL_591;
                    }
                    SortedAddressPairs = -1073741670;
                    goto LABEL_36;
                  }
                }
              }
            }
          }
        }
        v35 = *(__int64 **)&v289.Id;
        SortedAddressPairs = -1073741811;
LABEL_111:
        v36 = 0x80;
        goto LABEL_42;
      }
      if ( v13 == -1744830450 )
      {
        if ( v3[18] < 8 )
          goto LABEL_518;
        v107 = **((_QWORD **)v3 + 8);
        if ( (int)v107 > 3 )
          goto LABEL_518;
        InterfaceByIndex = IppFindInterfaceByIndex(v10, HIDWORD(v107));
      }
      else
      {
        if ( v13 != -1744830463 )
        {
          if ( v13 == -1744830462 || v13 == -1744830461 )
          {
            if ( v3[18] )
            {
              LOBYTE(v282) = **((_BYTE **)v3 + 8);
              if ( (unsigned __int8)v282 <= 3u )
              {
                Interface = (unsigned int *)IppGetInterface(v10, v3 + 8, 128LL, 16LL);
LABEL_600:
                v11 = 0LL;
                v109 = Interface;
                if ( Interface )
                {
                  if ( *(_WORD *)(v1[5] + 4) != 257 )
                  {
                    SortedAddressPairs = -1073741811;
                    IppDereferenceInterface(Interface);
                    goto LABEL_338;
                  }
                  v284 = (unsigned int *)v2[4];
                  if ( !v284 || v284 == v109 )
                  {
                    SortedAddressPairs = WfpAleAuthorizePromiscuousMode(*((_QWORD *)v3 + 15), (unsigned __int8)v282);
                    v111 = v109;
                    if ( SortedAddressPairs < 0 )
                      goto LABEL_214;
                    v285 = IppAddAllMulticastReference(
                             v109,
                             (unsigned __int8)v282,
                             *((_QWORD *)v3 + 12),
                             *((_QWORD *)v3 + 13));
                    v286 = (unsigned int *)v2[4];
                    v11 = 0LL;
                    SortedAddressPairs = v285;
                    if ( v286 )
                    {
                      v287 = IppRemoveAllMulticastReference(
                               v286,
                               *((unsigned __int8 *)v2 + 51),
                               *((_QWORD *)v3 + 12),
                               *((_QWORD *)v3 + 13));
                      IppDereferenceInterface((PVOID)v2[4]);
                      if ( v287 == 259 )
                        SortedAddressPairs = 259;
                      v11 = 0LL;
                    }
                    *((_BYTE *)v2 + 51) = v282;
                    if ( (_BYTE)v282 )
                    {
                      v2[4] = (__int64)v109;
                      goto LABEL_131;
                    }
                    v2[4] = 0LL;
                    goto LABEL_213;
                  }
LABEL_337:
                  IppDereferenceInterface(v109);
                  SortedAddressPairs = -1073741811;
                  goto LABEL_338;
                }
LABEL_489:
                SortedAddressPairs = -1073741275;
                goto LABEL_490;
              }
            }
          }
          else
          {
            if ( v13 != -1744830451 )
              goto LABEL_178;
            if ( v3[18] >= 8 )
            {
              v282 = **((_QWORD **)v3 + 8);
              if ( (int)v282 <= 3 )
              {
                Interface = (unsigned int *)IppFindInterfaceByIndex(v10, HIDWORD(v282));
                goto LABEL_600;
              }
            }
          }
LABEL_518:
          SortedAddressPairs = -1073741811;
          goto LABEL_179;
        }
        if ( !v3[18] )
          goto LABEL_518;
        LOBYTE(v107) = **((_BYTE **)v3 + 8);
        if ( (unsigned __int8)v107 > 3u )
          goto LABEL_518;
        InterfaceByIndex = IppGetInterface(v10, v3 + 8, 128LL, 16LL);
      }
      v11 = 0LL;
      v109 = (unsigned int *)InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        if ( *(_WORD *)(v1[5] + 4) == 257 )
        {
          v110 = (unsigned int *)v2[3];
          if ( !v110 || v110 == v109 )
          {
            SortedAddressPairs = WfpAleAuthorizePromiscuousMode(*((_QWORD *)v3 + 15), (unsigned __int8)v107);
            v111 = v109;
            if ( SortedAddressPairs < 0 )
            {
LABEL_214:
              IppDereferenceInterface(v111);
LABEL_220:
              v11 = 0LL;
              goto LABEL_131;
            }
            v112 = IppAddPromiscuousReference(v109, (unsigned __int8)v107, *((_QWORD *)v3 + 12), *((_QWORD *)v3 + 13));
            v113 = (unsigned int *)v2[3];
            v11 = 0LL;
            SortedAddressPairs = v112;
            if ( v113 )
            {
              v114 = IppRemovePromiscuousReference(
                       v113,
                       *((unsigned __int8 *)v2 + 50),
                       *((_QWORD *)v3 + 12),
                       *((_QWORD *)v3 + 13));
              IppDereferenceInterface((PVOID)v2[3]);
              if ( v114 == 259 )
                SortedAddressPairs = 259;
              v11 = 0LL;
            }
            *((_BYTE *)v2 + 50) = v107;
            if ( (_BYTE)v107 )
            {
              v2[3] = (__int64)v109;
              goto LABEL_131;
            }
            v2[3] = 0LL;
LABEL_213:
            v111 = v109;
            goto LABEL_214;
          }
        }
        goto LABEL_337;
      }
      goto LABEL_489;
    }
    if ( v13 != -2013265910 )
    {
      switch ( v13 )
      {
        case 0x4004747Fu:
          LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
          if ( !*(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
          {
            InterfaceList = IppGetInterfaceList(v10, *((_QWORD *)v3 + 10), v3[22], (char *)&Size + 4);
            goto LABEL_157;
          }
          break;
        case 0x8004747C:
          LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
          if ( !*(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) && v3[18] >= 0x10 )
          {
            v275 = (_DWORD *)*((_QWORD *)v3 + 8);
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v10, v275 + 1, &v291, 16LL);
            v11 = 0LL;
            SortedAddressPairs = InterfaceIndexFromSocketOption;
            if ( InterfaceIndexFromSocketOption >= 0 )
            {
              if ( v2
                && (MulticastSessionState = IppFindMulticastSessionState(v2, v10, v275, (unsigned int)v291),
                    v11 = 0LL,
                    MulticastSessionState) )
              {
                v278 = *(_DWORD *)(MulticastSessionState + 48);
                HIDWORD(Size) = 4 * v278 + 16;
                if ( v3[22] >= HIDWORD(Size) )
                {
                  v279 = (_DWORD *)*((_QWORD *)v3 + 10);
                  *v279 = *v275;
                  v279[1] = v275[1];
                  v279[2] = *(_DWORD *)(MulticastSessionState + 24);
                  v279[3] = v278;
                  IppGetMulticastSessionStateSourceList(MulticastSessionState, v279 + 4);
                  goto LABEL_158;
                }
                SortedAddressPairs = -1073741789;
              }
              else
              {
                SortedAddressPairs = -1073741811;
              }
              v35 = v1;
              goto LABEL_41;
            }
            goto LABEL_595;
          }
          break;
        case 0x8004747D:
          if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
            goto LABEL_518;
          v270 = v3[18];
          LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
          if ( (unsigned int)v270 >= 0x10 && !*(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
          {
            v271 = (int *)*((_QWORD *)v3 + 8);
            v272 = (unsigned int)v271[3];
            if ( (unsigned int)v272 > 0x1FFFFFD )
            {
              SortedAddressPairs = -1073741670;
LABEL_566:
              v35 = v1;
              goto LABEL_111;
            }
            if ( v270 >= 4 * v272 + 16 )
            {
              v273 = IppGetInterfaceIndexFromSocketOption(v10, v271 + 1, &v291, 16LL);
              v11 = 0LL;
              SortedAddressPairs = v273;
              if ( v273 >= 0 )
              {
                InterfaceList = IppProcessSetMulticastFilter(
                                  (int)v10,
                                  (int)v2,
                                  v274,
                                  v291,
                                  (__int64)v271,
                                  v271[2],
                                  v271[3],
                                  v271 + 4,
                                  *((_QWORD *)v3 + 12),
                                  *((_QWORD *)v3 + 13));
                goto LABEL_157;
              }
LABEL_595:
              v37 = Context;
              v35 = v1;
              goto LABEL_270;
            }
          }
          break;
        case 0x8004747E:
          if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
            goto LABEL_518;
          v259 = v3[18];
          if ( (unsigned int)v259 < 0x90 )
            goto LABEL_518;
          v260 = *((_QWORD *)v3 + 8);
          v261 = *(unsigned int *)(v260 + 140);
          if ( (unsigned int)v261 > 0x1FFFFFD )
          {
            SortedAddressPairs = -1073741670;
            goto LABEL_179;
          }
          if ( v259 < (v261 << 7) + 144 )
            goto LABEL_518;
          if ( (_DWORD)v261 )
          {
            v262 = ExAllocatePool2(64LL, v7 * (unsigned int)v261, 1735290953LL);
            v11 = 0LL;
            v263 = (char *)v262;
            if ( !v262 )
            {
LABEL_532:
              v36 = 0x80;
              if ( byte_1C0222703 >= 0 )
                goto LABEL_386;
              v178 = L"session state source list (IPNG)";
              goto LABEL_385;
            }
          }
          else
          {
            v263 = 0LL;
          }
          v264 = *(_DWORD *)(v260 + 140);
          v265 = 0;
          v266 = 4LL;
          if ( v264 )
          {
            do
            {
              v267 = 2LL;
              v268 = (_WORD *)(((unsigned __int64)v265 << 7) + v260 + 144);
              if ( *v268 != 2 )
                v267 = 4LL;
              memmove(&v263[(unsigned int)Size * v265], &v268[v267], (unsigned int)Size);
              v264 = *(_DWORD *)(v260 + 140);
              ++v265;
            }
            while ( v265 < v264 );
            v3 = (unsigned int *)Object;
          }
          if ( *(_WORD *)(v260 + 8) != 2 )
            v266 = 8LL;
          v37 = Context;
          v269 = IppProcessSetMulticastFilter(
                   (int)Context,
                   (int)v2,
                   v14,
                   *(_DWORD *)v260,
                   v260 + 8 + v266,
                   *(_DWORD *)(v260 + 136),
                   v264,
                   v263,
                   *((_QWORD *)v3 + 12),
                   *((_QWORD *)v3 + 13));
          v11 = 0LL;
          SortedAddressPairs = v269;
          if ( *(_DWORD *)(v260 + 140) )
          {
            ExFreePoolWithTag(v263, 0);
            v11 = 0LL;
            goto LABEL_264;
          }
          goto LABEL_268;
        case 0x8004747F:
          if ( v3[18] < 0x90 )
            goto LABEL_518;
          v243 = (_WORD *)*((_QWORD *)v3 + 8);
          v301 = v243;
          if ( v2 )
          {
            v244 = v243 + 4;
            v245 = 4LL;
            if ( v243[4] != 2 )
              v245 = 8LL;
            v37 = Context;
            v246 = IppFindMulticastSessionState(v2, Context, (char *)v244 + v245, *(unsigned int *)v243);
            v11 = 0LL;
            v247 = v246;
            if ( v246 )
            {
              v248 = *(_DWORD *)(v246 + 48);
              HIDWORD(Size) = (v248 << 7) + 144;
              if ( v3[22] >= HIDWORD(Size) )
              {
                v249 = *((_QWORD *)v3 + 10);
                v250 = (unsigned int)Size * v248;
                *(_DWORD *)v249 = *(_DWORD *)v301;
                *(_OWORD *)(v249 + 8) = *v244;
                *(_OWORD *)(v249 + 24) = v244[1];
                *(_OWORD *)(v249 + 40) = v244[2];
                *(_OWORD *)(v249 + 56) = v244[3];
                *(_OWORD *)(v249 + 72) = v244[4];
                *(_OWORD *)(v249 + 88) = v244[5];
                *(_OWORD *)(v249 + 104) = v244[6];
                *(_OWORD *)(v249 + 120) = v244[7];
                *(_DWORD *)(v249 + 136) = *(_DWORD *)(v246 + 24);
                *(_DWORD *)(v249 + 140) = v248;
                v251 = (void *)ExAllocatePool2(64LL, v250, 1735290953LL);
                v11 = 0LL;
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
                    v256 = v248;
                    do
                    {
                      v257 = v255 * v252;
                      v258 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)&EventDescriptor.Id + 16LL) + 4LL);
                      memset((void *)(v254 + 2), 0, 0x7EuLL);
                      *(_WORD *)v254 = v258;
                      if ( v258 == 2 )
                        *(_DWORD *)(v254 + 4) = *(_DWORD *)&v253[v257];
                      else
                        *(_OWORD *)(v254 + 8) = *(_OWORD *)&v253[v257];
                      ++v252;
                      v254 += 128LL;
                    }
                    while ( v252 < v256 );
                    SortedAddressPairs = v299;
                    v3 = (unsigned int *)Object;
                    v2 = (__int64 *)v303;
                  }
                  ExFreePoolWithTag(v301, 0);
                  goto LABEL_220;
                }
                goto LABEL_532;
              }
LABEL_488:
              SortedAddressPairs = -1073741789;
LABEL_490:
              LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
              v35 = v1;
              goto LABEL_41;
            }
          }
          else
          {
            v37 = Context;
          }
          SortedAddressPairs = -1073741811;
          goto LABEL_541;
        case 0x88000009:
LABEL_167:
          if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
            goto LABEL_518;
          v93 = v3[18];
          if ( v93 )
          {
            v94 = (_BYTE *)*((_QWORD *)v3 + 8);
            if ( v93 < 4 )
            {
              v67 = *((_BYTE *)v2 + 44) ^ (*((_BYTE *)v2 + 44) ^ (2 * *v94)) & 2;
              goto LABEL_108;
            }
            v65 = *(_DWORD *)v94 != 0 ? 2 : 0;
            v66 = *((_BYTE *)v2 + 44) & 0xFD;
LABEL_107:
            v67 = v66 | v65;
LABEL_108:
            *((_BYTE *)v2 + 44) = v67;
            goto LABEL_109;
          }
LABEL_519:
          SortedAddressPairs = -1073741789;
          goto LABEL_179;
        default:
LABEL_178:
          SortedAddressPairs = -1073741637;
LABEL_179:
          v35 = v1;
          goto LABEL_110;
      }
      SortedAddressPairs = -1073741811;
      goto LABEL_566;
    }
    goto LABEL_90;
  }
  if ( v13 > 0x3C )
  {
    v215 = v13 - 70;
    if ( !v215 )
    {
      if ( *(_WORD *)(v1[5] + 4) == 6 )
        goto LABEL_249;
      v37 = Context;
      v35 = *(__int64 **)&v289.Id;
      LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
      if ( v3[18] >= 4 )
      {
        *((_BYTE *)v2 + 46) = *((_BYTE *)v2 + 46) & 0xFB | (**((_DWORD **)v3 + 8) != 0 ? 4 : 0);
        goto LABEL_282;
      }
      goto LABEL_322;
    }
    v216 = v215 - 1;
    if ( !v216 )
    {
      if ( (*((_BYTE *)v2 + 45) & 8) == 0 )
      {
        if ( v3[18] )
        {
          v242 = **((_BYTE **)v3 + 8);
          if ( v242 < 4u )
          {
            v35 = *(__int64 **)&v289.Id;
            if ( ((v242 - 1) & 0xFD) != 0 )
            {
              if ( v242 == 2 )
                *((_BYTE *)v2 + 44) &= ~4u;
              else
                *((_BYTE *)v2 + 44) ^= (*((_BYTE *)v2 + 44) ^ (2
                                                             * *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v289.Id + 40LL) + 14LL))) & 4;
            }
            else
            {
              *((_BYTE *)v2 + 44) |= 4u;
            }
            *((_BYTE *)v2 + 46) ^= (*((_BYTE *)v2 + 46) ^ (16 * v242)) & 0x30;
            goto LABEL_110;
          }
          SortedAddressPairs = -1073741811;
          goto LABEL_260;
        }
        goto LABEL_274;
      }
      goto LABEL_249;
    }
    v217 = v216 - 3;
    if ( !v217 )
    {
      v234 = IoIs32bitProcess(0LL);
      v235 = v3[18];
      v11 = 0LL;
      if ( v234 )
      {
        if ( v235 < 4 )
        {
          SortedAddressPairs = -1073741789;
          goto LABEL_131;
        }
        v236 = (void *)**((unsigned int **)v3 + 8);
      }
      else
      {
        if ( v235 < 8 )
          goto LABEL_488;
        v236 = (void *)**((_QWORD **)v3 + 8);
      }
      if ( v236 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        Object = 0LL;
        SortedAddressPairs = ObReferenceObjectByHandle(v236, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
        if ( SortedAddressPairs >= 0 )
        {
          v238 = Object;
          if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
          {
            IfIndex = NetioNrtGetIfIndex(v238[3]);
            v291 = IfIndex;
            if ( IfIndex && (v240 = IppFindInterfaceByIndex(v10, IfIndex)) != 0 )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 14, &LockHandle);
              while ( *((_DWORD *)v2 + 30) )
                ;
              v241 = (unsigned int *)v2[2];
              if ( v241 )
                IppDereferenceInterface(v241);
              v2[2] = v240;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v238 = Object;
            }
            else
            {
              SortedAddressPairs = -1073741275;
            }
          }
          else
          {
            SortedAddressPairs = -1073741816;
          }
          ObfDereferenceObject(v238);
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 14, &LockHandle);
        v11 = 0LL;
        while ( *((_DWORD *)v2 + 30) )
          ;
        goto LABEL_131;
      }
      v237 = (unsigned int *)v2[2];
      if ( v237 )
      {
        IppDereferenceInterface(v237);
        v11 = 0LL;
        v2[2] = 0LL;
        goto LABEL_131;
      }
      goto LABEL_267;
    }
    v218 = v217 - 1;
    if ( !v218 )
    {
      if ( *(_WORD *)(v1[5] + 4) != 17 )
        goto LABEL_249;
      v37 = Context;
      v36 = 0x80;
      v35 = *(__int64 **)&v289.Id;
      v38 = 32;
      LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
      if ( v3[18] < 4 )
        goto LABEL_420;
      v196 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
      v197 = *((_BYTE *)v2 + 46) & 0xBF;
      goto LABEL_421;
    }
    if ( v218 != 1 )
      goto LABEL_462;
    v219 = *((_DWORD *)v2 + 27);
    if ( v3[18] < 4 )
    {
      SortedAddressPairs = -1073741789;
      v220 = (int *)(*(_QWORD *)&EventDescriptor.Id + 24LL);
LABEL_469:
      if ( (unsigned int)dword_1C021B798 > 5 && tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
      {
        v313 = 1LL;
        v338 = &v313;
        v340 = &v314;
        v339 = 8LL;
        v314 = 0x2000000LL;
        v341 = 8LL;
        CurrentProcess = PsGetCurrentProcess(v227);
        ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
        tlgCreate1Sz_char(&v342, ProcessImageFileName);
        v305 = SortedAddressPairs;
        v343 = &v305;
        v11 = 0LL;
        v230 = *v220;
        v35 = *(__int64 **)&v289.Id;
        v306 = v230;
        v345 = &v306;
        v347 = &v307;
        v299 = *((_DWORD *)v2 + 27);
        v349 = &v299;
        v231 = *(_QWORD *)(*(_QWORD *)&v289.Id + 40LL);
        v344 = 4LL;
        v346 = 4LL;
        v307 = v219;
        v348 = 4LL;
        v350 = 4LL;
        v232 = *(_WORD *)(v231 + 4);
        p_Size = &Size;
        *(_DWORD *)&v289.Level = 5;
        v289.Keyword = 0x400000000000LL;
        v332 = off_1C021B7A0;
        LOWORD(Size) = v232;
        v352 = 2LL;
        *(_DWORD *)&v289.Id = 184549376;
        v333 = *(unsigned __int16 *)off_1C021B7A0;
        v335 = &unk_1C01EA708;
        v334 = 2;
        v336 = 104;
        v337 = 1;
        LODWORD(v293) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021B7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v233 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &v332);
          if ( v233 )
            InsertEventEntryInLookUpTable((__int64)&dword_1C021B798, (int)&v289, 0xAu, (unsigned __int8 *)&v332, v233);
          else
            EtwWriteTransfer(qword_1C021B7B8, &v289, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&v332);
          goto LABEL_340;
        }
        v37 = Context;
        goto LABEL_266;
      }
      goto LABEL_267;
    }
    v221 = *(_QWORD *)&EventDescriptor.Id;
    v222 = *(_QWORD *)&EventDescriptor.Id + 24LL;
    v223 = **((_DWORD **)v3 + 8);
    if ( *(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
    {
      if ( v223 >= 0x500 )
        goto LABEL_465;
      SortedAddressPairs = -1073741811;
      v220 = (int *)(*(_QWORD *)&EventDescriptor.Id + 24LL);
    }
    else
    {
      v220 = (int *)(*(_QWORD *)&EventDescriptor.Id + 24LL);
      SortedAddressPairs = v223 < 0x240 ? 0xC000000D : 0;
      if ( v223 >= 0x240 )
      {
LABEL_465:
        *((_DWORD *)v2 + 27) = v223;
        v220 = (int *)v222;
        v224 = (_DWORD *)*((_QWORD *)v3 + 1);
        if ( v224 && v223 < v224[23] )
        {
          v225 = *((_WORD *)v2 + 26) + *((_WORD *)v2 + 33);
          v226 = *(_WORD *)(*((_QWORD *)Context + 5) + 40LL) + v225;
          *((_BYTE *)v3 + 129) = 1;
          v3[33] = *((_DWORD *)v2 + 27) - v226;
          v3[36] = v225;
          v3[34] = *(unsigned __int16 *)(v221 + 19684) - v226;
          *((_WORD *)v3 + 70) = v226
                              + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v224 + 8LL) + 48LL) + 8LL);
        }
      }
    }
    v11 = 0LL;
    goto LABEL_469;
  }
  if ( v13 == 60 )
  {
    if ( *(_WORD *)(v1[5] + 4) == 6 )
      goto LABEL_249;
    v37 = Context;
    v36 = 0x80;
    v35 = *(__int64 **)&v289.Id;
    v38 = 32;
    LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
    if ( v3[18] < 4 )
      goto LABEL_420;
    v196 = **((_DWORD **)v3 + 8) != 0 ? 2 : 0;
    v197 = *((_BYTE *)v2 + 46) & 0xFD;
LABEL_421:
    *((_BYTE *)v2 + 46) = v197 | v196;
    goto LABEL_44;
  }
  if ( v13 > 0x18 )
  {
    if ( v13 > 0x29 )
    {
      v188 = v13 - 42;
      if ( !v188 )
      {
        if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
          goto LABEL_249;
        if ( v3[18] < 0x88 )
          goto LABEL_274;
        v163 = (unsigned int *)*((_QWORD *)v3 + 8);
        v164 = 1LL;
        if ( *((_WORD *)v163 + 4) != 2 )
          v164 = 2LL;
        v162 = IppProcessLeaveRequest(v10, v2, *v163, &v163[v164 + 2]);
LABEL_336:
        SortedAddressPairs = v162;
LABEL_338:
        v35 = v1;
LABEL_340:
        LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
        goto LABEL_159;
      }
      v189 = v188 - 1;
      if ( v189 )
      {
        v190 = v189 - 1;
        if ( v190 )
        {
          v191 = v190 - 1;
          if ( v191 )
          {
            v192 = v191 - 1;
            if ( v192 )
            {
              v193 = v192 - 1;
              if ( !v193 )
              {
                if ( *(_WORD *)(v1[5] + 4) == 6 )
                  goto LABEL_249;
                v37 = Context;
                v36 = 0x80;
                v35 = *(__int64 **)&v289.Id;
                LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
                if ( v3[18] >= 4 )
                {
                  *((_BYTE *)v2 + 45) = *((_BYTE *)v2 + 45) & 0x7F | (**((_DWORD **)v3 + 8) != 0 ? 0x80 : 0);
                  goto LABEL_43;
                }
                goto LABEL_323;
              }
              v194 = v193 - 3;
              if ( v194 )
              {
                if ( v194 == 1 )
                {
                  if ( *(_WORD *)(v1[5] + 4) == 6 )
                    goto LABEL_249;
                  if ( v3[18] >= 4 )
                  {
                    v195 = **((_DWORD **)v3 + 8);
                    if ( !v195 || (*((_BYTE *)v2 + 44) & 8) == 0 )
                    {
                      *((_BYTE *)v2 + 46) = *((_BYTE *)v2 + 46) & 0xF7 | (v195 != 0 ? 8 : 0);
                      goto LABEL_109;
                    }
                    goto LABEL_327;
                  }
LABEL_258:
                  SortedAddressPairs = -1073741789;
LABEL_260:
                  v35 = *(__int64 **)&v289.Id;
                  goto LABEL_251;
                }
LABEL_462:
                SortedAddressPairs = -1073741637;
                goto LABEL_250;
              }
              if ( *(_WORD *)(v1[5] + 4) == 6 )
                goto LABEL_249;
              v37 = Context;
              v36 = 0x80;
              v35 = *(__int64 **)&v289.Id;
              v38 = 32;
              LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
              if ( v3[18] >= 4 )
              {
                *((_BYTE *)v2 + 46) = *((_BYTE *)v2 + 46) & 0xFE | (**((_DWORD **)v3 + 8) != 0);
                goto LABEL_44;
              }
              goto LABEL_420;
            }
            if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
              goto LABEL_249;
            if ( v3[18] < 0x108 )
              goto LABEL_274;
            v198 = (_DWORD *)*((_QWORD *)v3 + 8);
            v199 = 4;
            v200 = 2LL;
            v201 = v198 + 2;
            v202 = v198 + 34;
            v203 = *v198;
            if ( *v202 != 2 )
              v200 = 4LL;
            if ( *v201 != 2 )
              v199 = 8;
            v181 = IppProcessDropSource((_DWORD)v10, (_DWORD)v2, v203, (int)v201 + v199, (__int64)&v202[v200]);
          }
          else
          {
            if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
              goto LABEL_249;
            if ( v3[18] < 0x108 )
              goto LABEL_274;
            v204 = *((_QWORD *)v3 + 8);
            v205 = 2LL;
            v206 = 4LL;
            v207 = (_WORD *)(v204 + 8);
            if ( *(_WORD *)(v204 + 136) != 2 )
              v206 = 8LL;
            v208 = v204 + 136 + v206;
            if ( *v207 != 2 )
              v205 = 4LL;
            v181 = IppProcessAddSource(
                     (_DWORD)v10,
                     (_DWORD)v2,
                     v204,
                     *(_DWORD *)v204,
                     (__int64)&v207[v205],
                     v208,
                     *((_QWORD *)v3 + 12),
                     *((_QWORD *)v3 + 13));
          }
        }
        else
        {
          if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
            goto LABEL_249;
          if ( v3[18] < 0x108 )
            goto LABEL_274;
          v209 = (_DWORD *)*((_QWORD *)v3 + 8);
          v210 = 4;
          v211 = 2LL;
          v212 = v209 + 2;
          v213 = v209 + 34;
          v214 = *v209;
          if ( *v213 != 2 )
            v211 = 4LL;
          if ( *v212 != 2 )
            v210 = 8;
          v181 = IppProcessUnblockSource((_DWORD)v10, (_DWORD)v2, v214, (int)v212 + v210, (__int64)&v213[v211]);
        }
      }
      else
      {
        if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
          goto LABEL_249;
        if ( v3[18] < 0x108 )
          goto LABEL_274;
        v182 = (_DWORD *)*((_QWORD *)v3 + 8);
        v183 = 4;
        v184 = 2LL;
        v185 = v182 + 2;
        v186 = v182 + 34;
        v187 = *v182;
        if ( *v186 != 2 )
          v184 = 4LL;
        if ( *v185 != 2 )
          v183 = 8;
        v181 = IppProcessBlockSource((_DWORD)v10, (_DWORD)v2, v187, (int)v185 + v183, (__int64)&v186[v184]);
      }
    }
    else
    {
      if ( v13 != 41 )
      {
        v75 = v13 - 25;
        if ( !v75 )
        {
          if ( *(_WORD *)(v1[5] + 4) == 6 )
            goto LABEL_249;
          v37 = Context;
          v36 = 0x80;
          v35 = *(__int64 **)&v289.Id;
          v38 = 32;
          LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
          if ( v3[18] >= 4 )
          {
            v158 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
            v159 = *((_BYTE *)v2 + 44) & 0xBF;
            goto LABEL_392;
          }
LABEL_420:
          SortedAddressPairs = -1073741789;
          goto LABEL_44;
        }
        v76 = v75 - 3;
        if ( v76 )
        {
          v77 = v76 - 1;
          if ( v77 )
          {
            v78 = v77 - 1;
            if ( !v78 )
            {
              v115 = (int *)*v2;
              if ( *v2 )
              {
                if ( v3[18] >= 4 )
                {
                  v116 = 0;
                  v117 = *v115;
                  v118 = **((_DWORD **)v3 + 8);
                  v291 = v118;
                  if ( !v117 )
                  {
LABEL_381:
                    SortedAddressPairs = -1073741275;
                    goto LABEL_131;
                  }
                  while ( v115[v116 + 1] != v118 )
                  {
                    if ( ++v116 == v117 )
                      goto LABEL_381;
                  }
                  *v115 = v117 - 1;
                  memmove((void *)(*v2 + 4 + 4LL * v116), (const void *)(*v2 + 8 + 4LL * v116), 4LL * (v117 - v116 - 1));
                  goto LABEL_220;
                }
                v35 = *(__int64 **)&v289.Id;
                SortedAddressPairs = -1073741789;
              }
              else
              {
                SortedAddressPairs = -1073741811;
                v35 = v1;
              }
              LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
              v36 = 0x80;
              goto LABEL_42;
            }
            v79 = v78 - 1;
            if ( !v79 )
            {
              if ( v3[18] >= 4 )
              {
                v80 = (unsigned int *)*((_QWORD *)v3 + 8);
                LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
                v81 = *v80;
                v291 = v81;
                if ( (_DWORD)v81 )
                {
                  if ( !*(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
                  {
                    v82 = IppGetInterfaceIndexFromSocketOption(v10, v80, &v291, 16LL);
                    v11 = 0LL;
                    SortedAddressPairs = v82;
                    if ( v82 < 0 )
                      goto LABEL_594;
                    v81 = (unsigned int)v291;
                  }
                  v83 = IppFindInterfaceByIndex(v10, v81);
                  v11 = 0LL;
                  v84 = (unsigned int *)v83;
                  if ( !v83 )
                  {
                    SortedAddressPairs = -1073741275;
                    goto LABEL_132;
                  }
                }
                else
                {
                  v84 = 0LL;
                }
                v85 = (unsigned int *)v2[2];
                if ( v85 )
                {
                  IppDereferenceInterface(v85);
                  v11 = 0LL;
                }
                v2[2] = (__int64)v84;
                goto LABEL_132;
              }
              goto LABEL_258;
            }
            v172 = v79 - 1;
            if ( !v172 )
            {
              v174 = v3[18];
              v175 = 0;
              v296 = 0;
              if ( (_DWORD)v174 )
              {
                v176 = (void *)ExAllocatePool2(66LL, v174, 1735290953LL);
                v148 = v176;
                if ( !v176 )
                {
                  v36 = 0x80;
                  if ( byte_1C0222703 >= 0 )
                    goto LABEL_309;
                  v156 = L"session state routing header (IPNG)";
                  goto LABEL_308;
                }
                memmove(v176, *((const void **)v3 + 8), v3[18]);
                v15 = *(_QWORD *)&EventDescriptor.Id;
                v177 = (*(__int64 (__fastcall **)(void *, _QWORD, __int16 *, unsigned int **))(*(_QWORD *)&EventDescriptor.Id
                                                                                             + 328LL))(
                         v148,
                         v3[18],
                         &v296,
                         (unsigned int **)v2 + 10);
                v11 = 0LL;
                SortedAddressPairs = v177;
                if ( v177 < 0 )
                {
LABEL_312:
                  ExFreePoolWithTag(v148, 0);
                  goto LABEL_158;
                }
                v175 = v296;
              }
              else
              {
                v15 = *(_QWORD *)&EventDescriptor.Id;
                v148 = 0LL;
              }
              v149 = v175 + *((_WORD *)v2 + 26) + *(_WORD *)(*((_QWORD *)v10 + 5) + 40LL);
              if ( *(_WORD *)(v15 + 19684) > v149 )
              {
                v151 = (unsigned int *)v2[9];
                v2[9] = (__int64)v148;
                *((_WORD *)v2 + 33) = v175;
                if ( !v151 )
                  goto LABEL_302;
                goto LABEL_301;
              }
LABEL_313:
              SortedAddressPairs = -1073741811;
              ExFreePoolWithTag(v148, 0);
              v11 = 0LL;
              goto LABEL_132;
            }
            v173 = v172 - 6;
            if ( v173 )
            {
              if ( v173 != 2 )
                goto LABEL_462;
              if ( *(_WORD *)(v1[5] + 4) == 6 )
                goto LABEL_249;
              v37 = Context;
              v36 = 0x80;
              v35 = *(__int64 **)&v289.Id;
              v38 = 32;
              LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
              if ( v3[18] >= 4 )
              {
                *((_BYTE *)v2 + 45) = *((_BYTE *)v2 + 45) & 0xBF | (**((_DWORD **)v3 + 8) != 0 ? 0x40 : 0);
                goto LABEL_44;
              }
              goto LABEL_420;
            }
            if ( *(_WORD *)(v1[5] + 4) == 6 )
              goto LABEL_249;
            v37 = Context;
            v35 = *(__int64 **)&v289.Id;
            LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
            if ( v3[18] >= 4 )
            {
              *((_BYTE *)v2 + 45) = *((_BYTE *)v2 + 45) & 0xFB | (**((_DWORD **)v3 + 8) != 0 ? 4 : 0);
              goto LABEL_282;
            }
LABEL_322:
            v36 = 0x80;
            goto LABEL_323;
          }
          if ( !*v2 )
            goto LABEL_249;
          v37 = Context;
          if ( v3[18] < 4 )
          {
            v35 = *(__int64 **)&v289.Id;
            LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
            goto LABEL_322;
          }
          v291 = **((_DWORD **)v3 + 8);
          v99 = v291;
          v100 = (void *)IppFindInterfaceByIndex(Context, (unsigned int)v291);
          v11 = 0LL;
          if ( !v100 )
            goto LABEL_263;
          IppDereferenceInterface(v100);
          v11 = 0LL;
          v101 = 0;
          v102 = *(unsigned int *)*v2;
          if ( (_DWORD)v102 )
          {
            while ( *(_DWORD *)(*v2 + 4LL * v101 + 4) != v291 )
            {
              if ( ++v101 == (_DWORD)v102 )
                goto LABEL_193;
            }
            goto LABEL_131;
          }
LABEL_193:
          v103 = (unsigned int *)ExAllocatePool2(64LL, 4 * (int)v102 + 8, 1735290953LL);
          v11 = 0LL;
          v104 = v103;
          if ( v103 )
          {
            *v103 = v102 + 1;
            v105 = v102;
            memmove(v103 + 1, (const void *)(*v2 + 4), v105 * 4);
            v104[v105 + 1] = v99;
            ExFreePoolWithTag((PVOID)*v2, 0);
            v11 = 0LL;
            *v2 = (__int64)v104;
LABEL_195:
            SortedAddressPairs = 0;
LABEL_131:
            LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
LABEL_132:
            v35 = *(__int64 **)&v289.Id;
            goto LABEL_41;
          }
          v36 = 0x80;
        }
        else
        {
          if ( v3[18] < 4 )
            goto LABEL_258;
          v131 = (PVOID)*v2;
          if ( !**((_DWORD **)v3 + 8) )
          {
            if ( v131 )
            {
              ExFreePoolWithTag(v131, 0);
              v11 = 0LL;
              *v2 = 0LL;
            }
            goto LABEL_195;
          }
          if ( v131 )
            goto LABEL_109;
          v132 = (_DWORD *)ExAllocatePool2(64LL, 4LL, 1735290953LL);
          v11 = 0LL;
          v36 = 0x80;
          if ( v132 )
          {
            *v132 = 0;
            *v2 = (__int64)v132;
LABEL_236:
            v35 = *(__int64 **)&v289.Id;
            LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
            goto LABEL_42;
          }
        }
        if ( (byte_1C0222703 & 0x80) == 0 )
        {
LABEL_386:
          SortedAddressPairs = -1073741670;
          goto LABEL_236;
        }
        v178 = L"session state interface list (IPNG)";
LABEL_385:
        McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, v178);
        v11 = 0LL;
        goto LABEL_386;
      }
      if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
        goto LABEL_249;
      if ( v3[18] < 0x88 )
        goto LABEL_274;
      v179 = *((_QWORD *)v3 + 8);
      v180 = 4LL;
      if ( *(_WORD *)(v179 + 8) != 2 )
        v180 = 8LL;
      v181 = IppProcessJoinRequest(
               (_DWORD)v10,
               (_DWORD)v2,
               128,
               *(_DWORD *)v179,
               v179 + 8 + v180,
               *((_QWORD *)v3 + 12),
               *((_QWORD *)v3 + 13));
    }
    SortedAddressPairs = v181;
    goto LABEL_220;
  }
  if ( v13 == 24 )
  {
    if ( *(_WORD *)(v1[5] + 4) == 6 )
      goto LABEL_249;
    v37 = Context;
    v35 = *(__int64 **)&v289.Id;
    LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
    if ( v3[18] >= 4 )
    {
      v38 = 32;
      v36 = 0x80;
      *((_BYTE *)v2 + 44) = *((_BYTE *)v2 + 44) & 0xDF | (**((_DWORD **)v3 + 8) != 0 ? 0x20 : 0);
      goto LABEL_44;
    }
    goto LABEL_322;
  }
  if ( v13 > 0xE )
  {
    v59 = v13 - 15;
    if ( v59 )
    {
      v60 = v59 - 1;
      if ( v60 )
      {
        v61 = v60 - 1;
        if ( v61 )
        {
          v62 = v61 - 1;
          if ( v62 )
          {
            v63 = v62 - 1;
            if ( !v63 )
            {
              if ( *(_WORD *)(v1[5] + 4) == 6 )
                goto LABEL_249;
              if ( v3[18] >= 4 )
              {
                v64 = **((_DWORD **)v3 + 8);
                if ( !v64 || (*((_BYTE *)v2 + 46) & 8) == 0 )
                {
                  v65 = v64 != 0 ? 8 : 0;
                  v66 = *((_BYTE *)v2 + 44) & 0xF7;
                  goto LABEL_107;
                }
LABEL_327:
                SortedAddressPairs = -1073741808;
                goto LABEL_109;
              }
              goto LABEL_258;
            }
            v95 = v63 - 2;
            if ( v95 )
            {
              v96 = v95 - 1;
              if ( v96 )
              {
                if ( v96 == 1 )
                {
                  if ( v3[18] >= 4 )
                  {
                    v97 = **((_DWORD **)v3 + 8);
                    if ( v97 > 0x1E || (v98 = 1074791424, !_bittest(&v98, v97)) )
                    {
                      if ( v97 != -1 )
                        goto LABEL_281;
                      LOBYTE(v97) = 10;
                      Context = v10;
                    }
                    *((_BYTE *)v2 + 48) = v97;
                    goto LABEL_109;
                  }
                  goto LABEL_258;
                }
                goto LABEL_462;
              }
              if ( *(_WORD *)(v1[5] + 4) == 6 )
                goto LABEL_249;
              v37 = Context;
              v36 = 0x80;
              v35 = *(__int64 **)&v289.Id;
              LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
              if ( v3[18] >= 4 )
              {
                *((_BYTE *)v2 + 44) = *((_BYTE *)v2 + 44) & 0x7F | (**((_DWORD **)v3 + 8) != 0 ? 0x80 : 0);
                goto LABEL_43;
              }
LABEL_323:
              SortedAddressPairs = -1073741789;
              goto LABEL_43;
            }
            if ( *(_WORD *)(v1[5] + 4) == 6 )
              goto LABEL_249;
            v37 = Context;
            v36 = 0x80;
            v35 = *(__int64 **)&v289.Id;
            v38 = 32;
            LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
            if ( v3[18] >= 4 )
            {
              v158 = **((_DWORD **)v3 + 8) != 0 ? 0x10 : 0;
              v159 = *((_BYTE *)v2 + 44) & 0xEF;
LABEL_392:
              *((_BYTE *)v2 + 44) = v159 | v158;
              goto LABEL_44;
            }
            goto LABEL_420;
          }
          if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 || v12 )
            goto LABEL_249;
          if ( v3[18] < 0xC )
            goto LABEL_274;
          v160 = *((_QWORD *)v3 + 8);
          v161 = IppGetInterfaceIndexFromSocketOption(v10, v160 + 8, &v291, 16LL);
          v11 = 0LL;
          SortedAddressPairs = v161;
          if ( v161 >= 0 )
          {
            v162 = IppProcessUnblockSource((_DWORD)v10, (_DWORD)v2, v291, v160, v160 + 4);
            goto LABEL_336;
          }
        }
        else
        {
          if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 || v12 )
            goto LABEL_249;
          if ( v3[18] < 0xC )
            goto LABEL_274;
          v165 = *((_QWORD *)v3 + 8);
          v166 = IppGetInterfaceIndexFromSocketOption(v10, v165 + 8, &v291, 16LL);
          v11 = 0LL;
          SortedAddressPairs = v166;
          if ( v166 >= 0 )
          {
            v162 = IppProcessBlockSource((_DWORD)v10, (_DWORD)v2, v291, v165, v165 + 4);
            goto LABEL_336;
          }
        }
      }
      else
      {
        if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 || v12 )
          goto LABEL_249;
        if ( v3[18] < 0xC )
          goto LABEL_274;
        v167 = *((_QWORD *)v3 + 8);
        v168 = IppGetInterfaceIndexFromSocketOption(v10, v167 + 8, &v291, 16LL);
        v11 = 0LL;
        SortedAddressPairs = v168;
        if ( v168 >= 0 )
        {
          v162 = IppProcessDropSource((_DWORD)v10, (_DWORD)v2, v291, v167, v167 + 4);
          goto LABEL_336;
        }
      }
    }
    else
    {
      if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 || v12 )
        goto LABEL_249;
      if ( v3[18] < 0xC )
        goto LABEL_274;
      v169 = *((_QWORD *)v3 + 8);
      v170 = IppGetInterfaceIndexFromSocketOption(v10, v169 + 8, &v291, 16LL);
      v11 = 0LL;
      SortedAddressPairs = v170;
      if ( v170 >= 0 )
      {
        v162 = IppProcessAddSource(
                 (_DWORD)v10,
                 (_DWORD)v2,
                 v171,
                 v291,
                 v169,
                 v169 + 4,
                 *((_QWORD *)v3 + 12),
                 *((_QWORD *)v3 + 13));
        goto LABEL_336;
      }
    }
    v37 = Context;
LABEL_541:
    v35 = v1;
    goto LABEL_266;
  }
  if ( v13 == 14 )
  {
    if ( (*((_BYTE *)v2 + 46) & 0x30) == 0 )
    {
      v119 = v3[18];
      if ( !v119 )
        goto LABEL_274;
      v120 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
      if ( v119 < 4 )
        v121 = *v120;
      else
        v121 = *(_DWORD *)v120;
      v122 = v121 != 0;
      v123 = *((_BYTE *)v2 + 44);
      *((_BYTE *)v2 + 45) |= 8u;
      *((_BYTE *)v2 + 44) = v123 & 0xFB | (v122 ? 4 : 0);
      if ( (unsigned int)dword_1C021B798 > 5 && tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
      {
        v311 = 1LL;
        v321 = &v311;
        v323 = &v312;
        v322 = 8LL;
        v312 = 0x2000000LL;
        v324 = 8LL;
        v125 = PsGetCurrentProcess(v124);
        v126 = PsGetProcessImageFileName(v125);
        tlgCreate1Sz_char(&v325, v126);
        LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
        v35 = *(__int64 **)&v289.Id;
        v326 = &v304;
        v11 = 0LL;
        v127 = (*((_BYTE *)v2 + 44) & 4) != 0;
        v304 = *(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL);
        v292 = v127;
        v328 = &v292;
        v128 = *(_QWORD *)(*(_QWORD *)&v289.Id + 40LL);
        v327 = 4LL;
        v329 = 1LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v129 = *(_WORD *)(v128 + 4);
        v330 = &v298;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 0x400000000000LL;
        UserData = off_1C021B7A0;
        v298 = v129;
        v331 = 2LL;
        v316 = *(unsigned __int16 *)off_1C021B7A0;
        v318 = &unk_1C01EA77C;
        v317 = 2;
        v319 = 90;
        v320 = 1;
        LODWORD(v293) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021B7C0 != TlgAggregateInternalRegisteredProviderEtwCallback )
        {
LABEL_593:
          v37 = Context;
          goto LABEL_270;
        }
        v130 = ExtractAggregateFieldTypes(&TraceLoggingMetadata, &UserData);
        if ( v130 )
          InsertEventEntryInLookUpTable(
            (__int64)&dword_1C021B798,
            (int)&EventDescriptor,
            8u,
            (unsigned __int8 *)&UserData,
            v130);
        else
          EtwWriteTransfer(qword_1C021B7B8, &EventDescriptor, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
LABEL_159:
        v11 = 0LL;
        goto LABEL_41;
      }
LABEL_267:
      v37 = Context;
LABEL_268:
      LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
LABEL_269:
      v35 = *(__int64 **)&v289.Id;
      goto LABEL_270;
    }
LABEL_249:
    SortedAddressPairs = -1073741811;
LABEL_250:
    v35 = v1;
LABEL_251:
    LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
    goto LABEL_252;
  }
  v50 = v13 - 1;
  if ( !v50 )
  {
    v145 = v3[18];
    v146 = 0;
    v294 = 0;
    v147 = 0;
    v295 = 0;
    if ( !(_DWORD)v145 )
    {
      v15 = *(_QWORD *)&EventDescriptor.Id;
      v148 = 0LL;
      goto LABEL_298;
    }
    v154 = (void *)ExAllocatePool2(66LL, v145, 1735290953LL);
    v148 = v154;
    if ( !v154 )
    {
      v36 = 0x80;
      if ( byte_1C0222703 >= 0 )
      {
LABEL_309:
        v35 = *(__int64 **)&v289.Id;
        SortedAddressPairs = -1073741670;
        LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
        v11 = 0LL;
        goto LABEL_42;
      }
      v156 = L"session state hop by hop options (IPNG)";
LABEL_308:
      McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v155, v156);
      goto LABEL_309;
    }
    memmove(v154, *((const void **)v3 + 8), v3[18]);
    v15 = *(_QWORD *)&EventDescriptor.Id;
    v157 = (*(__int64 (__fastcall **)(void *, _QWORD, __int16 *, __int16 *, unsigned int **))(*(_QWORD *)&EventDescriptor.Id
                                                                                            + 232LL))(
             v148,
             v3[18],
             &v295,
             &v294,
             (unsigned int **)v2 + 10);
    v11 = 0LL;
    SortedAddressPairs = v157;
    if ( v157 >= 0 )
    {
      v146 = v294;
      v147 = v295;
LABEL_298:
      v149 = *((_WORD *)v2 + 33) + *(_WORD *)(*((_QWORD *)v10 + 5) + 40LL) + v146;
      if ( *(_WORD *)(v15 + 19684) > v149 )
      {
        v150 = (unsigned int *)v2[7];
        v2[7] = (__int64)v148;
        *((_WORD *)v2 + 26) = v146;
        *((_WORD *)v2 + 32) = v147;
        if ( !v150 )
        {
LABEL_302:
          v152 = (_DWORD *)*((_QWORD *)v3 + 1);
          if ( v152 )
          {
            v153 = *((unsigned __int16 *)v2 + 26) + *((unsigned __int16 *)v2 + 33);
            *((_BYTE *)v3 + 129) = 1;
            v3[36] = v153;
            v3[33] = v152[23] - v149;
            v3[34] = *(unsigned __int16 *)(v15 + 19684) - v149;
            *((_WORD *)v3 + 70) = v149
                                + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v152 + 8LL) + 48LL) + 8LL);
          }
          *((_BYTE *)v3 + 128) = 1;
          goto LABEL_132;
        }
        v151 = v150;
LABEL_301:
        ExFreePoolWithTag(v151, 0);
        v11 = 0LL;
        goto LABEL_302;
      }
      goto LABEL_313;
    }
    goto LABEL_312;
  }
  v51 = v50 - 1;
  if ( v51 )
  {
    v52 = v51 - 1;
    if ( v52 )
    {
      v53 = v52 - 1;
      if ( v53 )
      {
        v54 = v53 - 5;
        if ( v54 )
        {
          v55 = v54 - 1;
          if ( !v55 )
          {
LABEL_90:
            if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
              goto LABEL_518;
            v56 = v3[18];
            if ( !v56 )
              goto LABEL_519;
            v57 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
            if ( v56 < 4 )
              v58 = *v57;
            else
              v58 = *(_DWORD *)v57;
            if ( v58 == -1 )
            {
              LOWORD(v58) = 255;
              goto LABEL_96;
            }
            if ( v58 < 0x100 )
            {
LABEL_96:
              *((_WORD *)v2 + 20) = v58;
LABEL_109:
              v35 = *(__int64 **)&v289.Id;
LABEL_110:
              LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
              goto LABEL_111;
            }
LABEL_281:
            SortedAddressPairs = -1073741811;
            goto LABEL_109;
          }
          v86 = v55 - 1;
          if ( !v86 )
            goto LABEL_167;
          v87 = v86 - 1;
          if ( !v87 )
          {
            LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
            if ( (*(_BYTE *)(v1[5] + 14) & 1) == 0 )
            {
              v88 = v3[18];
              if ( *(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
              {
                if ( v88 >= 0x14 )
                {
                  InterfaceList = IppProcessJoinRequest(
                                    (_DWORD)v10,
                                    (_DWORD)v2,
                                    128,
                                    *(_DWORD *)(*((_QWORD *)v3 + 8) + 16LL),
                                    *((_QWORD *)v3 + 8),
                                    *((_QWORD *)v3 + 12),
                                    *((_QWORD *)v3 + 13));
                  goto LABEL_157;
                }
              }
              else if ( v88 >= 8 )
              {
                v89 = *((_QWORD *)v3 + 8);
                v90 = IppGetInterfaceIndexFromSocketOption(v10, v89 + 4, &v291, 16LL);
                v11 = 0LL;
                SortedAddressPairs = v90;
                if ( v90 < 0 )
                  goto LABEL_595;
                InterfaceList = IppProcessJoinRequest(
                                  (_DWORD)v10,
                                  (_DWORD)v2,
                                  v91,
                                  v291,
                                  v89,
                                  *((_QWORD *)v3 + 12),
                                  *((_QWORD *)v3 + 13));
LABEL_157:
                SortedAddressPairs = InterfaceList;
LABEL_158:
                v35 = v1;
                goto LABEL_159;
              }
              goto LABEL_247;
            }
LABEL_246:
            SortedAddressPairs = -1073741811;
LABEL_248:
            v35 = v1;
LABEL_252:
            v36 = 0x80;
            goto LABEL_42;
          }
          if ( v87 == 1 )
          {
            LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
            if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
              goto LABEL_246;
            v133 = v3[18];
            if ( *(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
            {
              if ( v133 >= 0x14 )
              {
                v137 = *((_QWORD *)v3 + 8);
                v136 = *(unsigned int *)(v137 + 16);
LABEL_255:
                InterfaceList = IppProcessLeaveRequest(v10, v2, v136, v137);
                goto LABEL_157;
              }
            }
            else if ( v133 >= 8 )
            {
              v134 = *((_QWORD *)v3 + 8);
              v135 = IppGetInterfaceIndexFromSocketOption(v10, v134 + 4, &v291, 16LL);
              v11 = 0LL;
              SortedAddressPairs = v135;
              if ( v135 < 0 )
                goto LABEL_595;
              v136 = (unsigned int)v291;
              v137 = v134;
              goto LABEL_255;
            }
LABEL_247:
            SortedAddressPairs = -1073741789;
            goto LABEL_248;
          }
          goto LABEL_462;
        }
        if ( (*(_BYTE *)(v1[5] + 14) & 1) == 0 )
        {
          if ( v3[18] >= 4 )
          {
            v68 = (int *)*((_QWORD *)v3 + 8);
            v69 = *v68;
            v291 = v69;
            if ( !v69 )
            {
              v73 = 0LL;
LABEL_128:
              v74 = (unsigned int *)v2[1];
              if ( v74 )
              {
                IppDereferenceInterface(v74);
                v11 = 0LL;
              }
              v2[1] = (__int64)v73;
              *((_DWORD *)v2 + 26) = **((_DWORD **)v3 + 8);
              goto LABEL_131;
            }
            LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
            if ( *(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
              goto LABEL_121;
            v70 = IppGetInterfaceIndexFromSocketOption(v10, v68, &v291, 16LL);
            v11 = 0LL;
            SortedAddressPairs = v70;
            if ( v70 >= 0 )
            {
              v69 = v291;
LABEL_121:
              v71 = KfRaiseIrql(2u);
              RtlAcquireReadLockAtDpcLevel(Context + 36);
              for ( i = (volatile signed __int32 *)*((_QWORD *)Context + 20); ; i = *(volatile signed __int32 **)i )
              {
                if ( i == Context + 40 )
                {
                  v73 = 0LL;
                  goto LABEL_127;
                }
                v73 = i - 44;
                if ( *((_DWORD *)i - 42) == v69 )
                  break;
              }
              _InterlockedIncrement(v73 + 38);
LABEL_127:
              _InterlockedDecrement(Context + 38);
              KeLowerIrql(v71);
              v11 = 0LL;
              if ( v73 )
                goto LABEL_128;
              v37 = Context;
LABEL_263:
              SortedAddressPairs = -1073741275;
LABEL_264:
              v35 = *(__int64 **)&v289.Id;
LABEL_266:
              LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
LABEL_270:
              v36 = 0x80;
              goto LABEL_43;
            }
LABEL_594:
            v37 = Context;
            goto LABEL_269;
          }
          goto LABEL_258;
        }
        goto LABEL_249;
      }
      v138 = v3[18];
      if ( v138 )
      {
        v139 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
        if ( v138 >= 4 )
          v140 = *(_DWORD *)v139;
        else
          v140 = *v139;
        if ( v140 == -1 )
        {
          LOWORD(v140) = 255;
        }
        else if ( v140 >= 0x100 )
        {
          goto LABEL_281;
        }
        v37 = Context;
        v35 = *(__int64 **)&v289.Id;
        LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
        if ( *((_WORD *)v2 + 21) == (_WORD)v140 )
          goto LABEL_270;
        *((_WORD *)v2 + 21) = v140;
        *((_BYTE *)v3 + 128) = 1;
LABEL_282:
        v36 = 0x80;
        goto LABEL_43;
      }
LABEL_274:
      SortedAddressPairs = -1073741789;
      goto LABEL_250;
    }
    v141 = v3[18];
    if ( !v141 )
      goto LABEL_274;
    v142 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
    if ( v141 >= 4 )
      v143 = *(_DWORD *)v142;
    else
      v143 = *v142;
    v37 = Context;
    v36 = 0x80;
    v35 = *(__int64 **)&v289.Id;
    v38 = 32;
    LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
    if ( v143 < 0x100 )
      *((_BYTE *)v2 + 49) = v143;
    else
      SortedAddressPairs = -1073741811;
  }
  else
  {
    v144 = *(_WORD *)(v1[5] + 4);
    if ( v144 == 6 || v144 == 17 )
    {
      LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
      v35 = v1;
      v36 = 0x80;
      SortedAddressPairs = -1073741811;
      goto LABEL_42;
    }
    v37 = Context;
    v36 = 0x80;
    v35 = *(__int64 **)&v289.Id;
    v38 = 32;
    LODWORD(v15) = *(_DWORD *)&EventDescriptor.Id;
    if ( v3[18] >= 4 )
      *((_BYTE *)v2 + 44) = *((_BYTE *)v2 + 44) & 0xFE | (**((_DWORD **)v3 + 8) != 0);
    else
      SortedAddressPairs = -1073741789;
  }
LABEL_44:
  v39 = *(_WORD *)(v35[5] + 4);
  if ( v39 == 6 )
  {
    if ( (unsigned int *)v2[7] != v11 || (unsigned int *)v2[9] != v11 )
      goto LABEL_52;
    v42 = (char)v11;
    if ( (*((_BYTE *)v2 + 45) & 3) == 0 )
      v42 = (*((_BYTE *)v2 + 44) & 1) == 0;
    if ( !v42 )
      goto LABEL_52;
  }
  else
  {
    if ( v39 != 17 || (unsigned int *)v2[2] != v11 )
      goto LABEL_52;
    v40 = (char)v11;
    if ( (*((_BYTE *)v2 + 45) & 2) == 0 )
      v40 = (*((_BYTE *)v2 + 44) & 1) == 0;
    if ( !v40 || (unsigned int *)v2[7] != v11 || (unsigned int *)v2[9] != v11 )
      goto LABEL_52;
  }
  if ( *((_WORD *)v2 + 21) == (_WORD)v11 )
  {
LABEL_52:
    v41 = (char)v11;
    goto LABEL_60;
  }
  v41 = 16;
LABEL_60:
  v43 = v41 | *((_BYTE *)v2 + 45) & 0xEF;
  *((_BYTE *)v2 + 45) = v43;
  if ( *(_WORD *)(v35[5] + 4) != 17
    || (unsigned int *)v2[3] != v11
    || (unsigned int *)v2[4] != v11
    || (unsigned int *)v2[7] != v11
    || (unsigned int *)v2[9] != v11 )
  {
    goto LABEL_113;
  }
  v44 = (char)v11;
  if ( (v43 & 2) == 0 )
    v44 = (*((_BYTE *)v2 + 44) & 1) == 0;
  if ( !v44 || *((_WORD *)v2 + 20) == (_WORD)v11 )
LABEL_113:
    v38 = (char)v11;
  v45 = (char *)v2 + 46;
  v46 = v38 | v43 & 0xDF;
  *((_BYTE *)v2 + 45) = v46;
  if ( *(_WORD *)(v35[5] + 4) != 17 )
    goto LABEL_114;
  v47 = (char)v11;
  if ( (*v45 & 6) == 0 )
    v47 = ~(*((_BYTE *)v2 + 44) >> 4) & ((v46 & 0x44) == 0);
  if ( !v47 )
LABEL_114:
    v36 = (char)v11;
  *v45 = v36 | *v45 & 0x7F;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v15, (_DWORD)v2, 0, 0, (__int64)(v3 + 28));
  LOBYTE(v48) = 1;
  IppGetAncillaryDataLength(v15, (_DWORD)v2, 0, v48, (__int64)(v3 + 29));
  v3[22] = HIDWORD(Size);
  if ( *((int *)v37 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v37 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)v37 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v37);
  if ( SortedAddressPairs < 0 )
    goto LABEL_196;
  return (unsigned int)SortedAddressPairs;
}
