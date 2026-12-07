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
  unsigned int *v73; // rcx
  unsigned int v74; // eax
  unsigned int v75; // eax
  unsigned int v76; // eax
  unsigned int v77; // eax
  unsigned int v78; // eax
  unsigned int *v79; // rax
  int v80; // edx
  int v81; // eax
  volatile signed __int32 *v82; // rax
  unsigned int *v83; // rbx
  unsigned int *v84; // rcx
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
  unsigned int *v102; // rax
  unsigned int *v103; // rsi
  size_t v104; // rbx
  int v105; // r9d
  __int64 v106; // rbx
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v108; // r12
  unsigned int *v109; // rax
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
  __int64 v123; // rax
  _BYTE *v124; // rax
  bool v125; // al
  __int64 v126; // rax
  __int16 v127; // cx
  unsigned __int8 v128; // al
  PVOID v129; // rcx
  _DWORD *v130; // rax
  unsigned int v131; // eax
  _DWORD *v132; // rbx
  int v133; // eax
  int v134; // r8d
  _DWORD *v135; // r9
  unsigned int v136; // eax
  unsigned __int8 *v137; // rcx
  unsigned int v138; // eax
  unsigned int v139; // eax
  unsigned __int8 *v140; // rcx
  unsigned int v141; // eax
  __int16 v142; // cx
  SIZE_T v143; // rax
  __int16 v144; // cx
  __int16 v145; // dx
  void *v146; // rbx
  unsigned __int16 v147; // di
  unsigned int *v148; // rax
  unsigned int *v149; // rcx
  _DWORD *v150; // rdx
  int v151; // ecx
  PVOID v152; // rax
  __int64 v153; // r8
  const wchar_t *v154; // r9
  int v155; // eax
  char v156; // dl
  char v157; // al
  unsigned int *v158; // rbx
  int v159; // eax
  signed int v160; // eax
  __int64 v161; // rcx
  __int64 v162; // r9
  unsigned int *v163; // rbx
  int v164; // eax
  unsigned int *v165; // rbx
  int v166; // eax
  unsigned int *v167; // rbx
  int v168; // eax
  __int64 v169; // r8
  unsigned int v170; // eax
  unsigned int v171; // eax
  SIZE_T v172; // rax
  __int16 v173; // dx
  PVOID v174; // rax
  int v175; // eax
  const wchar_t *v176; // r9
  __int64 v177; // rcx
  __int64 v178; // rdi
  signed int v179; // eax
  int *v180; // r8
  __int64 v181; // rdi
  __int64 v182; // rcx
  _WORD *v183; // rdx
  _WORD *v184; // rax
  int v185; // r8d
  unsigned int v186; // eax
  unsigned int v187; // eax
  unsigned int v188; // eax
  unsigned int v189; // eax
  unsigned int v190; // eax
  unsigned int v191; // eax
  unsigned int v192; // eax
  int v193; // ecx
  char v194; // dl
  char v195; // al
  int *v196; // r8
  __int64 v197; // rdi
  __int64 v198; // rcx
  _WORD *v199; // rdx
  _WORD *v200; // rax
  int v201; // r8d
  __int64 v202; // r8
  __int64 v203; // rdi
  __int64 v204; // rdx
  _WORD *v205; // rcx
  __int64 v206; // rdx
  int *v207; // r8
  __int64 v208; // rdi
  __int64 v209; // rcx
  _WORD *v210; // rdx
  _WORD *v211; // rax
  int v212; // r8d
  unsigned int v213; // eax
  unsigned int v214; // eax
  unsigned int v215; // eax
  unsigned int v216; // eax
  int v217; // r13d
  int *v218; // r12
  __int64 v219; // r11
  __int64 v220; // r9
  unsigned int v221; // ecx
  _DWORD *v222; // r10
  unsigned __int16 v223; // dx
  unsigned __int16 v224; // r8
  __int64 CurrentProcess; // rax
  _BYTE *ProcessImageFileName; // rax
  int v227; // eax
  __int64 v228; // rax
  __int16 v229; // cx
  unsigned __int8 AggregateFieldTypes; // al
  BOOLEAN v231; // al
  unsigned int v232; // ecx
  void *v233; // rbx
  unsigned int *v234; // rcx
  __int64 *v235; // rbx
  int IfIndex; // eax
  volatile signed __int32 *v237; // rdi
  unsigned int *v238; // rcx
  unsigned __int8 v239; // dl
  _WORD *v240; // rax
  _OWORD *v241; // r12
  __int64 v242; // r8
  _QWORD *v243; // rax
  __int64 v244; // r13
  unsigned int v245; // ebx
  __int64 v246; // rdi
  SIZE_T v247; // rdx
  PVOID v248; // rax
  unsigned int v249; // r12d
  char *v250; // r14
  __int64 v251; // rdi
  int v252; // esi
  unsigned int v253; // r15d
  __int64 v254; // r13
  __int16 v255; // bx
  unsigned __int64 v256; // rax
  __int64 v257; // r12
  __int64 v258; // rdx
  char *v259; // rax
  char *v260; // r13
  unsigned int v261; // ecx
  unsigned int v262; // esi
  __int64 v263; // rdi
  __int64 v264; // rdx
  _WORD *v265; // rcx
  signed int v266; // eax
  unsigned __int64 v267; // rdx
  __int64 v268; // rbx
  __int64 v269; // rax
  int v270; // eax
  __int64 v271; // r8
  _DWORD *v272; // rbx
  int InterfaceIndexFromSocketOption; // eax
  _QWORD *MulticastSessionState; // rax
  int v275; // r9d
  _DWORD *v276; // rdx
  void *v277; // rcx
  const wchar_t *v278; // r9
  __int64 v279; // rbx
  volatile signed __int32 *Interface; // rax
  unsigned int *v281; // rax
  signed int v282; // eax
  __int64 v283; // rcx
  int v284; // edi
  __int64 UserDataCount; // [rsp+28h] [rbp-E0h]
  volatile signed __int32 *Context; // [rsp+58h] [rbp-B0h]
  EVENT_DESCRIPTOR v287; // [rsp+60h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-98h] BYREF
  int v289; // [rsp+80h] [rbp-88h] BYREF
  bool v290; // [rsp+84h] [rbp-84h] BYREF
  _DWORD *v291; // [rsp+88h] [rbp-80h]
  __int16 v292[2]; // [rsp+90h] [rbp-78h] BYREF
  __int16 v293; // [rsp+94h] [rbp-74h] BYREF
  __int16 v294[2]; // [rsp+98h] [rbp-70h] BYREF
  size_t Size; // [rsp+9Ch] [rbp-6Ch] BYREF
  __int16 v296; // [rsp+A4h] [rbp-64h] BYREF
  signed int v297; // [rsp+A8h] [rbp-60h] BYREF
  PVOID Object; // [rsp+B0h] [rbp-58h] BYREF
  PVOID v299; // [rsp+B8h] [rbp-50h]
  unsigned int v300; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int **v301; // [rsp+C8h] [rbp-40h] BYREF
  int v302; // [rsp+D0h] [rbp-38h] BYREF
  signed int v303; // [rsp+D4h] [rbp-34h] BYREF
  int v304; // [rsp+D8h] [rbp-30h] BYREF
  int v305; // [rsp+DCh] [rbp-2Ch] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-28h] BYREF
  PVOID P; // [rsp+F8h] [rbp-10h] BYREF
  PVOID v308; // [rsp+100h] [rbp-8h] BYREF
  __int64 v309; // [rsp+108h] [rbp+0h] BYREF
  __int64 v310; // [rsp+110h] [rbp+8h] BYREF
  __int64 v311; // [rsp+118h] [rbp+10h] BYREF
  __int64 v312; // [rsp+120h] [rbp+18h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+128h] [rbp+20h] BYREF
  void *v314; // [rsp+138h] [rbp+30h]
  int v315; // [rsp+140h] [rbp+38h]
  int v316; // [rsp+144h] [rbp+3Ch]
  __int64 *v317; // [rsp+148h] [rbp+40h]
  __int64 v318; // [rsp+150h] [rbp+48h]
  __int64 *v319; // [rsp+158h] [rbp+50h]
  __int64 v320; // [rsp+160h] [rbp+58h]
  char v321[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v322; // [rsp+178h] [rbp+70h]
  __int64 v323; // [rsp+180h] [rbp+78h]
  bool *v324; // [rsp+188h] [rbp+80h]
  __int64 v325; // [rsp+190h] [rbp+88h]
  __int16 *v326; // [rsp+198h] [rbp+90h]
  __int64 v327; // [rsp+1A0h] [rbp+98h]
  _EVENT_DATA_DESCRIPTOR v328; // [rsp+1A8h] [rbp+A0h] BYREF
  void *v329; // [rsp+1B8h] [rbp+B0h]
  int v330; // [rsp+1C0h] [rbp+B8h]
  int v331; // [rsp+1C4h] [rbp+BCh]
  __int64 *v332; // [rsp+1C8h] [rbp+C0h]
  __int64 v333; // [rsp+1D0h] [rbp+C8h]
  __int64 *v334; // [rsp+1D8h] [rbp+D0h]
  __int64 v335; // [rsp+1E0h] [rbp+D8h]
  char v336[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  signed int *v337; // [rsp+1F8h] [rbp+F0h]
  __int64 v338; // [rsp+200h] [rbp+F8h]
  int *v339; // [rsp+208h] [rbp+100h]
  __int64 v340; // [rsp+210h] [rbp+108h]
  int *v341; // [rsp+218h] [rbp+110h]
  __int64 v342; // [rsp+220h] [rbp+118h]
  signed int *v343; // [rsp+228h] [rbp+120h]
  __int64 v344; // [rsp+230h] [rbp+128h]
  size_t *p_Size; // [rsp+238h] [rbp+130h]
  __int64 v346; // [rsp+240h] [rbp+138h]

  v1 = *a1;
  v2 = a1[6];
  v3 = (unsigned int *)a1;
  Object = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *v1;
  v5 = 0;
  v301 = (unsigned int **)v2;
  v289 = 0;
  v297 = 0;
  v6 = *(_QWORD *)(v4 + 16);
  *(_QWORD *)&v287.Id = v1;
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
          (const EVENT_DESCRIPTOR *)&TCPIP_IP_SESSION_SOCKET_IOCTL_FAILURE,
          &MICROSOFT_TCPIP_PROVIDER,
          v3[15],
          UserDataCount);
      }
    }
    else if ( (unk_1C022270D & 1) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        (const EVENT_DESCRIPTOR *)&TCPIP_IP_SESSION_SOCKET_OPT_FAILURE,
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
        v299 = v16;
        v291 = v17;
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
                    v308 = 0LL;
                    LODWORD(v301) = 0;
                    v300 = 0;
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
                        v277 = v24;
LABEL_586:
                        ExFreePoolWithTag(v277, 0);
LABEL_36:
                        v17 = v291;
LABEL_37:
                        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 14, &LockHandle);
                        v11 = 0LL;
                        while ( *((_DWORD *)v2 + 30) )
                        {
                          ;
                        }
                        v35 = *(__int64 **)&v287.Id;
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
                          memmove(Pool2, (char *)v299 + 8, (unsigned int)(16 * v19));
                          v5 = IppCreateSortedAddressPairs(
                                 (int *)Context,
                                 &P,
                                 &v301,
                                 (__int64)v24,
                                 v19,
                                 &v308,
                                 (int *)&v300);
                          if ( v5 >= 0 )
                          {
                            if ( P )
                            {
                              ExFreePoolWithTag(P, 0);
                            }
                            v28 = v300;
                            v29 = v308;
                            v30 = v291;
                            if ( v300 )
                            {
                              v31 = v291 + 2;
                              v32 = v300;
                              v33 = (unsigned int *)((char *)v308 + 4);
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
                          v277 = v27;
                          goto LABEL_586;
                        }
                      }
                      ExFreePoolWithTag(v24, 0);
                      if ( unk_1C0222703 < 0 )
                      {
                        v278 = L"input address list copy (IPNG)";
LABEL_591:
                        McTemplateK0z_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCPIP_MEMORY_FAILURES,
                          v22,
                          v278);
                      }
                    }
                    else if ( unk_1C0222703 < 0 )
                    {
                      v278 = L"input flat address list (IPNG)";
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
        v35 = *(__int64 **)&v287.Id;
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
              LOBYTE(v279) = **((_BYTE **)v3 + 8);
              if ( (unsigned __int8)v279 <= 3u )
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
                  v281 = (unsigned int *)v2[4];
                  if ( !v281 || v281 == (unsigned int *)v108 )
                  {
                    v5 = WfpAleAuthorizePromiscuousMode(*((_QWORD *)v3 + 15), (unsigned __int8)v279);
                    v110 = v108;
                    if ( v5 < 0 )
                    {
                      goto LABEL_214;
                    }
                    v282 = IppAddAllMulticastReference(
                             (__int64)v108,
                             (unsigned __int8)v279,
                             *((_QWORD *)v3 + 12),
                             *((_QWORD *)v3 + 13));
                    v283 = v2[4];
                    v11 = 0LL;
                    v5 = v282;
                    if ( v283 )
                    {
                      v284 = IppRemoveAllMulticastReference(
                               v283,
                               *((unsigned __int8 *)v2 + 51),
                               *((_QWORD *)v3 + 12),
                               *((_QWORD *)v3 + 13));
                      IppDereferenceInterface((PVOID)v2[4]);
                      if ( v284 == 259 )
                      {
                        v5 = 259;
                      }
                      v11 = 0LL;
                    }
                    *((_BYTE *)v2 + 51) = v279;
                    if ( (_BYTE)v279 )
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
              v279 = **((_QWORD **)v3 + 8);
              if ( (int)v279 <= 3 )
              {
                Interface = IppFindInterfaceByIndex(v10, SHIDWORD(v279));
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
          v109 = (unsigned int *)v2[3];
          if ( !v109 || v109 == (unsigned int *)v108 )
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
            v272 = (_DWORD *)*((_QWORD *)v3 + 8);
            InterfaceIndexFromSocketOption = IppGetInterfaceIndexFromSocketOption(v10, v272 + 1, &v289);
            v11 = 0LL;
            v5 = InterfaceIndexFromSocketOption;
            if ( InterfaceIndexFromSocketOption >= 0 )
            {
              if ( v2
                && (MulticastSessionState = IppFindMulticastSessionState((__int64)v2, v10, v272, v289),
                    v11 = 0LL,
                    MulticastSessionState) )
              {
                v275 = *((_DWORD *)MulticastSessionState + 12);
                HIDWORD(Size) = 4 * v275 + 16;
                if ( v3[22] >= HIDWORD(Size) )
                {
                  v276 = (_DWORD *)*((_QWORD *)v3 + 10);
                  *v276 = *v272;
                  v276[1] = v272[1];
                  v276[2] = *((_DWORD *)MulticastSessionState + 6);
                  v276[3] = v275;
                  IppGetMulticastSessionStateSourceList((__int64)MulticastSessionState, (__int64)(v276 + 4));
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
          v267 = v3[18];
          v15 = *(_QWORD *)&EventDescriptor.Id;
          if ( (unsigned int)v267 >= 0x10 && !*(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
          {
            v268 = *((_QWORD *)v3 + 8);
            v269 = *(unsigned int *)(v268 + 12);
            if ( (unsigned int)v269 > 0x1FFFFFD )
            {
              v5 = -1073741670;
LABEL_566:
              v35 = v1;
              goto LABEL_111;
            }
            if ( v267 >= 4 * v269 + 16 )
            {
              v270 = IppGetInterfaceIndexFromSocketOption(v10, (unsigned int *)(v268 + 4), &v289);
              v11 = 0LL;
              v5 = v270;
              if ( v270 >= 0 )
              {
                InterfaceList = IppProcessSetMulticastFilter(
                                  v10,
                                  (__int64)v2,
                                  v271,
                                  v289,
                                  (void *)v268,
                                  *(_DWORD *)(v268 + 8),
                                  *(_DWORD *)(v268 + 12),
                                  (void *)(v268 + 16),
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
          v256 = v3[18];
          if ( (unsigned int)v256 < 0x90 )
          {
            goto LABEL_518;
          }
          v257 = *((_QWORD *)v3 + 8);
          v258 = *(unsigned int *)(v257 + 140);
          if ( (unsigned int)v258 > 0x1FFFFFD )
          {
            v5 = -1073741670;
            goto LABEL_179;
          }
          if ( v256 < (v258 << 7) + 144 )
          {
            goto LABEL_518;
          }
          if ( (_DWORD)v258 )
          {
            v259 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7 * (unsigned int)v258, 'gnpI');
            v11 = 0LL;
            v260 = v259;
            if ( !v259 )
            {
LABEL_532:
              v36 = 0x80;
              if ( unk_1C0222703 >= 0 )
              {
                goto LABEL_386;
              }
              v176 = L"session state source list (IPNG)";
              goto LABEL_385;
            }
          }
          else
          {
            v260 = 0LL;
          }
          v261 = *(_DWORD *)(v257 + 140);
          v262 = 0;
          v263 = 4LL;
          if ( v261 )
          {
            do
            {
              v264 = 2LL;
              v265 = (_WORD *)(((unsigned __int64)v262 << 7) + v257 + 144);
              if ( *v265 != 2 )
              {
                v264 = 4LL;
              }
              memmove(&v260[(unsigned int)Size * v262], &v265[v264], (unsigned int)Size);
              v261 = *(_DWORD *)(v257 + 140);
              ++v262;
            }
            while ( v262 < v261 );
            v3 = (unsigned int *)Object;
          }
          if ( *(_WORD *)(v257 + 8) != 2 )
          {
            v263 = 8LL;
          }
          v37 = Context;
          v266 = IppProcessSetMulticastFilter(
                   (__int64)Context,
                   (__int64)v2,
                   v14,
                   *(_DWORD *)v257,
                   (void *)(v257 + 8 + v263),
                   *(_DWORD *)(v257 + 136),
                   v261,
                   v260,
                   *((_QWORD *)v3 + 12),
                   *((_QWORD *)v3 + 13));
          v11 = 0LL;
          v5 = v266;
          if ( *(_DWORD *)(v257 + 140) )
          {
            ExFreePoolWithTag(v260, 0);
            v11 = 0LL;
            goto LABEL_264;
          }
          goto LABEL_268;
        case 0x8004747F:
          if ( v3[18] < 0x90 )
          {
            goto LABEL_518;
          }
          v240 = (_WORD *)*((_QWORD *)v3 + 8);
          v299 = v240;
          if ( v2 )
          {
            v241 = v240 + 4;
            v242 = 4LL;
            if ( v240[4] != 2 )
            {
              v242 = 8LL;
            }
            v37 = Context;
            v243 = IppFindMulticastSessionState((__int64)v2, (__int64)Context, (char *)v241 + v242, *(_DWORD *)v240);
            v11 = 0LL;
            v244 = (__int64)v243;
            if ( v243 )
            {
              v245 = *((_DWORD *)v243 + 12);
              HIDWORD(Size) = (v245 << 7) + 144;
              if ( v3[22] >= HIDWORD(Size) )
              {
                v246 = *((_QWORD *)v3 + 10);
                v247 = (unsigned int)Size * v245;
                *(_DWORD *)v246 = *(_DWORD *)v299;
                *(_OWORD *)(v246 + 8) = *v241;
                *(_OWORD *)(v246 + 24) = v241[1];
                *(_OWORD *)(v246 + 40) = v241[2];
                *(_OWORD *)(v246 + 56) = v241[3];
                *(_OWORD *)(v246 + 72) = v241[4];
                *(_OWORD *)(v246 + 88) = v241[5];
                *(_OWORD *)(v246 + 104) = v241[6];
                *(_OWORD *)(v246 + 120) = v241[7];
                *(_DWORD *)(v246 + 136) = *((_DWORD *)v243 + 6);
                *(_DWORD *)(v246 + 140) = v245;
                v248 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v247, 'gnpI');
                v11 = 0LL;
                v299 = v248;
                if ( v248 )
                {
                  IppGetMulticastSessionStateSourceList(v244, (__int64)v248);
                  v249 = 0;
                  if ( v245 )
                  {
                    v250 = (char *)v299;
                    v251 = v246 + 144;
                    v252 = Size;
                    v253 = v245;
                    do
                    {
                      v254 = v252 * v249;
                      v255 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)&EventDescriptor.Id + 16LL) + 4LL);
                      memset((void *)(v251 + 2), 0, 0x7EuLL);
                      *(_WORD *)v251 = v255;
                      if ( v255 == 2 )
                      {
                        *(_DWORD *)(v251 + 4) = *(_DWORD *)&v250[v254];
                      }
                      else
                      {
                        *(_OWORD *)(v251 + 8) = *(_OWORD *)&v250[v254];
                      }
                      ++v249;
                      v251 += 128LL;
                    }
                    while ( v249 < v253 );
                    v5 = v297;
                    v3 = (unsigned int *)Object;
                    v2 = (__int64 *)v301;
                  }
                  ExFreePoolWithTag(v299, 0);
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
    v213 = v13 - 70;
    if ( !v213 )
    {
      if ( *(_WORD *)(v1[5] + 4) == 6 )
      {
        goto LABEL_249;
      }
      v37 = Context;
      v35 = *(__int64 **)&v287.Id;
      v15 = *(_QWORD *)&EventDescriptor.Id;
      if ( v3[18] >= 4 )
      {
        *((_BYTE *)v2 + 46) = *((_BYTE *)v2 + 46) & 0xFB | (**((_DWORD **)v3 + 8) != 0 ? 4 : 0);
        goto LABEL_282;
      }
      goto LABEL_322;
    }
    v214 = v213 - 1;
    if ( !v214 )
    {
      if ( (*((_BYTE *)v2 + 45) & 8) == 0 )
      {
        if ( v3[18] )
        {
          v239 = **((_BYTE **)v3 + 8);
          if ( v239 < 4u )
          {
            v35 = *(__int64 **)&v287.Id;
            if ( ((v239 - 1) & 0xFD) != 0 )
            {
              if ( v239 == 2 )
              {
                *((_BYTE *)v2 + 44) &= ~4u;
              }
              else
              {
                *((_BYTE *)v2 + 44) ^= (*((_BYTE *)v2 + 44) ^ (2
                                                             * *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v287.Id + 40LL) + 14LL))) & 4;
              }
            }
            else
            {
              *((_BYTE *)v2 + 44) |= 4u;
            }
            *((_BYTE *)v2 + 46) ^= (*((_BYTE *)v2 + 46) ^ (16 * v239)) & 0x30;
            goto LABEL_110;
          }
          v5 = -1073741811;
          goto LABEL_260;
        }
        goto LABEL_274;
      }
      goto LABEL_249;
    }
    v215 = v214 - 3;
    if ( !v215 )
    {
      v231 = IoIs32bitProcess(0LL);
      v232 = v3[18];
      v11 = 0LL;
      if ( v231 )
      {
        if ( v232 < 4 )
        {
          v5 = -1073741789;
          goto LABEL_131;
        }
        v233 = (void *)**((unsigned int **)v3 + 8);
      }
      else
      {
        if ( v232 < 8 )
        {
          goto LABEL_488;
        }
        v233 = (void *)**((_QWORD **)v3 + 8);
      }
      if ( v233 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        Object = 0LL;
        v5 = ObReferenceObjectByHandle(v233, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
        if ( v5 >= 0 )
        {
          v235 = (__int64 *)Object;
          if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
          {
            IfIndex = NetioNrtGetIfIndex(v235[3]);
            v289 = IfIndex;
            if ( IfIndex && (v237 = IppFindInterfaceByIndex(v10, IfIndex)) != 0LL )
            {
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 14, &LockHandle);
              while ( *((_DWORD *)v2 + 30) )
              {
                ;
              }
              v238 = (unsigned int *)v2[2];
              if ( v238 )
              {
                IppDereferenceInterface(v238);
              }
              v2[2] = (__int64)v237;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v235 = (__int64 *)Object;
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
          ObfDereferenceObject(v235);
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 14, &LockHandle);
        v11 = 0LL;
        while ( *((_DWORD *)v2 + 30) )
        {
          ;
        }
        goto LABEL_131;
      }
      v234 = (unsigned int *)v2[2];
      if ( v234 )
      {
        IppDereferenceInterface(v234);
        v11 = 0LL;
        v2[2] = 0LL;
        goto LABEL_131;
      }
      goto LABEL_267;
    }
    v216 = v215 - 1;
    if ( !v216 )
    {
      if ( *(_WORD *)(v1[5] + 4) != 17 )
      {
        goto LABEL_249;
      }
      v37 = Context;
      v36 = 0x80;
      v35 = *(__int64 **)&v287.Id;
      v38 = 32;
      v15 = *(_QWORD *)&EventDescriptor.Id;
      if ( v3[18] < 4 )
      {
        goto LABEL_420;
      }
      v194 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
      v195 = *((_BYTE *)v2 + 46) & 0xBF;
      goto LABEL_421;
    }
    if ( v216 != 1 )
    {
      goto LABEL_462;
    }
    v217 = *((_DWORD *)v2 + 27);
    if ( v3[18] < 4 )
    {
      v5 = -1073741789;
      v218 = (int *)(*(_QWORD *)&EventDescriptor.Id + 24LL);
LABEL_469:
      if ( (unsigned int)dword_1C021B798 > 5 && tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
      {
        v311 = 1LL;
        v332 = &v311;
        v334 = &v312;
        v333 = 8LL;
        v312 = 0x2000000LL;
        v335 = 8LL;
        CurrentProcess = PsGetCurrentProcess();
        ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(CurrentProcess);
        tlgCreate1Sz_char((__int64)&v336, ProcessImageFileName);
        v303 = v5;
        v337 = &v303;
        v11 = 0LL;
        v227 = *v218;
        v35 = *(__int64 **)&v287.Id;
        v304 = v227;
        v339 = &v304;
        v341 = &v305;
        v297 = *((_DWORD *)v2 + 27);
        v343 = &v297;
        v228 = *(_QWORD *)(*(_QWORD *)&v287.Id + 40LL);
        v338 = 4LL;
        v340 = 4LL;
        v305 = v217;
        v342 = 4LL;
        v344 = 4LL;
        v229 = *(_WORD *)(v228 + 4);
        p_Size = &Size;
        *(_DWORD *)&v287.Level = 5;
        v287.Keyword = 0x400000000000LL;
        v328.Ptr = (ULONGLONG)off_1C021B7A0;
        LOWORD(Size) = v229;
        v346 = 2LL;
        *(_DWORD *)&v287.Id = 184549376;
        v328.Size = *(unsigned __int16 *)off_1C021B7A0;
        v329 = &unk_1C01EA708;
        v328.Reserved = 2;
        v330 = 104;
        v331 = 1;
        LODWORD(v291) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021B7C0 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&v328);
          if ( AggregateFieldTypes )
          {
            InsertEventEntryInLookUpTable(
              (__int64)&dword_1C021B798,
              (__int128 *)&v287,
              0xAu,
              (unsigned __int8 *)&v328,
              AggregateFieldTypes);
          }
          else
          {
            EtwWriteTransfer(qword_1C021B7B8, &v287, 0LL, 0LL, 0xAu, &v328);
          }
          goto LABEL_340;
        }
        v37 = Context;
        goto LABEL_266;
      }
      goto LABEL_267;
    }
    v219 = *(_QWORD *)&EventDescriptor.Id;
    v220 = *(_QWORD *)&EventDescriptor.Id + 24LL;
    v221 = **((_DWORD **)v3 + 8);
    if ( *(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
    {
      if ( v221 >= 0x500 )
      {
        goto LABEL_465;
      }
      v5 = -1073741811;
      v218 = (int *)(*(_QWORD *)&EventDescriptor.Id + 24LL);
    }
    else
    {
      v218 = (int *)(*(_QWORD *)&EventDescriptor.Id + 24LL);
      v5 = v221 < 0x240 ? 0xC000000D : 0;
      if ( v221 >= 0x240 )
      {
LABEL_465:
        *((_DWORD *)v2 + 27) = v221;
        v218 = (int *)v220;
        v222 = (_DWORD *)*((_QWORD *)v3 + 1);
        if ( v222 && v221 < v222[23] )
        {
          v223 = *((_WORD *)v2 + 26) + *((_WORD *)v2 + 33);
          v224 = *(_WORD *)(*((_QWORD *)Context + 5) + 40LL) + v223;
          *((_BYTE *)v3 + 129) = 1;
          v3[33] = *((_DWORD *)v2 + 27) - v224;
          v3[36] = v223;
          v3[34] = *(unsigned __int16 *)(v219 + 19684) - v224;
          *((_WORD *)v3 + 70) = v224
                              + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v222 + 8LL) + 48LL) + 8LL);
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
    v35 = *(__int64 **)&v287.Id;
    v38 = 32;
    v15 = *(_QWORD *)&EventDescriptor.Id;
    if ( v3[18] < 4 )
    {
      goto LABEL_420;
    }
    v194 = **((_DWORD **)v3 + 8) != 0 ? 2 : 0;
    v195 = *((_BYTE *)v2 + 46) & 0xFD;
LABEL_421:
    *((_BYTE *)v2 + 46) = v195 | v194;
    goto LABEL_44;
  }
  if ( v13 > 0x18 )
  {
    if ( v13 > 0x29 )
    {
      v186 = v13 - 42;
      if ( !v186 )
      {
        if ( (*(_BYTE *)(v1[5] + 14) & 1) != 0 )
        {
          goto LABEL_249;
        }
        if ( v3[18] < 0x88 )
        {
          goto LABEL_274;
        }
        v161 = *((_QWORD *)v3 + 8);
        v162 = 4LL;
        if ( *(_WORD *)(v161 + 8) != 2 )
        {
          v162 = 8LL;
        }
        v160 = IppProcessLeaveRequest(v10, (__int64)v2, *(_DWORD *)v161, (const void *)(v161 + 8 + v162));
LABEL_336:
        v5 = v160;
LABEL_338:
        v35 = v1;
LABEL_340:
        v15 = *(_QWORD *)&EventDescriptor.Id;
        goto LABEL_159;
      }
      v187 = v186 - 1;
      if ( v187 )
      {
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
              if ( !v191 )
              {
                if ( *(_WORD *)(v1[5] + 4) == 6 )
                {
                  goto LABEL_249;
                }
                v37 = Context;
                v36 = 0x80;
                v35 = *(__int64 **)&v287.Id;
                v15 = *(_QWORD *)&EventDescriptor.Id;
                if ( v3[18] >= 4 )
                {
                  *((_BYTE *)v2 + 45) = *((_BYTE *)v2 + 45) & 0x7F | (**((_DWORD **)v3 + 8) != 0 ? 0x80 : 0);
                  goto LABEL_43;
                }
                goto LABEL_323;
              }
              v192 = v191 - 3;
              if ( v192 )
              {
                if ( v192 == 1 )
                {
                  if ( *(_WORD *)(v1[5] + 4) == 6 )
                  {
                    goto LABEL_249;
                  }
                  if ( v3[18] >= 4 )
                  {
                    v193 = **((_DWORD **)v3 + 8);
                    if ( !v193 || (*((_BYTE *)v2 + 44) & 8) == 0 )
                    {
                      *((_BYTE *)v2 + 46) = *((_BYTE *)v2 + 46) & 0xF7 | (v193 != 0 ? 8 : 0);
                      goto LABEL_109;
                    }
                    goto LABEL_327;
                  }
LABEL_258:
                  v5 = -1073741789;
LABEL_260:
                  v35 = *(__int64 **)&v287.Id;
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
              v35 = *(__int64 **)&v287.Id;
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
            v196 = (int *)*((_QWORD *)v3 + 8);
            v197 = 2LL;
            v198 = 2LL;
            v199 = v196 + 2;
            v200 = v196 + 34;
            v201 = *v196;
            if ( *v200 != 2 )
            {
              v198 = 4LL;
            }
            if ( *v199 != 2 )
            {
              v197 = 4LL;
            }
            v179 = IppProcessDropSource(v10, (__int64)v2, v201, &v199[v197], (__int64)&v200[v198]);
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
            v202 = *((_QWORD *)v3 + 8);
            v203 = 2LL;
            v204 = 4LL;
            v205 = (_WORD *)(v202 + 8);
            if ( *(_WORD *)(v202 + 136) != 2 )
            {
              v204 = 8LL;
            }
            v206 = v202 + 136 + v204;
            if ( *v205 != 2 )
            {
              v203 = 4LL;
            }
            v179 = IppProcessAddSource(
                     v10,
                     (__int64)v2,
                     v202,
                     *(_DWORD *)v202,
                     &v205[v203],
                     v206,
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
          v207 = (int *)*((_QWORD *)v3 + 8);
          v208 = 2LL;
          v209 = 2LL;
          v210 = v207 + 2;
          v211 = v207 + 34;
          v212 = *v207;
          if ( *v211 != 2 )
          {
            v209 = 4LL;
          }
          if ( *v210 != 2 )
          {
            v208 = 4LL;
          }
          v179 = IppProcessUnblockSource(v10, (__int64)v2, v212, &v210[v208], (__int64)&v211[v209]);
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
        v180 = (int *)*((_QWORD *)v3 + 8);
        v181 = 2LL;
        v182 = 2LL;
        v183 = v180 + 2;
        v184 = v180 + 34;
        v185 = *v180;
        if ( *v184 != 2 )
        {
          v182 = 4LL;
        }
        if ( *v183 != 2 )
        {
          v181 = 4LL;
        }
        v179 = IppProcessBlockSource(v10, (__int64)v2, v185, &v183[v181], (__int64)&v184[v182]);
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
          v35 = *(__int64 **)&v287.Id;
          v38 = 32;
          v15 = *(_QWORD *)&EventDescriptor.Id;
          if ( v3[18] >= 4 )
          {
            v156 = **((_DWORD **)v3 + 8) != 0 ? 0x40 : 0;
            v157 = *((_BYTE *)v2 + 44) & 0xBF;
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
                  v289 = v117;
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
                v35 = *(__int64 **)&v287.Id;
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
                v289 = v80;
                if ( v80 )
                {
                  if ( !*(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
                  {
                    v81 = IppGetInterfaceIndexFromSocketOption(v10, v79, &v289);
                    v11 = 0LL;
                    v5 = v81;
                    if ( v81 < 0 )
                    {
                      goto LABEL_594;
                    }
                    v80 = v289;
                  }
                  v82 = IppFindInterfaceByIndex(v10, v80);
                  v11 = 0LL;
                  v83 = (unsigned int *)v82;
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
                v84 = (unsigned int *)v2[2];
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
            v170 = v78 - 1;
            if ( !v170 )
            {
              v172 = v3[18];
              v173 = 0;
              v294 = 0;
              if ( (_DWORD)v172 )
              {
                v174 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v172, 'gnpI');
                v146 = v174;
                if ( !v174 )
                {
                  v36 = 0x80;
                  if ( unk_1C0222703 >= 0 )
                  {
                    goto LABEL_309;
                  }
                  v154 = L"session state routing header (IPNG)";
                  goto LABEL_308;
                }
                memmove(v174, *((const void **)v3 + 8), v3[18]);
                v15 = *(_QWORD *)&EventDescriptor.Id;
                v175 = (*(__int64 (__fastcall **)(void *, _QWORD, __int16 *, unsigned int **))(*(_QWORD *)&EventDescriptor.Id
                                                                                             + 328LL))(
                         v146,
                         v3[18],
                         &v294,
                         (unsigned int **)v2 + 10);
                v11 = 0LL;
                v5 = v175;
                if ( v175 < 0 )
                {
LABEL_312:
                  ExFreePoolWithTag(v146, 0);
                  goto LABEL_158;
                }
                v173 = v294;
              }
              else
              {
                v15 = *(_QWORD *)&EventDescriptor.Id;
                v146 = 0LL;
              }
              v147 = v173 + *((_WORD *)v2 + 26) + *(_WORD *)(*(_QWORD *)(v10 + 40) + 40LL);
              if ( *(_WORD *)(v15 + 19684) > v147 )
              {
                v149 = (unsigned int *)v2[9];
                v2[9] = (__int64)v146;
                *((_WORD *)v2 + 33) = v173;
                if ( !v149 )
                {
                  goto LABEL_302;
                }
                goto LABEL_301;
              }
LABEL_313:
              v5 = -1073741811;
              ExFreePoolWithTag(v146, 0);
              v11 = 0LL;
              goto LABEL_132;
            }
            v171 = v170 - 6;
            if ( v171 )
            {
              if ( v171 != 2 )
              {
                goto LABEL_462;
              }
              if ( *(_WORD *)(v1[5] + 4) == 6 )
              {
                goto LABEL_249;
              }
              v37 = Context;
              v36 = 0x80;
              v35 = *(__int64 **)&v287.Id;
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
            v35 = *(__int64 **)&v287.Id;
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
            v35 = *(__int64 **)&v287.Id;
            v15 = *(_QWORD *)&EventDescriptor.Id;
            goto LABEL_322;
          }
          v98 = **((_DWORD **)v3 + 8);
          v289 = v98;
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
          v102 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * (int)v101 + 8, 'gnpI');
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
            v35 = *(__int64 **)&v287.Id;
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
          v129 = (PVOID)*v2;
          if ( !**((_DWORD **)v3 + 8) )
          {
            if ( v129 )
            {
              ExFreePoolWithTag(v129, 0);
              v11 = 0LL;
              *v2 = 0LL;
            }
            goto LABEL_195;
          }
          if ( v129 )
          {
            goto LABEL_109;
          }
          v130 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4uLL, 'gnpI');
          v11 = 0LL;
          v36 = 0x80;
          if ( v130 )
          {
            *v130 = 0;
            *v2 = (__int64)v130;
LABEL_236:
            v35 = *(__int64 **)&v287.Id;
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
        v176 = L"session state interface list (IPNG)";
LABEL_385:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, v176);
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
      v177 = *((_QWORD *)v3 + 8);
      v178 = 4LL;
      if ( *(_WORD *)(v177 + 8) != 2 )
      {
        v178 = 8LL;
      }
      v179 = IppProcessJoinRequest(
               v10,
               (__int64)v2,
               128LL,
               *(_DWORD *)v177,
               (void *)(v177 + 8 + v178),
               *((_QWORD *)v3 + 12),
               *((_QWORD *)v3 + 13));
    }
    v5 = v179;
    goto LABEL_220;
  }
  if ( v13 == 24 )
  {
    if ( *(_WORD *)(v1[5] + 4) == 6 )
    {
      goto LABEL_249;
    }
    v37 = Context;
    v35 = *(__int64 **)&v287.Id;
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
              v35 = *(__int64 **)&v287.Id;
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
            v35 = *(__int64 **)&v287.Id;
            v38 = 32;
            v15 = *(_QWORD *)&EventDescriptor.Id;
            if ( v3[18] >= 4 )
            {
              v156 = **((_DWORD **)v3 + 8) != 0 ? 0x10 : 0;
              v157 = *((_BYTE *)v2 + 44) & 0xEF;
LABEL_392:
              *((_BYTE *)v2 + 44) = v157 | v156;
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
          v158 = (unsigned int *)*((_QWORD *)v3 + 8);
          v159 = IppGetInterfaceIndexFromSocketOption(v10, v158 + 2, &v289);
          v11 = 0LL;
          v5 = v159;
          if ( v159 >= 0 )
          {
            v160 = IppProcessUnblockSource(v10, (__int64)v2, v289, v158, (__int64)(v158 + 1));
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
          v163 = (unsigned int *)*((_QWORD *)v3 + 8);
          v164 = IppGetInterfaceIndexFromSocketOption(v10, v163 + 2, &v289);
          v11 = 0LL;
          v5 = v164;
          if ( v164 >= 0 )
          {
            v160 = IppProcessBlockSource(v10, (__int64)v2, v289, v163, (__int64)(v163 + 1));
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
        v165 = (unsigned int *)*((_QWORD *)v3 + 8);
        v166 = IppGetInterfaceIndexFromSocketOption(v10, v165 + 2, &v289);
        v11 = 0LL;
        v5 = v166;
        if ( v166 >= 0 )
        {
          v160 = IppProcessDropSource(v10, (__int64)v2, v289, v165, (__int64)(v165 + 1));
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
      v167 = (unsigned int *)*((_QWORD *)v3 + 8);
      v168 = IppGetInterfaceIndexFromSocketOption(v10, v167 + 2, &v289);
      v11 = 0LL;
      v5 = v168;
      if ( v168 >= 0 )
      {
        v160 = IppProcessAddSource(
                 v10,
                 (__int64)v2,
                 v169,
                 v289,
                 v167,
                 (__int64)(v167 + 1),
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
        v309 = 1LL;
        v317 = &v309;
        v319 = &v310;
        v318 = 8LL;
        v310 = 0x2000000LL;
        v320 = 8LL;
        v123 = PsGetCurrentProcess();
        v124 = (_BYTE *)PsGetProcessImageFileName(v123);
        tlgCreate1Sz_char((__int64)&v321, v124);
        v15 = *(_QWORD *)&EventDescriptor.Id;
        v35 = *(__int64 **)&v287.Id;
        v322 = &v302;
        v11 = 0LL;
        v125 = (*((_BYTE *)v2 + 44) & 4) != 0;
        v302 = *(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL);
        v290 = v125;
        v324 = &v290;
        v126 = *(_QWORD *)(*(_QWORD *)&v287.Id + 40LL);
        v323 = 4LL;
        v325 = 1LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v127 = *(_WORD *)(v126 + 4);
        v326 = &v296;
        *(_DWORD *)&EventDescriptor.Level = 5;
        EventDescriptor.Keyword = 0x400000000000LL;
        UserData.Ptr = (ULONGLONG)off_1C021B7A0;
        v296 = v127;
        v327 = 2LL;
        UserData.Size = *(unsigned __int16 *)off_1C021B7A0;
        v314 = &unk_1C01EA77C;
        UserData.Reserved = 2;
        v315 = 90;
        v316 = 1;
        LODWORD(v291) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C021B7C0 != TlgAggregateInternalRegisteredProviderEtwCallback )
        {
LABEL_593:
          v37 = Context;
          goto LABEL_270;
        }
        v128 = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&UserData);
        if ( v128 )
        {
          InsertEventEntryInLookUpTable(
            (__int64)&dword_1C021B798,
            (__int128 *)&EventDescriptor,
            8u,
            (unsigned __int8 *)&UserData,
            v128);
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
      v35 = *(__int64 **)&v287.Id;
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
    v143 = v3[18];
    v144 = 0;
    v292 = 0;
    v145 = 0;
    v293 = 0;
    if ( !(_DWORD)v143 )
    {
      v15 = *(_QWORD *)&EventDescriptor.Id;
      v146 = 0LL;
      goto LABEL_298;
    }
    v152 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v143, 'gnpI');
    v146 = v152;
    if ( !v152 )
    {
      v36 = 0x80;
      if ( unk_1C0222703 >= 0 )
      {
LABEL_309:
        v35 = *(__int64 **)&v287.Id;
        v5 = -1073741670;
        v15 = *(_QWORD *)&EventDescriptor.Id;
        v11 = 0LL;
        goto LABEL_42;
      }
      v154 = L"session state hop by hop options (IPNG)";
LABEL_308:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v153, v154);
      goto LABEL_309;
    }
    memmove(v152, *((const void **)v3 + 8), v3[18]);
    v15 = *(_QWORD *)&EventDescriptor.Id;
    v155 = (*(__int64 (__fastcall **)(void *, _QWORD, __int16 *, __int16 *, unsigned int **))(*(_QWORD *)&EventDescriptor.Id
                                                                                            + 232LL))(
             v146,
             v3[18],
             &v293,
             &v292,
             (unsigned int **)v2 + 10);
    v11 = 0LL;
    v5 = v155;
    if ( v155 >= 0 )
    {
      v144 = v292;
      v145 = v293;
LABEL_298:
      v147 = *((_WORD *)v2 + 33) + *(_WORD *)(*(_QWORD *)(v10 + 40) + 40LL) + v144;
      if ( *(_WORD *)(v15 + 19684) > v147 )
      {
        v148 = (unsigned int *)v2[7];
        v2[7] = (__int64)v146;
        *((_WORD *)v2 + 26) = v144;
        *((_WORD *)v2 + 32) = v145;
        if ( !v148 )
        {
LABEL_302:
          v150 = (_DWORD *)*((_QWORD *)v3 + 1);
          if ( v150 )
          {
            v151 = *((unsigned __int16 *)v2 + 26) + *((unsigned __int16 *)v2 + 33);
            *((_BYTE *)v3 + 129) = 1;
            v3[36] = v151;
            v3[33] = v150[23] - v147;
            v3[34] = *(unsigned __int16 *)(v15 + 19684) - v147;
            *((_WORD *)v3 + 70) = v147
                                + *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v150 + 8LL) + 48LL) + 8LL);
          }
          *((_BYTE *)v3 + 128) = 1;
          goto LABEL_132;
        }
        v149 = v148;
LABEL_301:
        ExFreePoolWithTag(v149, 0);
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
              v35 = *(__int64 **)&v287.Id;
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
                v89 = IppGetInterfaceIndexFromSocketOption(v10, v88 + 1, &v289);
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
                                  v289,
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
            v131 = v3[18];
            if ( *(_DWORD *)(*(_QWORD *)&EventDescriptor.Id + 24LL) )
            {
              if ( v131 >= 0x14 )
              {
                v135 = (_DWORD *)*((_QWORD *)v3 + 8);
                v134 = v135[4];
LABEL_255:
                InterfaceList = IppProcessLeaveRequest(v10, (__int64)v2, v134, v135);
                goto LABEL_157;
              }
            }
            else if ( v131 >= 8 )
            {
              v132 = (_DWORD *)*((_QWORD *)v3 + 8);
              v133 = IppGetInterfaceIndexFromSocketOption(v10, v132 + 1, &v289);
              v11 = 0LL;
              v5 = v133;
              if ( v133 < 0 )
              {
                goto LABEL_595;
              }
              v134 = v289;
              v135 = v132;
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
            v289 = v68;
            if ( !v68 )
            {
              v72 = 0LL;
LABEL_128:
              v73 = (unsigned int *)v2[1];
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
            v69 = IppGetInterfaceIndexFromSocketOption(v10, v67, &v289);
            v11 = 0LL;
            v5 = v69;
            if ( v69 >= 0 )
            {
              v68 = v289;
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
              v35 = *(__int64 **)&v287.Id;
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
      v136 = v3[18];
      if ( v136 )
      {
        v137 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
        if ( v136 >= 4 )
        {
          v138 = *(_DWORD *)v137;
        }
        else
        {
          v138 = *v137;
        }
        if ( v138 == -1 )
        {
          LOWORD(v138) = 255;
        }
        else if ( v138 >= 0x100 )
        {
          goto LABEL_281;
        }
        v37 = Context;
        v35 = *(__int64 **)&v287.Id;
        v15 = *(_QWORD *)&EventDescriptor.Id;
        if ( *((_WORD *)v2 + 21) == (_WORD)v138 )
        {
          goto LABEL_270;
        }
        *((_WORD *)v2 + 21) = v138;
        *((_BYTE *)v3 + 128) = 1;
LABEL_282:
        v36 = 0x80;
        goto LABEL_43;
      }
LABEL_274:
      v5 = -1073741789;
      goto LABEL_250;
    }
    v139 = v3[18];
    if ( !v139 )
    {
      goto LABEL_274;
    }
    v140 = (unsigned __int8 *)*((_QWORD *)v3 + 8);
    if ( v139 >= 4 )
    {
      v141 = *(_DWORD *)v140;
    }
    else
    {
      v141 = *v140;
    }
    v37 = Context;
    v36 = 0x80;
    v35 = *(__int64 **)&v287.Id;
    v38 = 32;
    v15 = *(_QWORD *)&EventDescriptor.Id;
    if ( v141 < 0x100 )
    {
      *((_BYTE *)v2 + 49) = v141;
    }
    else
    {
      v5 = -1073741811;
    }
  }
  else
  {
    v142 = *(_WORD *)(v1[5] + 4);
    if ( v142 == 6 || v142 == 17 )
    {
      v15 = *(_QWORD *)&EventDescriptor.Id;
      v35 = v1;
      v36 = 0x80;
      v5 = -1073741811;
      goto LABEL_42;
    }
    v37 = Context;
    v36 = 0x80;
    v35 = *(__int64 **)&v287.Id;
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
    if ( (unsigned int *)v2[7] != v11 || (unsigned int *)v2[9] != v11 )
    {
      goto LABEL_52;
    }
    v42 = (char)v11;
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
    if ( v39 != 17 || (unsigned int *)v2[2] != v11 )
    {
      goto LABEL_52;
    }
    v40 = (char)v11;
    if ( (*((_BYTE *)v2 + 45) & 2) == 0 )
    {
      v40 = (*((_BYTE *)v2 + 44) & 1) == 0;
    }
    if ( !v40 || (unsigned int *)v2[7] != v11 || (unsigned int *)v2[9] != v11 )
    {
      goto LABEL_52;
    }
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
  {
    v44 = (*((_BYTE *)v2 + 44) & 1) == 0;
  }
  if ( !v44 || *((_WORD *)v2 + 20) == (_WORD)v11 )
  {
LABEL_113:
    v38 = (char)v11;
  }
  v45 = (char *)v2 + 46;
  v46 = v38 | v43 & 0xDF;
  *((_BYTE *)v2 + 45) = v46;
  if ( *(_WORD *)(v35[5] + 4) != 17 )
  {
    goto LABEL_114;
  }
  v47 = (char)v11;
  if ( (*v45 & 6) == 0 )
  {
    v47 = ~(*((_BYTE *)v2 + 44) >> 4) & ((v46 & 0x44) == 0);
  }
  if ( !v47 )
  {
LABEL_114:
    v36 = (char)v11;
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
    IoQueueWorkItem(*((PIO_WORKITEM *)v37 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v37);
  }
  if ( v5 < 0 )
  {
    goto LABEL_196;
  }
  return (unsigned int)v5;
}
