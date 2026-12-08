/*
 * XREFs of IpNlpSetSessionInfo
 * Callers:
 *     InetSetSessionInformationAf
 *     TcpSetSockOptEndpoint
 *     UdpSetSockOptEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     ExtractAggregateFieldTypes
 *     InsertEventEntryInLookUpTable
 *     IppAddAllMulticastReference
 *     IppAddPromiscuousReference
 *     IppCreateSortedAddressPairs
 *     IppDereferenceInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppFindMulticastSessionState
 *     IppFlattenAddressList
 *     IppGetAncillaryDataLength
 *     IppGetInterface
 *     IppGetInterfaceIndexFromSocketOption
 *     IppGetInterfaceList
 *     IppGetMulticastSessionStateSourceList
 *     IppProcessAddSource
 *     IppProcessBlockSource
 *     IppProcessDropSource
 *     IppProcessJoinRequest
 *     IppProcessLeaveRequest
 *     IppProcessSetMulticastFilter
 *     IppProcessUnblockSource
 *     IppRemoveAllMulticastReference
 *     IppRemovePromiscuousReference
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 *     WfpAleAuthorizePromiscuousMode
 */

__int64 __fastcall IpNlpSetSessionInfo(__int64 **a1)
{
  __int64 *v1; // rdi
  __int64 *v2; // r15
  unsigned int *v3; // r14
  __int64 v4; // rcx
  signed int v5; // esi
  __int64 v6; // rax
  unsigned int v7; // ebx
  unsigned int v8; // eax
  bool v9; // zf
  __int64 v10; // r12
  __int64 v11; // r11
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
  PVOID v23; // rax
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
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // eax
  unsigned int v55; // eax
  unsigned __int8 *v56; // rcx
  unsigned int v57; // eax
  unsigned int v58; // eax
  unsigned int v59; // eax
  unsigned int v60; // eax
  unsigned int v61; // eax
  unsigned int v62; // eax
  int v63; // ecx
  char v64; // cl
  char v65; // al
  char v66; // cl
  unsigned int *v67; // rdx
  int v68; // edi
  int v69; // eax
  KIRQL v70; // r12
  volatile signed __int32 *i; // rcx
  volatile signed __int32 *v72; // rbx
  void *v73; // rcx
  unsigned int v74; // eax
  unsigned int v75; // eax
  unsigned int v76; // eax
  unsigned int v77; // eax
  unsigned int v78; // eax
  unsigned int *v79; // rax
  int v80; // edx
  int v81; // eax
  volatile signed __int32 *v82; // rax
  volatile signed __int32 *v83; // rbx
  void *v84; // rcx
  unsigned int v85; // eax
  unsigned int v86; // eax
  unsigned int v87; // eax
  unsigned int *v88; // rbx
  int v89; // eax
  __int64 v90; // r8
  signed int InterfaceList; // eax
  unsigned int v92; // eax
  _BYTE *v93; // rcx
  unsigned int v94; // eax
  unsigned int v95; // eax
  unsigned int v96; // ecx
  int v97; // eax
  int v98; // r12d
  volatile signed __int32 *v99; // rax
  unsigned int v100; // ecx
  size_t v101; // rbx
  _DWORD *v102; // rax
  _DWORD *v103; // rsi
  size_t v104; // rbx
  int v105; // r9d
  __int64 v106; // rbx
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v108; // r12
  volatile signed __int32 *v109; // rax
  volatile signed __int32 *v110; // rcx
  signed int v111; // eax
  __int64 v112; // rcx
  int v113; // edi
  int *v114; // r8
  unsigned int v115; // edx
  int v116; // ecx
  int v117; // r10d
  unsigned int v118; // eax
  unsigned __int8 *v119; // rcx
  int v120; // eax
  bool v121; // cf
  char v122; // al
  __int64 v123; // rcx
  __int64 v124; // rax
  _BYTE *v125; // rax
  bool v126; // al
  __int64 v127; // rax
  __int16 v128; // cx
  unsigned __int8 v129; // al
  PVOID v130; // rcx
  _DWORD *v131; // rax
  unsigned int v132; // eax
  _DWORD *v133; // rbx
  int v134; // eax
  int v135; // r8d
  _DWORD *v136; // r9
  unsigned int v137; // eax
  unsigned __int8 *v138; // rcx
  unsigned int v139; // eax
  unsigned int v140; // eax
  unsigned __int8 *v141; // rcx
  unsigned int v142; // eax
  __int16 v143; // cx
  SIZE_T v144; // rax
  __int16 v145; // cx
  __int16 v146; // dx
  void *v147; // rbx
  unsigned __int16 v148; // di
  void *v149; // rax
  void *v150; // rcx
  _DWORD *v151; // rdx
  int v152; // ecx
  PVOID v153; // rax
  __int64 v154; // r8
  const wchar_t *v155; // r9
  int v156; // eax
  char v157; // dl
  char v158; // al
  unsigned int *v159; // rbx
  int v160; // eax
  signed int v161; // eax
  __int64 v162; // rcx
  __int64 v163; // r9
  unsigned int *v164; // rbx
  int v165; // eax
  unsigned int *v166; // rbx
  int v167; // eax
  unsigned int *v168; // rbx
  int v169; // eax
  __int64 v170; // r8
  unsigned int v171; // eax
  unsigned int v172; // eax
  SIZE_T v173; // rax
  __int16 v174; // dx
  PVOID v175; // rax
  int v176; // eax
  const wchar_t *v177; // r9
  __int64 v178; // rcx
  __int64 v179; // rdi
  signed int v180; // eax
  int *v181; // r8
  __int64 v182; // rdi
  __int64 v183; // rcx
  _WORD *v184; // rdx
  _WORD *v185; // rax
  int v186; // r8d
  unsigned int v187; // eax
  unsigned int v188; // eax
  unsigned int v189; // eax
  unsigned int v190; // eax
  unsigned int v191; // eax
  unsigned int v192; // eax
  unsigned int v193; // eax
  int v194; // ecx
  char v195; // dl
  char v196; // al
  int *v197; // r8
  __int64 v198; // rdi
  __int64 v199; // rcx
  _WORD *v200; // rdx
  _WORD *v201; // rax
  int v202; // r8d
  __int64 v203; // r8
  __int64 v204; // rdi
  __int64 v205; // rdx
  _WORD *v206; // rcx
  __int64 v207; // rdx
  int *v208; // r8
  __int64 v209; // rdi
  __int64 v210; // rcx
  _WORD *v211; // rdx
  _WORD *v212; // rax
  int v213; // r8d
  unsigned int v214; // eax
  unsigned int v215; // eax
  unsigned int v216; // eax
  unsigned int v217; // eax
  int v218; // r13d
  int *v219; // r12
  __int64 v220; // r11
  __int64 v221; // r9
  unsigned int v222; // ecx
  _DWORD *v223; // r10
  unsigned __int16 v224; // dx
  unsigned __int16 v225; // r8
  __int64 v226; // rcx
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  int v229; // eax
  __int64 v230; // rax
  __int16 v231; // cx
  unsigned __int8 AggregateFieldTypes; // al
  BOOLEAN v233; // al
  unsigned int v234; // ecx
  void *v235; // rbx
  void *v236; // rcx
  __int64 *v237; // rbx
  int IfIndex; // eax
  volatile signed __int32 *v239; // rdi
  void *v240; // rcx
  unsigned __int8 v241; // dl
  _WORD *v242; // rax
  _OWORD *v243; // r12
  __int64 v244; // r8
  _QWORD *v245; // rax
  __int64 v246; // r13
  unsigned int v247; // ebx
  __int64 v248; // rdi
  SIZE_T v249; // rdx
  PVOID v250; // rax
  unsigned int v251; // r12d
  char *v252; // r14
  __int64 v253; // rdi
  int v254; // esi
  unsigned int v255; // r15d
  __int64 v256; // r13
  __int16 v257; // bx
  unsigned __int64 v258; // rax
  __int64 v259; // r12
  __int64 v260; // rdx
  char *v261; // rax
  char *v262; // r13
  unsigned int v263; // ecx
  unsigned int v264; // esi
  __int64 v265; // rdi
  __int64 v266; // rdx
  _WORD *v267; // rcx
  signed int v268; // eax
  unsigned __int64 v269; // rdx
  __int64 v270; // rbx
  __int64 v271; // rax
  int v272; // eax
  __int64 v273; // r8
  _DWORD *v274; // rbx
  int InterfaceIndexFromSocketOption; // eax
  _QWORD *MulticastSessionState; // rax
  int v277; // r9d
  _DWORD *v278; // rdx
  void *v279; // rcx
  const wchar_t *v280; // r9
  __int64 v281; // rbx
  volatile signed __int32 *Interface; // rax
  volatile signed __int32 *v283; // rax
  signed int v284; // eax
  __int64 v285; // rcx
  int v286; // edi
  __int64 UserDataCount; // [rsp+28h] [rbp-E0h]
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
  signed int v299; // [rsp+A8h] [rbp-60h] BYREF
  PVOID Object; // [rsp+B0h] [rbp-58h] BYREF
  PVOID v301; // [rsp+B8h] [rbp-50h]
  unsigned int v302; // [rsp+C0h] [rbp-48h] BYREF
  __int64 *v303; // [rsp+C8h] [rbp-40h] BYREF
  int v304; // [rsp+D0h] [rbp-38h] BYREF
  signed int v305; // [rsp+D4h] [rbp-34h] BYREF
  int v306; // [rsp+D8h] [rbp-30h] BYREF
  int v307; // [rsp+DCh] [rbp-2Ch] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-28h] BYREF
  PVOID P; // [rsp+F8h] [rbp-10h] BYREF
  PVOID v310; // [rsp+100h] [rbp-8h] BYREF
  __int64 v311; // [rsp+108h] [rbp+0h] BYREF
  __int64 v312; // [rsp+110h] [rbp+8h] BYREF
  __int64 v313; // [rsp+118h] [rbp+10h] BYREF
  __int64 v314; // [rsp+120h] [rbp+18h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+128h] [rbp+20h] BYREF
  void *v316; // [rsp+138h] [rbp+30h]
  int v317; // [rsp+140h] [rbp+38h]
  int v318; // [rsp+144h] [rbp+3Ch]
  __int64 *v319; // [rsp+148h] [rbp+40h]
  __int64 v320; // [rsp+150h] [rbp+48h]
  __int64 *v321; // [rsp+158h] [rbp+50h]
  __int64 v322; // [rsp+160h] [rbp+58h]
  char v323[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v324; // [rsp+178h] [rbp+70h]
  __int64 v325; // [rsp+180h] [rbp+78h]
  bool *v326; // [rsp+188h] [rbp+80h]
  __int64 v327; // [rsp+190h] [rbp+88h]
  __int16 *v328; // [rsp+198h] [rbp+90h]
  __int64 v329; // [rsp+1A0h] [rbp+98h]
  _EVENT_DATA_DESCRIPTOR v330; // [rsp+1A8h] [rbp+A0h] BYREF
  void *v331; // [rsp+1B8h] [rbp+B0h]
  int v332; // [rsp+1C0h] [rbp+B8h]
  int v333; // [rsp+1C4h] [rbp+BCh]
  __int64 *v334; // [rsp+1C8h] [rbp+C0h]
  __int64 v335; // [rsp+1D0h] [rbp+C8h]
  __int64 *v336; // [rsp+1D8h] [rbp+D0h]
  __int64 v337; // [rsp+1E0h] [rbp+D8h]
  char v338[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  signed int *v339; // [rsp+1F8h] [rbp+F0h]
  __int64 v340; // [rsp+200h] [rbp+F8h]
  int *v341; // [rsp+208h] [rbp+100h]
  __int64 v342; // [rsp+210h] [rbp+108h]
  int *v343; // [rsp+218h] [rbp+110h]
  __int64 v344; // [rsp+220h] [rbp+118h]
  signed int *v345; // [rsp+228h] [rbp+120h]
  __int64 v346; // [rsp+230h] [rbp+128h]
  size_t *p_Size; // [rsp+238h] [rbp+130h]
  __int64 v348; // [rsp+240h] [rbp+138h]

  v1 = *a1;
  v2 = a1[6];
  v3 = (unsigned int *)a1;
  Object = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *v1;
  v5 = 0;
  v303 = v2;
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
    {
      goto LABEL_5;
    }
    v9 = v8 == 65532;
  }
  else
  {
    v9 = *(_DWORD *)(v4 + 24) == 0;
  }
  if ( !v9 )
  {
    goto LABEL_239;
  }
LABEL_5:
  v10 = *((_QWORD *)v3 + 2);
  Context = (volatile signed __int32 *)v10;
  if ( !v10 )
  {
    Context = IppFindCompartmentById(v4, v3[6]);
    v10 = (__int64)Context;
    if ( Context )
    {
      goto LABEL_8;
    }
LABEL_239:
    v5 = -1073741811;
LABEL_196:
    v105 = v3[14];
    if ( v105 == 65532 )
    {
      if ( (unk_1C022270D & 1) != 0 )
      {
        LODWORD(UserDataCount) = v5;
        McTemplateK0qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_SESSION_SOCKET_IOCTL_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          v3[15],
          UserDataCount);
      }
    }
    else if ( (unk_1C022270D & 1) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_SESSION_SOCKET_OPT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        v105,
        v3[15],
        v5);
    }
    return (unsigned int)v5;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v10 + 32));
LABEL_8:
  *((_WORD *)v3 + 64) = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 14, &LockHandle);
  v11 = 0LL;
  while ( *((_DWORD *)v2 + 30) )
  {
    ;
  }
  v12 = v3[14];
  v13 = v3[15];
  v14 = 128LL;
  if ( v12 == 65532 )
  {
    if ( v13 > 0x8800000A )
    {
      if ( v13 == -939524071 )
      {
        v15 = *(_QWORD *)&EventDescriptor.Id;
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
                      v5 = 0;
                      goto LABEL_37;
                    }
                    if ( (unsigned __int64)(28 * v19) <= 0xFFFFFFFF
                      && (v23 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(28 * v19), 'sapI'),
                          (v24 = v23) != 0LL) )
                    {
                      v5 = IppFlattenAddressList((__int64)v16, v19, (__int64)v23);
                      if ( v5 < 0 )
                      {
                        v279 = v24;
LABEL_586:
                        ExFreePoolWithTag(v279, 0);
LABEL_36:
                        v17 = v293;
LABEL_37:
                        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 14, &LockHandle);
                        v11 = 0LL;
                        while ( *((_DWORD *)v2 + 30) )
                        {
                          ;
                        }
                        v35 = *(__int64 **)&v289.Id;
                        v15 = *(_QWORD *)&EventDescriptor.Id;
                        if ( v5 >= 0 )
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
                        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)v25, 'sapI');
                        v27 = Pool2;
                        if ( Pool2 )
                        {
                          memmove(Pool2, (char *)v301 + 8, (unsigned int)(16 * v19));
                          v5 = IppCreateSortedAddressPairs(
                                 (int *)Context,
                                 &P,
                                 &v303,
                                 (__int64)v24,
                                 v19,
                                 &v310,
                                 (int *)&v302);
                          if ( v5 >= 0 )
                          {
                            if ( P )
                            {
                              ExFreePoolWithTag(P, 0);
                            }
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
                            {
                              ExFreePoolWithTag(v29, 0);
                            }
                            v5 = 0;
                            goto LABEL_36;
                          }
                          ExFreePoolWithTag(v24, 0);
                          v279 = v27;
                          goto LABEL_586;
                        }
                      }
                      ExFreePoolWithTag(v24, 0);
                      if ( unk_1C0222703 < 0 )
                      {
                        v280 = L"input address list copy (IPNG)";
LABEL_591:
                        McTemplateK0z_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCPIP_MEMORY_FAILURES,
                          v22,
                          v280);
                      }
                    }
                    else if ( unk_1C0222703 < 0 )
                    {
                      v280 = L"input flat address list (IPNG)";
                      goto LABEL_591;
                    }
                    v5 = -1073741670;
                    goto LABEL_36;
                  }
                }
              }
            }
          }
        }
        v35 = *(__int64 **)&v289.Id;
        v5 = -1073741811;
LABEL_111:
        v36 = 0x80;
        goto LABEL_42;
      }
      if ( v13 == -1744830450 )
      {
        if ( v3[18] < 8 )
        {
          goto LABEL_518;
        }
        v106 = **((_QWORD **)v3 + 8);
        if ( (int)v106 > 3 )
        {
          goto LABEL_518;
        }
        InterfaceByIndex = IppFindInterfaceByIndex(v10, SHIDWORD(v106));
      }
      else
      {
        if ( v13 != -1744830463 )
        {
          if ( v13 == -1744830462 || v13 == -1744830461 )
          {
            if ( v3[18] )
            {
              LOBYTE(v281) = **((_BYTE **)v3 + 8);
              if ( (unsigned __int8)v281 <= 3u )
              {
                Interface = IppGetInterface(v10, (__int64)(v3 + 8));
LABEL_600:
                v11 = 0LL;
                v108 = Interface;
                if ( Interface )
                {
                  if ( *(_WORD *)(v1[5] + 4) != 257 )
                  {
                    v5 = -1073741811;
                    IppDereferenceInterface((PVOID)Interface);
                    goto LABEL_338;
                  }
                  v283 = (volatile signed __int32 *)v2[4];
                  if ( !v283 || v283 == v108 )
                  {
                    v5 = WfpAleAuthorizePromiscuousMode(*((_QWORD *)v3 + 15), (unsigned __int8)v281);
                    v110 = v108;
                    if ( v5 < 0 )
                    {
                      goto LABEL_214;
                    }
                    v284 = IppAddAllMulticastReference(
                             (__int64)v108,
                             (unsigned __int8)v281,
                             *((_QWORD *)v3 + 12),
                             *((_QWORD *)v3 + 13));
                    v285 = v2[4];
                    v11 = 0LL;
                    v5 = v284;
                    if ( v285 )
                    {
                      v286 = IppRemoveAllMulticastReference(
                               v285,
                               *((unsigned __int8 *)v2 + 51),
                               *((_QWORD *)v3 + 12),
                               *((_QWORD *)v3 + 13));
                      IppDereferenceInterface((PVOID)v2[4]);
                      if ( v286 == 259 )
                      {
                        v5 = 259;
                      }
                      v11 = 0LL;
                    }
                    *((_BYTE *)v2 + 51) = v281;
                    if ( (_BYTE)v281 )
                    {
                      v2[4] = (__int64)v108;
                      goto LABEL_131;
                    }
                    v2[4] = 0LL;
                    goto LABEL_213;
                  }
LABEL_337:
                  IppDereferenceInterface((PVOID)v108);
                  v5 = -1073741811;
                  goto LABEL_338;
                }
LABEL_489:
                v5 = -1073741275;
                goto LABEL_490;
              }
            }
          }
          else
          {
            if ( v13 != -1744830451 )
            {
              goto LABEL_178;
            }
            if ( v3[18] >= 8 )
            {
              v281 = **((_QWORD **)v3 + 8);
              if ( (int)v281 <= 3 )
              {
                Interface = IppFindInterfaceByIndex(v10, SHIDWORD(v281));
                goto LABEL_600;
              }
            }
          }
LABEL_518:
          v5 = -1073741811;
          goto LABEL_179;
        }
        if ( !v3[18] )
        {
          goto LABEL_518;
        }
        LOBYTE(v106) = **((_BYTE **)v3 + 8);
        if ( (unsigned __int8)v106 > 3u )
        {
          goto LABEL_518;
        }
        InterfaceByIndex = IppGetInterface(v10, (__int64)(v3 + 8));
      }
      v11 = 0LL;
      v108 = InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        if ( *(_WORD *)(v1[5] + 4) == 257 )
        {
          v109 = (volatile signed __int32 *)v2[3];
          if ( !v109 || v109 == v108 )
          {
            v5 = WfpAleAuthorizePromiscuousMode(*((_QWORD *)v3 + 15), (unsigned __int8)v106);
            v110 = v108;
            if ( v5 < 0 )
            {
LABEL_214:
              IppDereferenceInterface((PVOID)v110);
LABEL_220:
              v11 = 0LL;
              goto LABEL_131;
            }
            v111 = IppAddPromiscuousReference(
                     (__int64)v108,
                     (unsigned __int8)v106,
                     *((_QWORD *)v3 + 12),
                     *((_QWORD *)v3 + 13));
            v112 = v2[3];
            v11 = 0LL;
            v5 = v111;
            if ( v112 )
            {
              v113 = IppRemovePromiscuousReference(
                       v112,
                       *((unsigned __int8 *)v2 + 50),
                       *((_QWORD *)v3 + 12),
                       *((_QWORD *)v3 + 13));
              IppDereferenceInterface((PVOID)v2[3]);
              if ( v113 == 259 )
              {
                v5 = 259;
              }
              v11 = 0LL;
            }
            *((_BYTE *)v2 + 50) = v106;
            if ( (_BYTE)v106 )
            {
              v2[3] = (__int64)v108;
              goto LABEL_131;
            }
            v2[3] = 0LL;
LABEL_213:
            v110 = v108;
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
          v15 = *(_QWORD *)&EventDescriptor.Id;
          if ( !*(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
          {
            InterfaceList = IppGetInterfaceList(v10, *((void **)v3 + 10), v3[22], (_DWORD *)&Size + 1);
            goto LABEL_157;
          }
          break;
        case 0x8004747C:
          v15 = *(_QWORD *)&EventDescriptor.Id;
          if ( !*(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) && v3[18] >= 0x10 )
          {
            v274 = (_DWORD *)*((_QWORD *)v3 + 8);
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v10, v274 + 1, &v291);
            v11 = 0LL;
            v5 = InterfaceIndexFromSocketOption;
            if ( InterfaceIndexFromSocketOption >= 0 )
            {
              if ( v2
                && (MulticastSessionState = IppFindMulticastSessionState((__int64)v2, v10, v274, v291),
                    v11 = 0LL,
                    MulticastSessionState) )
              {
                v277 = *((_DWORD *)MulticastSessionState + 12);
                HIDWORD(Size) = 4 * v277 + 16;
                if ( v3[22] >= HIDWORD(Size) )
                {
                  v278 = (_DWORD *)*((_QWORD *)v3 + 10);
                  *v278 = *v274;
                  v278[1] = v274[1];
                  v278[2] = *((_DWORD *)MulticastSessionState + 6);
                  v278[3] = v277;
                  IppGetMulticastSessionStateSourceList((__int64)MulticastSessionState, (__int64)(v278 + 4));
                  goto LABEL_158;
                }
                v5 = -1073741789;
              }
              else
              {
                v5 = -1073741811;
              }
              v35 = v1;
              goto LABEL_41;
            }
            goto LABEL_595;
          }
          break;
        case 0x8004747D:
          if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
          {
            goto LABEL_518;
          }
          v269 = v3[18];
          v15 = *(_QWORD *)&EventDescriptor.Id;
          if ( (unsigned int)v269 >= 0x10 && !*(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
          {
            v270 = *((_QWORD *)v3 + 8);
            v271 = *(unsigned int *)(v270 + 12);
            if ( (unsigned int)v271 > 0x1FFFFFD )
            {
              v5 = -1073741670;
LABEL_566:
              v35 = v1;
              goto LABEL_111;
            }
            if ( v269 >= 4 * v271 + 16 )
            {
              v272 = IppGetInterfaceIndexFromSocketOption(v10, (unsigned int *)(v270 + 4), &v291);
              v11 = 0LL;
              v5 = v272;
              if ( v272 >= 0 )
              {
                InterfaceList = IppProcessSetMulticastFilter(
                                  v10,
                                  (__int64)v2,
                                  v273,
                                  v291,
                                  (void *)v270,
                                  *(_DWORD *)(v270 + 8),
                                  *(_DWORD *)(v270 + 12),
                                  (void *)(v270 + 16),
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
          {
            goto LABEL_518;
          }
          v258 = v3[18];
          if ( (unsigned int)v258 < 0x90 )
          {
            goto LABEL_518;
          }
          v259 = *((_QWORD *)v3 + 8);
          v260 = *(unsigned int *)(v259 + 140);
          if ( (unsigned int)v260 > 0x1FFFFFD )
          {
            v5 = -1073741670;
            goto LABEL_179;
          }
          if ( v258 < (v260 << 7) + 144 )
          {
            goto LABEL_518;
          }
          if ( (_DWORD)v260 )
          {
            v261 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7 * (unsigned int)v260, 'gnpI');
            v11 = 0LL;
            v262 = v261;
            if ( !v261 )
            {
LABEL_532:
              v36 = 0x80;
              if ( unk_1C0222703 >= 0 )
              {
                goto LABEL_386;
              }
              v177 = L"session state source list (IPNG)";
              goto LABEL_385;
            }
          }
          else
          {
            v262 = 0LL;
          }
          v263 = *(_DWORD *)(v259 + 140);
          v264 = 0;
          v265 = 4LL;
          if ( v263 )
          {
            do
            {
              v266 = 2LL;
              v267 = (_WORD *)(((unsigned __int64)v264 << 7) + v259 + 144);
              if ( *v267 != 2 )
              {
                v266 = 4LL;
              }
              memmove(&v262[(unsigned int)Size * v264], &v267[v266], (unsigned int)Size);
              v263 = *(_DWORD *)(v259 + 140);
              ++v264;
            }
            while ( v264 < v263 );
            v3 = (unsigned int *)Object;
          }
          if ( *(_WORD *)(v259 + 8) != 2 )
          {
            v265 = 8LL;
          }
          v37 = Context;
          v268 = IppProcessSetMulticastFilter(
                   (__int64)Context,
                   (__int64)v2,
                   v14,
                   *(_DWORD *)v259,
                   (void *)(v259 + 8 + v265),
                   *(_DWORD *)(v259 + 136),
                   v263,
                   v262,
                   *((_QWORD *)v3 + 12),
                   *((_QWORD *)v3 + 13));
          v11 = 0LL;
          v5 = v268;
          if ( *(_DWORD *)(v259 + 140) )
          {
            ExFreePoolWithTag(v262, 0);
            v11 = 0LL;
            goto LABEL_264;
          }
          goto LABEL_268;
        case 0x8004747F:
          if ( v3[18] < 0x90 )
          {
            goto LABEL_518;
          }
          v242 = (_WORD *)*((_QWORD *)v3 + 8);
          v301 = v242;
          if ( v2 )
          {
            v243 = v242 + 4;
            v244 = 4LL;
            if ( v242[4] != 2 )
            {
              v244 = 8LL;
            }
            v37 = Context;
            v245 = IppFindMulticastSessionState((__int64)v2, (__int64)Context, (char *)v243 + v244, *(_DWORD *)v242);
            v11 = 0LL;
            v246 = (__int64)v245;
            if ( v245 )
            {
              v247 = *((_DWORD *)v245 + 12);
              HIDWORD(Size) = (v247 << 7) + 144;
              if ( v3[22] >= HIDWORD(Size) )
              {
                v248 = *((_QWORD *)v3 + 10);
                v249 = (unsigned int)Size * v247;
                *(_DWORD *)v248 = *(_DWORD *)v301;
                *(_OWORD *)(v248 + 8) = *v243;
                *(_OWORD *)(v248 + 24) = v243[1];
                *(_OWORD *)(v248 + 40) = v243[2];
                *(_OWORD *)(v248 + 56) = v243[3];
                *(_OWORD *)(v248 + 72) = v243[4];
                *(_OWORD *)(v248 + 88) = v243[5];
                *(_OWORD *)(v248 + 104) = v243[6];
                *(_OWORD *)(v248 + 120) = v243[7];
                *(_DWORD *)(v248 + 136) = *((_DWORD *)v245 + 6);
                *(_DWORD *)(v248 + 140) = v247;
                v250 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v249, 'gnpI');
                v11 = 0LL;
                v301 = v250;
                if ( v250 )
                {
                  IppGetMulticastSessionStateSourceList(v246, (__int64)v250);
                  v251 = 0;
                  if ( v247 )
                  {
                    v252 = (char *)v301;
                    v253 = v248 + 144;
                    v254 = Size;
                    v255 = v247;
                    do
                    {
                      v256 = v254 * v251;
                      v257 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)&EventDescriptor.Id + 16LL) + 4LL);
                      memset((void *)(v253 + 2), 0, 0x7EuLL);
                      *(_WORD *)v253 = v257;
                      if ( v257 == 2 )
                      {
                        *(_DWORD *)(v253 + 4) = *(_DWORD *)&v252[v256];
                      }
                      else
                      {
                        *(_OWORD *)(v253 + 8) = *(_OWORD *)&v252[v256];
                      }
                      ++v251;
                      v253 += 128LL;
                    }
                    while ( v251 < v255 );
                    v5 = v299;
                    v3 = (unsigned int *)Object;
                    v2 = v303;
                  }
                  ExFreePoolWithTag(v301, 0);
                  goto LABEL_220;
                }
                goto LABEL_532;
              }
LABEL_488:
              v5 = -1073741789;
LABEL_490:
              v15 = *(_QWORD *)&EventDescriptor.Id;
              v35 = v1;
              goto LABEL_41;
            }
          }
          else
          {
            v37 = Context;
          }
          v5 = -1073741811;
          goto LABEL_541;
        case 0x88000009:
LABEL_167:
          if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
          {
            goto LABEL_518;
          }
          v92 = v3[18];
          if ( v92 )
          {
            v93 = (_BYTE *)*((_QWORD *)v3 + 8);
            if ( v92 < 4 )
            {
              v66 = *((_BYTE *)v2 + 44) ^ (*((_BYTE *)v2 + 44) ^ (2 * *v93)) & 2;
              goto LABEL_108;
            }
            v64 = *(_DWORD *)v93 != 0 ? 2 : 0;
            v65 = *((_BYTE *)v2 + 44) & 0xFD;
LABEL_107:
            v66 = v65 | v64;
LABEL_108:
            *((_BYTE *)v2 + 44) = v66;
            goto LABEL_109;
          }
LABEL_519:
          v5 = -1073741789;
          goto LABEL_179;
        default:
LABEL_178:
          v5 = -1073741637;
LABEL_179:
          v35 = v1;
          goto LABEL_110;
      }
      v5 = -1073741811;
      goto LABEL_566;
    }
    goto LABEL_90;
  }
  if ( v13 > 0x3C )
  {
    v214 = v13 - 70;
    if ( !v214 )
    {
      if ( *(_WORD *)(v1[5] + 4) == 6 )
      {
        goto LABEL_249;
      }
      v37 = Context;
      v35 = *(__int64 **)&v289.Id;
      v15 = *(_QWORD *)&EventDescriptor.Id;
      if ( v3[18] >= 4 )
      {
        *((_BYTE *)v2 + 46) = *((_BYTE *)v2 + 46) & 0xFB | (**((_DWORD **)v3 + 8) != 0 ? 4 : 0);
        goto LABEL_282;
      }
      goto LABEL_322;
    }
    v215 = v214 - 1;
    if ( !v215 )
    {
      if ( (*((_BYTE *)v2 + 45) & 8) == 0 )
      {
        if ( v3[18] )
        {
          v241 = **((_BYTE **)v3 + 8);
          if ( v241 < 4u )
          {
            v35 = *(__int64 **)&v289.Id;
            if ( ((v241 - 1) & 0xFD) != 0 )
            {
              if ( v241 == 2 )
              {
                *((_BYTE *)v2 + 44) &= ~4u;
              }
              else
              {
                *((_BYTE *)v2 + 44) ^= (*((_BYTE *)v2 + 44) ^ (2
                                                             * *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v289.Id + 40LL) + 14LL))) & 4;
              }
            }
            else
            {
              *((_BYTE *)v2 + 44) |= 4u;
            }
            *((_BYTE *)v2 + 46) ^= (*((_BYTE *)v2 + 46) ^ (16 * v241)) & 0x30;
            goto LABEL_110;
          }
          v5 = -1073741811;
          goto LABEL_260;
        }
        goto LABEL_274;
      }
      goto LABEL_249;
    }
    v216 = v215 - 3;
    if ( !v216 )
    {
      v233 = IoIs32bitProcess(0LL);
      v234 = v3[18];
      v11 = 0LL;
      if ( v233 )
      {
        if ( v234 < 4 )
        {
          v5 = -1073741789;
          goto LABEL_131;
        }
        v235 = (void *)**((unsigned int **)v3 + 8);
      }
      else
      {
        if ( v234 < 8 )
        {
          goto LABEL_488;
        }
        v235 = (void *)**((_QWORD **)v3 + 8);
      }
      if ( v235 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        Object = 0LL;
        v5 = ObReferenceObjectByHandle(v235, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
        if ( v5 >= 0 )
        {
          v237 = (__int64 *)Object;
          if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
          {
            IfIndex = NetioNrtGetIfIndex(v237[3]);
            v291 = IfIndex;
            if ( IfIndex && (v239 = IppFindInterfaceByIndex(v10, IfIndex)) != 0LL )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 14, &LockHandle);
              while ( *((_DWORD *)v2 + 30) )
              {
                ;
              }
              v240 = (void *)v2[2];
              if ( v240 )
              {
                IppDereferenceInterface(v240);
              }
              v2[2] = (__int64)v239;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v237 = (__int64 *)Object;
            }
            else
            {
              v5 = -1073741275;
            }
          }
          else
          {
            v5 = -1073741816;
          }
          ObfDereferenceObject(v237);
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 14, &LockHandle);
        v11 = 0LL;
        while ( *((_DWORD *)v2 + 30) )
        {
          ;
        }
        goto LABEL_131;
      }
      v236 = (void *)v2[2];
      if ( v236 )
      {
        IppDereferenceInterface(v236);
        v11 = 0LL;
        v2[2] = 0LL;
        goto LABEL_131;
      }
      goto LABEL_267;
    }
    v217 = v216 - 1;
    if ( !v217 )
    {
      if ( *(_WORD *)(v1[5] + 4) != 17 )
      {
        goto LABEL_249;
      }
      v37 = Context;
      v36 = 0x80;
      v35 = *(__int64 **)&v289.Id;
      v38 = 32;
      v15 = *(_QWORD *)&EventDescriptor.Id;
      if ( v3[18] < 4 )
      {
        goto LABEL_420;
      }
      v195 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
      v196 = *((_BYTE *)v2 + 46) & 0xBF;
      goto LABEL_421;
    }
    if ( v217 != 1 )
    {
      goto LABEL_462;
    }
    v218 = *((_DWORD *)v2 + 27);
    if ( v3[18] < 4 )
    {
      v5 = -1073741789;
      v219 = (int *)(*(_QWORD *)&EventDescriptor.Id + 24LL);
LABEL_469:
      if ( (unsigned int)dword_1C021B798 > 5 && tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
      {
        v313 = 1LL;
        v334 = &v313;
        v336 = &v314;
        v335 = 8LL;
        v314 = 0x2000000LL;
        v337 = 8LL;
        CurrentProcess = PsGetCurrentProcess(v226);
        ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
        tlgCreate1Sz_char((__int64)v338, ProcessImageFileName);
        v305 = v5;
        v339 = &v305;
        v11 = 0LL;
        v229 = *v219;
        v35 = *(__int64 **)&v289.Id;
        v306 = v229;
        v341 = &v306;
        v343 = &v307;
        v299 = *((_DWORD *)v2 + 27);
        v345 = &v299;
        v230 = *(_QWORD *)(*(_QWORD *)&v289.Id + 40LL);
        v340 = 4LL;
        v342 = 4LL;
        v307 = v218;
        v344 = 4LL;
        v346 = 4LL;
        v231 = *(_WORD *)(v230 + 4);
        p_Size = &Size;
        *(_DWORD *)&v289.Level = 5;
        v289.Keyword = 0x400000000000LL;
        v330.Ptr = (ULONGLONG)off_1C021B7A0;
        LOWORD(Size) = v231;
        v348 = 2LL;
        *(_DWORD *)&v289.Id = 184549376;
        v330.Size = *(unsigned __int16 *)off_1C021B7A0;
        v331 = &unk_1C01EA708;
        v330.Reserved = 2;
        v332 = 104;
        v333 = 1;
        LODWORD(v293) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (void (__fastcall *)(const struct _GUID *, __int64, char, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_1C021B7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&v330);
          if ( AggregateFieldTypes )
          {
            InsertEventEntryInLookUpTable(
              (__int64)&dword_1C021B798,
              (__int128 *)&v289,
              0xAu,
              (unsigned __int8 *)&v330,
              AggregateFieldTypes);
          }
          else
          {
            EtwWriteTransfer(qword_1C021B7B8, &v289, 0LL, 0LL, 0xAu, &v330);
          }
          goto LABEL_340;
        }
        v37 = Context;
        goto LABEL_266;
      }
      goto LABEL_267;
    }
    v220 = *(_QWORD *)&EventDescriptor.Id;
    v221 = *(_QWORD *)&EventDescriptor.Id + 24LL;
    v222 = **((_DWORD **)v3 + 8);
    if ( *(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
    {
      if ( v222 >= 0x500 )
      {
        goto LABEL_465;
      }
      v5 = -1073741811;
      v219 = (int *)(*(_QWORD *)&EventDescriptor.Id + 24LL);
    }
    else
    {
      v219 = (int *)(*(_QWORD *)&EventDescriptor.Id + 24LL);
      v5 = v222 < 0x240 ? 0xC000000D : 0;
      if ( v222 >= 0x240 )
      {
LABEL_465:
        *((_DWORD *)v2 + 27) = v222;
        v219 = (int *)v221;
        v223 = (_DWORD *)*((_QWORD *)v3 + 1);
        if ( v223 && v222 < v223[23] )
        {
          v224 = *((_WORD *)v2 + 26) + *((_WORD *)v2 + 33);
          v225 = *(_WORD *)(*((_QWORD *)Context + 5) + 40LL) + v224;
          *((_BYTE *)v3 + 129) = 1;
          v3[33] = *((_DWORD *)v2 + 27) - v225;
          v3[36] = v224;
          v3[34] = *(unsigned __int16 *)(v220 + 19684) - v225;
          *((_WORD *)v3 + 70) = v225
                              + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v223 + 8LL) + 48LL) + 8LL);
        }
      }
    }
    v11 = 0LL;
    goto LABEL_469;
  }
  if ( v13 == 60 )
  {
    if ( *(_WORD *)(v1[5] + 4) == 6 )
    {
      goto LABEL_249;
    }
    v37 = Context;
    v36 = 0x80;
    v35 = *(__int64 **)&v289.Id;
    v38 = 32;
    v15 = *(_QWORD *)&EventDescriptor.Id;
    if ( v3[18] < 4 )
    {
      goto LABEL_420;
    }
    v195 = **((_DWORD **)v3 + 8) != 0 ? 2 : 0;
    v196 = *((_BYTE *)v2 + 46) & 0xFD;
LABEL_421:
    *((_BYTE *)v2 + 46) = v196 | v195;
    goto LABEL_44;
  }
  if ( v13 > 0x18 )
  {
    if ( v13 > 0x29 )
    {
      v187 = v13 - 42;
      if ( !v187 )
      {
        if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
        {
          goto LABEL_249;
        }
        if ( v3[18] < 0x88 )
        {
          goto LABEL_274;
        }
        v162 = *((_QWORD *)v3 + 8);
        v163 = 4LL;
        if ( *(_WORD *)(v162 + 8) != 2 )
        {
          v163 = 8LL;
        }
        v161 = IppProcessLeaveRequest(v10, (__int64)v2, *(_DWORD *)v162, (const void *)(v162 + 8 + v163));
LABEL_336:
        v5 = v161;
LABEL_338:
        v35 = v1;
LABEL_340:
        v15 = *(_QWORD *)&EventDescriptor.Id;
        goto LABEL_159;
      }
      v188 = v187 - 1;
      if ( v188 )
      {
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
              if ( !v192 )
              {
                if ( *(_WORD *)(v1[5] + 4) == 6 )
                {
                  goto LABEL_249;
                }
                v37 = Context;
                v36 = 0x80;
                v35 = *(__int64 **)&v289.Id;
                v15 = *(_QWORD *)&EventDescriptor.Id;
                if ( v3[18] >= 4 )
                {
                  *((_BYTE *)v2 + 45) = *((_BYTE *)v2 + 45) & 0x7F | (**((_DWORD **)v3 + 8) != 0 ? 0x80 : 0);
                  goto LABEL_43;
                }
                goto LABEL_323;
              }
              v193 = v192 - 3;
              if ( v193 )
              {
                if ( v193 == 1 )
                {
                  if ( *(_WORD *)(v1[5] + 4) == 6 )
                  {
                    goto LABEL_249;
                  }
                  if ( v3[18] >= 4 )
                  {
                    v194 = **((_DWORD **)v3 + 8);
                    if ( !v194 || (*((_BYTE *)v2 + 44) & 8) == 0 )
                    {
                      *((_BYTE *)v2 + 46) = *((_BYTE *)v2 + 46) & 0xF7 | (v194 != 0 ? 8 : 0);
                      goto LABEL_109;
                    }
                    goto LABEL_327;
                  }
LABEL_258:
                  v5 = -1073741789;
LABEL_260:
                  v35 = *(__int64 **)&v289.Id;
                  goto LABEL_251;
                }
LABEL_462:
                v5 = -1073741637;
                goto LABEL_250;
              }
              if ( *(_WORD *)(v1[5] + 4) == 6 )
              {
                goto LABEL_249;
              }
              v37 = Context;
              v36 = 0x80;
              v35 = *(__int64 **)&v289.Id;
              v38 = 32;
              v15 = *(_QWORD *)&EventDescriptor.Id;
              if ( v3[18] >= 4 )
              {
                *((_BYTE *)v2 + 46) = *((_BYTE *)v2 + 46) & 0xFE | (**((_DWORD **)v3 + 8) != 0);
                goto LABEL_44;
              }
              goto LABEL_420;
            }
            if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
            {
              goto LABEL_249;
            }
            if ( v3[18] < 0x108 )
            {
              goto LABEL_274;
            }
            v197 = (int *)*((_QWORD *)v3 + 8);
            v198 = 2LL;
            v199 = 2LL;
            v200 = v197 + 2;
            v201 = v197 + 34;
            v202 = *v197;
            if ( *v201 != 2 )
            {
              v199 = 4LL;
            }
            if ( *v200 != 2 )
            {
              v198 = 4LL;
            }
            v180 = IppProcessDropSource(v10, (__int64)v2, v202, &v200[v198], (__int64)&v201[v199]);
          }
          else
          {
            if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
            {
              goto LABEL_249;
            }
            if ( v3[18] < 0x108 )
            {
              goto LABEL_274;
            }
            v203 = *((_QWORD *)v3 + 8);
            v204 = 2LL;
            v205 = 4LL;
            v206 = (_WORD *)(v203 + 8);
            if ( *(_WORD *)(v203 + 136) != 2 )
            {
              v205 = 8LL;
            }
            v207 = v203 + 136 + v205;
            if ( *v206 != 2 )
            {
              v204 = 4LL;
            }
            v180 = IppProcessAddSource(
                     v10,
                     (__int64)v2,
                     v203,
                     *(_DWORD *)v203,
                     &v206[v204],
                     v207,
                     *((_QWORD *)v3 + 12),
                     *((_QWORD *)v3 + 13));
          }
        }
        else
        {
          if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
          {
            goto LABEL_249;
          }
          if ( v3[18] < 0x108 )
          {
            goto LABEL_274;
          }
          v208 = (int *)*((_QWORD *)v3 + 8);
          v209 = 2LL;
          v210 = 2LL;
          v211 = v208 + 2;
          v212 = v208 + 34;
          v213 = *v208;
          if ( *v212 != 2 )
          {
            v210 = 4LL;
          }
          if ( *v211 != 2 )
          {
            v209 = 4LL;
          }
          v180 = IppProcessUnblockSource(v10, (__int64)v2, v213, &v211[v209], (__int64)&v212[v210]);
        }
      }
      else
      {
        if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
        {
          goto LABEL_249;
        }
        if ( v3[18] < 0x108 )
        {
          goto LABEL_274;
        }
        v181 = (int *)*((_QWORD *)v3 + 8);
        v182 = 2LL;
        v183 = 2LL;
        v184 = v181 + 2;
        v185 = v181 + 34;
        v186 = *v181;
        if ( *v185 != 2 )
        {
          v183 = 4LL;
        }
        if ( *v184 != 2 )
        {
          v182 = 4LL;
        }
        v180 = IppProcessBlockSource(v10, (__int64)v2, v186, &v184[v182], (__int64)&v185[v183]);
      }
    }
    else
    {
      if ( v13 != 41 )
      {
        v74 = v13 - 25;
        if ( !v74 )
        {
          if ( *(_WORD *)(v1[5] + 4) == 6 )
          {
            goto LABEL_249;
          }
          v37 = Context;
          v36 = 0x80;
          v35 = *(__int64 **)&v289.Id;
          v38 = 32;
          v15 = *(_QWORD *)&EventDescriptor.Id;
          if ( v3[18] >= 4 )
          {
            v157 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
            v158 = *((_BYTE *)v2 + 44) & 0xBF;
            goto LABEL_392;
          }
LABEL_420:
          v5 = -1073741789;
          goto LABEL_44;
        }
        v75 = v74 - 3;
        if ( v75 )
        {
          v76 = v75 - 1;
          if ( v76 )
          {
            v77 = v76 - 1;
            if ( !v77 )
            {
              v114 = (int *)*v2;
              if ( *v2 )
              {
                if ( v3[18] >= 4 )
                {
                  v115 = 0;
                  v116 = *v114;
                  v117 = **((_DWORD **)v3 + 8);
                  v291 = v117;
                  if ( !v116 )
                  {
LABEL_381:
                    v5 = -1073741275;
                    goto LABEL_131;
                  }
                  while ( v114[v115 + 1] != v117 )
                  {
                    if ( ++v115 == v116 )
                    {
                      goto LABEL_381;
                    }
                  }
                  *v114 = v116 - 1;
                  memmove((void *)(*v2 + 4 + 4LL * v115), (const void *)(*v2 + 8 + 4LL * v115), 4LL * (v116 - v115 - 1));
                  goto LABEL_220;
                }
                v35 = *(__int64 **)&v289.Id;
                v5 = -1073741789;
              }
              else
              {
                v5 = -1073741811;
                v35 = v1;
              }
              v15 = *(_QWORD *)&EventDescriptor.Id;
              v36 = 0x80;
              goto LABEL_42;
            }
            v78 = v77 - 1;
            if ( !v78 )
            {
              if ( v3[18] >= 4 )
              {
                v79 = (unsigned int *)*((_QWORD *)v3 + 8);
                v15 = *(_QWORD *)&EventDescriptor.Id;
                v80 = *v79;
                v291 = v80;
                if ( v80 )
                {
                  if ( !*(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
                  {
                    v81 = IppGetInterfaceIndexFromSocketOption(v10, v79, &v291);
                    v11 = 0LL;
                    v5 = v81;
                    if ( v81 < 0 )
                    {
                      goto LABEL_594;
                    }
                    v80 = v291;
                  }
                  v82 = IppFindInterfaceByIndex(v10, v80);
                  v11 = 0LL;
                  v83 = v82;
                  if ( !v82 )
                  {
                    v5 = -1073741275;
                    goto LABEL_132;
                  }
                }
                else
                {
                  v83 = 0LL;
                }
                v84 = (void *)v2[2];
                if ( v84 )
                {
                  IppDereferenceInterface(v84);
                  v11 = 0LL;
                }
                v2[2] = (__int64)v83;
                goto LABEL_132;
              }
              goto LABEL_258;
            }
            v171 = v78 - 1;
            if ( !v171 )
            {
              v173 = v3[18];
              v174 = 0;
              v296[0] = 0;
              if ( (_DWORD)v173 )
              {
                v175 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v173, 'gnpI');
                v147 = v175;
                if ( !v175 )
                {
                  v36 = 0x80;
                  if ( unk_1C0222703 >= 0 )
                  {
                    goto LABEL_309;
                  }
                  v155 = L"session state routing header (IPNG)";
                  goto LABEL_308;
                }
                memmove(v175, *((const void **)v3 + 8), v3[18]);
                v15 = *(_QWORD *)&EventDescriptor.Id;
                v176 = (*(__int64 (__fastcall **)(void *, _QWORD, __int16 *, __int64 *))(*(_QWORD *)&EventDescriptor.Id
                                                                                       + 328LL))(
                         v147,
                         v3[18],
                         v296,
                         v2 + 10);
                v11 = 0LL;
                v5 = v176;
                if ( v176 < 0 )
                {
LABEL_312:
                  ExFreePoolWithTag(v147, 0);
                  goto LABEL_158;
                }
                v174 = v296[0];
              }
              else
              {
                v15 = *(_QWORD *)&EventDescriptor.Id;
                v147 = 0LL;
              }
              v148 = v174 + *((_WORD *)v2 + 26) + *(_WORD *)(*(_QWORD *)(v10 + 40) + 40LL);
              if ( *(_WORD *)(v15 + 19684) > v148 )
              {
                v150 = (void *)v2[9];
                v2[9] = (__int64)v147;
                *((_WORD *)v2 + 33) = v174;
                if ( !v150 )
                {
                  goto LABEL_302;
                }
                goto LABEL_301;
              }
LABEL_313:
              v5 = -1073741811;
              ExFreePoolWithTag(v147, 0);
              v11 = 0LL;
              goto LABEL_132;
            }
            v172 = v171 - 6;
            if ( v172 )
            {
              if ( v172 != 2 )
              {
                goto LABEL_462;
              }
              if ( *(_WORD *)(v1[5] + 4) == 6 )
              {
                goto LABEL_249;
              }
              v37 = Context;
              v36 = 0x80;
              v35 = *(__int64 **)&v289.Id;
              v38 = 32;
              v15 = *(_QWORD *)&EventDescriptor.Id;
              if ( v3[18] >= 4 )
              {
                *((_BYTE *)v2 + 45) = *((_BYTE *)v2 + 45) & 0xBF | (**((_DWORD **)v3 + 8) != 0 ? 0x40 : 0);
                goto LABEL_44;
              }
              goto LABEL_420;
            }
            if ( *(_WORD *)(v1[5] + 4) == 6 )
            {
              goto LABEL_249;
            }
            v37 = Context;
            v35 = *(__int64 **)&v289.Id;
            v15 = *(_QWORD *)&EventDescriptor.Id;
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
          {
            goto LABEL_249;
          }
          v37 = Context;
          if ( v3[18] < 4 )
          {
            v35 = *(__int64 **)&v289.Id;
            v15 = *(_QWORD *)&EventDescriptor.Id;
            goto LABEL_322;
          }
          v98 = **((_DWORD **)v3 + 8);
          v291 = v98;
          v99 = IppFindInterfaceByIndex((__int64)Context, v98);
          v11 = 0LL;
          if ( !v99 )
          {
            goto LABEL_263;
          }
          IppDereferenceInterface((PVOID)v99);
          v11 = 0LL;
          v100 = 0;
          v101 = *(unsigned int *)*v2;
          if ( (_DWORD)v101 )
          {
            while ( *(_DWORD *)(*v2 + 4LL * v100 + 4) != v98 )
            {
              if ( ++v100 == (_DWORD)v101 )
              {
                goto LABEL_193;
              }
            }
            goto LABEL_131;
          }
LABEL_193:
          v102 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * (int)v101 + 8, 'gnpI');
          v11 = 0LL;
          v103 = v102;
          if ( v102 )
          {
            *v102 = v101 + 1;
            v104 = v101;
            memmove(v102 + 1, (const void *)(*v2 + 4), v104 * 4);
            v103[v104 + 1] = v98;
            ExFreePoolWithTag((PVOID)*v2, 0);
            v11 = 0LL;
            *v2 = (__int64)v103;
LABEL_195:
            v5 = 0;
LABEL_131:
            v15 = *(_QWORD *)&EventDescriptor.Id;
LABEL_132:
            v35 = *(__int64 **)&v289.Id;
            goto LABEL_41;
          }
          v36 = 0x80;
        }
        else
        {
          if ( v3[18] < 4 )
          {
            goto LABEL_258;
          }
          v130 = (PVOID)*v2;
          if ( !**((_DWORD **)v3 + 8) )
          {
            if ( v130 )
            {
              ExFreePoolWithTag(v130, 0);
              v11 = 0LL;
              *v2 = 0LL;
            }
            goto LABEL_195;
          }
          if ( v130 )
          {
            goto LABEL_109;
          }
          v131 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4uLL, 'gnpI');
          v11 = 0LL;
          v36 = 0x80;
          if ( v131 )
          {
            *v131 = 0;
            *v2 = (__int64)v131;
LABEL_236:
            v35 = *(__int64 **)&v289.Id;
            v15 = *(_QWORD *)&EventDescriptor.Id;
            goto LABEL_42;
          }
        }
        if ( (unk_1C0222703 & 0x80) == 0 )
        {
LABEL_386:
          v5 = -1073741670;
          goto LABEL_236;
        }
        v177 = L"session state interface list (IPNG)";
LABEL_385:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, v177);
        v11 = 0LL;
        goto LABEL_386;
      }
      if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
      {
        goto LABEL_249;
      }
      if ( v3[18] < 0x88 )
      {
        goto LABEL_274;
      }
      v178 = *((_QWORD *)v3 + 8);
      v179 = 4LL;
      if ( *(_WORD *)(v178 + 8) != 2 )
      {
        v179 = 8LL;
      }
      v180 = IppProcessJoinRequest(
               v10,
               (__int64)v2,
               128LL,
               *(_DWORD *)v178,
               (void *)(v178 + 8 + v179),
               *((_QWORD *)v3 + 12),
               *((_QWORD *)v3 + 13));
    }
    v5 = v180;
    goto LABEL_220;
  }
  if ( v13 == 24 )
  {
    if ( *(_WORD *)(v1[5] + 4) == 6 )
    {
      goto LABEL_249;
    }
    v37 = Context;
    v35 = *(__int64 **)&v289.Id;
    v15 = *(_QWORD *)&EventDescriptor.Id;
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
    v58 = v13 - 15;
    if ( v58 )
    {
      v59 = v58 - 1;
      if ( v59 )
      {
        v60 = v59 - 1;
        if ( v60 )
        {
          v61 = v60 - 1;
          if ( v61 )
          {
            v62 = v61 - 1;
            if ( !v62 )
            {
              if ( *(_WORD *)(v1[5] + 4) == 6 )
              {
                goto LABEL_249;
              }
              if ( v3[18] >= 4 )
              {
                v63 = **((_DWORD **)v3 + 8);
                if ( !v63 || (*((_BYTE *)v2 + 46) & 8) == 0 )
                {
                  v64 = v63 != 0 ? 8 : 0;
                  v65 = *((_BYTE *)v2 + 44) & 0xF7;
                  goto LABEL_107;
                }
LABEL_327:
                v5 = -1073741808;
                goto LABEL_109;
              }
              goto LABEL_258;
            }
            v94 = v62 - 2;
            if ( v94 )
            {
              v95 = v94 - 1;
              if ( v95 )
              {
                if ( v95 == 1 )
                {
                  if ( v3[18] >= 4 )
                  {
                    v96 = **((_DWORD **)v3 + 8);
                    if ( v96 > 0x1E || (v97 = 1074791424, !_bittest(&v97, v96)) )
                    {
                      if ( v96 != -1 )
                      {
                        goto LABEL_281;
                      }
                      LOBYTE(v96) = 10;
                      Context = (volatile signed __int32 *)v10;
                    }
                    *((_BYTE *)v2 + 48) = v96;
                    goto LABEL_109;
                  }
                  goto LABEL_258;
                }
                goto LABEL_462;
              }
              if ( *(_WORD *)(v1[5] + 4) == 6 )
              {
                goto LABEL_249;
              }
              v37 = Context;
              v36 = 0x80;
              v35 = *(__int64 **)&v289.Id;
              v15 = *(_QWORD *)&EventDescriptor.Id;
              if ( v3[18] >= 4 )
              {
                *((_BYTE *)v2 + 44) = *((_BYTE *)v2 + 44) & 0x7F | (**((_DWORD **)v3 + 8) != 0 ? 0x80 : 0);
                goto LABEL_43;
              }
LABEL_323:
              v5 = -1073741789;
              goto LABEL_43;
            }
            if ( *(_WORD *)(v1[5] + 4) == 6 )
            {
              goto LABEL_249;
            }
            v37 = Context;
            v36 = 0x80;
            v35 = *(__int64 **)&v289.Id;
            v38 = 32;
            v15 = *(_QWORD *)&EventDescriptor.Id;
            if ( v3[18] >= 4 )
            {
              v157 = **((_DWORD **)v3 + 8) != 0 ? 0x10 : 0;
              v158 = *((_BYTE *)v2 + 44) & 0xEF;
LABEL_392:
              *((_BYTE *)v2 + 44) = v158 | v157;
              goto LABEL_44;
            }
            goto LABEL_420;
          }
          if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 || v12 )
          {
            goto LABEL_249;
          }
          if ( v3[18] < 0xC )
          {
            goto LABEL_274;
          }
          v159 = (unsigned int *)*((_QWORD *)v3 + 8);
          v160 = IppGetInterfaceIndexFromSocketOption(v10, v159 + 2, &v291);
          v11 = 0LL;
          v5 = v160;
          if ( v160 >= 0 )
          {
            v161 = IppProcessUnblockSource(v10, (__int64)v2, v291, v159, (__int64)(v159 + 1));
            goto LABEL_336;
          }
        }
        else
        {
          if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 || v12 )
          {
            goto LABEL_249;
          }
          if ( v3[18] < 0xC )
          {
            goto LABEL_274;
          }
          v164 = (unsigned int *)*((_QWORD *)v3 + 8);
          v165 = IppGetInterfaceIndexFromSocketOption(v10, v164 + 2, &v291);
          v11 = 0LL;
          v5 = v165;
          if ( v165 >= 0 )
          {
            v161 = IppProcessBlockSource(v10, (__int64)v2, v291, v164, (__int64)(v164 + 1));
            goto LABEL_336;
          }
        }
      }
      else
      {
        if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 || v12 )
        {
          goto LABEL_249;
        }
        if ( v3[18] < 0xC )
        {
          goto LABEL_274;
        }
        v166 = (unsigned int *)*((_QWORD *)v3 + 8);
        v167 = IppGetInterfaceIndexFromSocketOption(v10, v166 + 2, &v291);
        v11 = 0LL;
        v5 = v167;
        if ( v167 >= 0 )
        {
          v161 = IppProcessDropSource(v10, (__int64)v2, v291, v166, (__int64)(v166 + 1));
          goto LABEL_336;
        }
      }
    }
    else
    {
      if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 || v12 )
      {
        goto LABEL_249;
      }
      if ( v3[18] < 0xC )
      {
        goto LABEL_274;
      }
      v168 = (unsigned int *)*((_QWORD *)v3 + 8);
      v169 = IppGetInterfaceIndexFromSocketOption(v10, v168 + 2, &v291);
      v11 = 0LL;
      v5 = v169;
      if ( v169 >= 0 )
      {
        v161 = IppProcessAddSource(
                 v10,
                 (__int64)v2,
                 v170,
                 v291,
                 v168,
                 (__int64)(v168 + 1),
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
      v118 = v3[18];
      if ( !v118 )
      {
        goto LABEL_274;
      }
      v119 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
      if ( v118 < 4 )
      {
        v120 = *v119;
      }
      else
      {
        v120 = *(_DWORD *)v119;
      }
      v121 = v120 != 0;
      v122 = *((_BYTE *)v2 + 44);
      *((_BYTE *)v2 + 45) |= 8u;
      *((_BYTE *)v2 + 44) = v122 & 0xFB | (v121 ? 4 : 0);
      if ( (unsigned int)dword_1C021B798 > 5 && tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
      {
        v311 = 1LL;
        v319 = &v311;
        v321 = &v312;
        v320 = 8LL;
        v312 = 0x2000000LL;
        v322 = 8LL;
        v124 = PsGetCurrentProcess(v123);
        v125 = (_BYTE *)PsGetProcessImageFileName(v124);
        tlgCreate1Sz_char((__int64)v323, v125);
        v15 = *(_QWORD *)&EventDescriptor.Id;
        v35 = *(__int64 **)&v289.Id;
        v324 = &v304;
        v11 = 0LL;
        v126 = (*((_BYTE *)v2 + 44) & 4) != 0;
        v304 = *(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL);
        v292 = v126;
        v326 = &v292;
        v127 = *(_QWORD *)(*(_QWORD *)&v289.Id + 40LL);
        v325 = 4LL;
        v327 = 1LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v128 = *(_WORD *)(v127 + 4);
        v328 = &v298;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 0x400000000000LL;
        UserData.Ptr = (ULONGLONG)off_1C021B7A0;
        v298 = v128;
        v329 = 2LL;
        UserData.Size = *(unsigned __int16 *)off_1C021B7A0;
        v316 = &unk_1C01EA77C;
        UserData.Reserved = 2;
        v317 = 90;
        v318 = 1;
        LODWORD(v293) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (void (__fastcall *)(const struct _GUID *, __int64, char, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_1C021B7C0 != TlgAggregateInternalRegisteredProviderEtwCallback )
        {
LABEL_593:
          v37 = Context;
          goto LABEL_270;
        }
        v129 = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&UserData);
        if ( v129 )
        {
          InsertEventEntryInLookUpTable(
            (__int64)&dword_1C021B798,
            (__int128 *)&EventDescriptor,
            8u,
            (unsigned __int8 *)&UserData,
            v129);
        }
        else
        {
          EtwWriteTransfer(qword_1C021B7B8, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
        }
LABEL_159:
        v11 = 0LL;
        goto LABEL_41;
      }
LABEL_267:
      v37 = Context;
LABEL_268:
      v15 = *(_QWORD *)&EventDescriptor.Id;
LABEL_269:
      v35 = *(__int64 **)&v289.Id;
      goto LABEL_270;
    }
LABEL_249:
    v5 = -1073741811;
LABEL_250:
    v35 = v1;
LABEL_251:
    v15 = *(_QWORD *)&EventDescriptor.Id;
    goto LABEL_252;
  }
  v49 = v13 - 1;
  if ( !v49 )
  {
    v144 = v3[18];
    v145 = 0;
    v294[0] = 0;
    v146 = 0;
    v295 = 0;
    if ( !(_DWORD)v144 )
    {
      v15 = *(_QWORD *)&EventDescriptor.Id;
      v147 = 0LL;
      goto LABEL_298;
    }
    v153 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v144, 'gnpI');
    v147 = v153;
    if ( !v153 )
    {
      v36 = 0x80;
      if ( unk_1C0222703 >= 0 )
      {
LABEL_309:
        v35 = *(__int64 **)&v289.Id;
        v5 = -1073741670;
        v15 = *(_QWORD *)&EventDescriptor.Id;
        v11 = 0LL;
        goto LABEL_42;
      }
      v155 = L"session state hop by hop options (IPNG)";
LABEL_308:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v154, v155);
      goto LABEL_309;
    }
    memmove(v153, *((const void **)v3 + 8), v3[18]);
    v15 = *(_QWORD *)&EventDescriptor.Id;
    v156 = (*(__int64 (__fastcall **)(void *, _QWORD, __int16 *, __int16 *, __int64 *))(*(_QWORD *)&EventDescriptor.Id
                                                                                      + 232LL))(
             v147,
             v3[18],
             &v295,
             v294,
             v2 + 10);
    v11 = 0LL;
    v5 = v156;
    if ( v156 >= 0 )
    {
      v145 = v294[0];
      v146 = v295;
LABEL_298:
      v148 = *((_WORD *)v2 + 33) + *(_WORD *)(*(_QWORD *)(v10 + 40) + 40LL) + v145;
      if ( *(_WORD *)(v15 + 19684) > v148 )
      {
        v149 = (void *)v2[7];
        v2[7] = (__int64)v147;
        *((_WORD *)v2 + 26) = v145;
        *((_WORD *)v2 + 32) = v146;
        if ( !v149 )
        {
LABEL_302:
          v151 = (_DWORD *)*((_QWORD *)v3 + 1);
          if ( v151 )
          {
            v152 = *((unsigned __int16 *)v2 + 26) + *((unsigned __int16 *)v2 + 33);
            *((_BYTE *)v3 + 129) = 1;
            v3[36] = v152;
            v3[33] = v151[23] - v148;
            v3[34] = *(unsigned __int16 *)(v15 + 19684) - v148;
            *((_WORD *)v3 + 70) = v148
                                + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v151 + 8LL) + 48LL) + 8LL);
          }
          *((_BYTE *)v3 + 128) = 1;
          goto LABEL_132;
        }
        v150 = v149;
LABEL_301:
        ExFreePoolWithTag(v150, 0);
        v11 = 0LL;
        goto LABEL_302;
      }
      goto LABEL_313;
    }
    goto LABEL_312;
  }
  v50 = v49 - 1;
  if ( v50 )
  {
    v51 = v50 - 1;
    if ( v51 )
    {
      v52 = v51 - 1;
      if ( v52 )
      {
        v53 = v52 - 5;
        if ( v53 )
        {
          v54 = v53 - 1;
          if ( !v54 )
          {
LABEL_90:
            if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
            {
              goto LABEL_518;
            }
            v55 = v3[18];
            if ( !v55 )
            {
              goto LABEL_519;
            }
            v56 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
            if ( v55 < 4 )
            {
              v57 = *v56;
            }
            else
            {
              v57 = *(_DWORD *)v56;
            }
            if ( v57 == -1 )
            {
              LOWORD(v57) = 255;
              goto LABEL_96;
            }
            if ( v57 < 0x100 )
            {
LABEL_96:
              *((_WORD *)v2 + 20) = v57;
LABEL_109:
              v35 = *(__int64 **)&v289.Id;
LABEL_110:
              v15 = *(_QWORD *)&EventDescriptor.Id;
              goto LABEL_111;
            }
LABEL_281:
            v5 = -1073741811;
            goto LABEL_109;
          }
          v85 = v54 - 1;
          if ( !v85 )
          {
            goto LABEL_167;
          }
          v86 = v85 - 1;
          if ( !v86 )
          {
            v15 = *(_QWORD *)&EventDescriptor.Id;
            if ( (*(_BYTE *)(v1[5] + 14) & 1) == 0 )
            {
              v87 = v3[18];
              if ( *(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
              {
                if ( v87 >= 0x14 )
                {
                  InterfaceList = IppProcessJoinRequest(
                                    v10,
                                    (__int64)v2,
                                    128LL,
                                    *(_DWORD *)(*((_QWORD *)v3 + 8) + 16LL),
                                    *((void **)v3 + 8),
                                    *((_QWORD *)v3 + 12),
                                    *((_QWORD *)v3 + 13));
                  goto LABEL_157;
                }
              }
              else if ( v87 >= 8 )
              {
                v88 = (unsigned int *)*((_QWORD *)v3 + 8);
                v89 = IppGetInterfaceIndexFromSocketOption(v10, v88 + 1, &v291);
                v11 = 0LL;
                v5 = v89;
                if ( v89 < 0 )
                {
                  goto LABEL_595;
                }
                InterfaceList = IppProcessJoinRequest(
                                  v10,
                                  (__int64)v2,
                                  v90,
                                  v291,
                                  v88,
                                  *((_QWORD *)v3 + 12),
                                  *((_QWORD *)v3 + 13));
LABEL_157:
                v5 = InterfaceList;
LABEL_158:
                v35 = v1;
                goto LABEL_159;
              }
              goto LABEL_247;
            }
LABEL_246:
            v5 = -1073741811;
LABEL_248:
            v35 = v1;
LABEL_252:
            v36 = 0x80;
            goto LABEL_42;
          }
          if ( v86 == 1 )
          {
            v15 = *(_QWORD *)&EventDescriptor.Id;
            if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
            {
              goto LABEL_246;
            }
            v132 = v3[18];
            if ( *(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
            {
              if ( v132 >= 0x14 )
              {
                v136 = (_DWORD *)*((_QWORD *)v3 + 8);
                v135 = v136[4];
LABEL_255:
                InterfaceList = IppProcessLeaveRequest(v10, (__int64)v2, v135, v136);
                goto LABEL_157;
              }
            }
            else if ( v132 >= 8 )
            {
              v133 = (_DWORD *)*((_QWORD *)v3 + 8);
              v134 = IppGetInterfaceIndexFromSocketOption(v10, v133 + 1, &v291);
              v11 = 0LL;
              v5 = v134;
              if ( v134 < 0 )
              {
                goto LABEL_595;
              }
              v135 = v291;
              v136 = v133;
              goto LABEL_255;
            }
LABEL_247:
            v5 = -1073741789;
            goto LABEL_248;
          }
          goto LABEL_462;
        }
        if ( (*(_BYTE *)(v1[5] + 14) & 1) == 0 )
        {
          if ( v3[18] >= 4 )
          {
            v67 = (unsigned int *)*((_QWORD *)v3 + 8);
            v68 = *v67;
            v291 = v68;
            if ( !v68 )
            {
              v72 = 0LL;
LABEL_128:
              v73 = (void *)v2[1];
              if ( v73 )
              {
                IppDereferenceInterface(v73);
                v11 = 0LL;
              }
              v2[1] = (__int64)v72;
              *((_DWORD *)v2 + 26) = **((_DWORD **)v3 + 8);
              goto LABEL_131;
            }
            v15 = *(_QWORD *)&EventDescriptor.Id;
            if ( *(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
            {
              goto LABEL_121;
            }
            v69 = IppGetInterfaceIndexFromSocketOption(v10, v67, &v291);
            v11 = 0LL;
            v5 = v69;
            if ( v69 >= 0 )
            {
              v68 = v291;
LABEL_121:
              v70 = KfRaiseIrql(2u);
              RtlAcquireReadLockAtDpcLevel(Context + 36);
              for ( i = (volatile signed __int32 *)*((_QWORD *)Context + 20); ; i = *(volatile signed __int32 **)i )
              {
                if ( i == Context + 40 )
                {
                  v72 = 0LL;
                  goto LABEL_127;
                }
                v72 = i - 44;
                if ( *((_DWORD *)i - 42) == v68 )
                {
                  break;
                }
              }
              _InterlockedIncrement(v72 + 38);
LABEL_127:
              _InterlockedDecrement(Context + 38);
              KeLowerIrql(v70);
              v11 = 0LL;
              if ( v72 )
              {
                goto LABEL_128;
              }
              v37 = Context;
LABEL_263:
              v5 = -1073741275;
LABEL_264:
              v35 = *(__int64 **)&v289.Id;
LABEL_266:
              v15 = *(_QWORD *)&EventDescriptor.Id;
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
      v137 = v3[18];
      if ( v137 )
      {
        v138 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
        if ( v137 >= 4 )
        {
          v139 = *(_DWORD *)v138;
        }
        else
        {
          v139 = *v138;
        }
        if ( v139 == -1 )
        {
          LOWORD(v139) = 255;
        }
        else if ( v139 >= 0x100 )
        {
          goto LABEL_281;
        }
        v37 = Context;
        v35 = *(__int64 **)&v289.Id;
        v15 = *(_QWORD *)&EventDescriptor.Id;
        if ( *((_WORD *)v2 + 21) == (_WORD)v139 )
        {
          goto LABEL_270;
        }
        *((_WORD *)v2 + 21) = v139;
        *((_BYTE *)v3 + 128) = 1;
LABEL_282:
        v36 = 0x80;
        goto LABEL_43;
      }
LABEL_274:
      v5 = -1073741789;
      goto LABEL_250;
    }
    v140 = v3[18];
    if ( !v140 )
    {
      goto LABEL_274;
    }
    v141 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
    if ( v140 >= 4 )
    {
      v142 = *(_DWORD *)v141;
    }
    else
    {
      v142 = *v141;
    }
    v37 = Context;
    v36 = 0x80;
    v35 = *(__int64 **)&v289.Id;
    v38 = 32;
    v15 = *(_QWORD *)&EventDescriptor.Id;
    if ( v142 < 0x100 )
    {
      *((_BYTE *)v2 + 49) = v142;
    }
    else
    {
      v5 = -1073741811;
    }
  }
  else
  {
    v143 = *(_WORD *)(v1[5] + 4);
    if ( v143 == 6 || v143 == 17 )
    {
      v15 = *(_QWORD *)&EventDescriptor.Id;
      v35 = v1;
      v36 = 0x80;
      v5 = -1073741811;
      goto LABEL_42;
    }
    v37 = Context;
    v36 = 0x80;
    v35 = *(__int64 **)&v289.Id;
    v38 = 32;
    v15 = *(_QWORD *)&EventDescriptor.Id;
    if ( v3[18] >= 4 )
    {
      *((_BYTE *)v2 + 44) = *((_BYTE *)v2 + 44) & 0xFE | (**((_DWORD **)v3 + 8) != 0);
    }
    else
    {
      v5 = -1073741789;
    }
  }
LABEL_44:
  v39 = *(_WORD *)(v35[5] + 4);
  if ( v39 == 6 )
  {
    if ( v2[7] != v11 || v2[9] != v11 )
    {
      goto LABEL_52;
    }
    v42 = v11;
    if ( (*((_BYTE *)v2 + 45) & 3) == 0 )
    {
      v42 = (*((_BYTE *)v2 + 44) & 1) == 0;
    }
    if ( !v42 )
    {
      goto LABEL_52;
    }
  }
  else
  {
    if ( v39 != 17 || v2[2] != v11 )
    {
      goto LABEL_52;
    }
    v40 = v11;
    if ( (*((_BYTE *)v2 + 45) & 2) == 0 )
    {
      v40 = (*((_BYTE *)v2 + 44) & 1) == 0;
    }
    if ( !v40 || v2[7] != v11 || v2[9] != v11 )
    {
      goto LABEL_52;
    }
  }
  if ( *((_WORD *)v2 + 21) == (_WORD)v11 )
  {
LABEL_52:
    v41 = v11;
    goto LABEL_60;
  }
  v41 = 16;
LABEL_60:
  v43 = v41 | *((_BYTE *)v2 + 45) & 0xEF;
  *((_BYTE *)v2 + 45) = v43;
  if ( *(_WORD *)(v35[5] + 4) != 17 || v2[3] != v11 || v2[4] != v11 || v2[7] != v11 || v2[9] != v11 )
  {
    goto LABEL_113;
  }
  v44 = v11;
  if ( (v43 & 2) == 0 )
  {
    v44 = (*((_BYTE *)v2 + 44) & 1) == 0;
  }
  if ( !v44 || *((_WORD *)v2 + 20) == (_WORD)v11 )
  {
LABEL_113:
    v38 = v11;
  }
  v45 = (char *)v2 + 46;
  v46 = v38 | v43 & 0xDF;
  *((_BYTE *)v2 + 45) = v46;
  if ( *(_WORD *)(v35[5] + 4) != 17 )
  {
    goto LABEL_114;
  }
  v47 = v11;
  if ( (*v45 & 6) == 0 )
  {
    v47 = ~(*((_BYTE *)v2 + 44) >> 4) & ((v46 & 0x44) == 0);
  }
  if ( !v47 )
  {
LABEL_114:
    v36 = v11;
  }
  *v45 = v36 | *v45 & 0x7F;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppGetAncillaryDataLength(v15, v2, 0LL, 0, v3 + 28);
  IppGetAncillaryDataLength(v15, v2, 0LL, 1, v3 + 29);
  v3[22] = HIDWORD(Size);
  if ( *((int *)v37 + 8) <= 0 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd(v37 + 8, 0xFFFFFFFF) == 1 )
  {
    IoQueueWorkItem(
      *((PIO_WORKITEM *)v37 + 16),
      (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)v37);
  }
  if ( v5 < 0 )
  {
    goto LABEL_196;
  }
  return (unsigned int)v5;
}
