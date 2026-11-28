/*
 * XREFs of ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B300
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z @ 0x180011D48 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180003AD0 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x18000A250 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000E210 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x18000E750 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000FF9C (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FFA8 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000FFE8 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000FFF4 (--_U@YAPEAX_K@Z.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x1800132D0 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x1800132F4 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z @ 0x1800133B8 (-GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180013418 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x18001346C (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x1800134C0 (-_AddAcl@StringSd@@AEAAJPEBG0@Z.c)
 *     ??1StringSd@@QEAA@XZ @ 0x180013634 (--1StringSd@@QEAA@XZ.c)
 *     memcpy_0 @ 0x1800136E2 (memcpy_0.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x180020434 (WPP_SF_sD.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x180022B4C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     WPP_SF_sSd @ 0x180022E4C (WPP_SF_sSd.c)
 */

// Hidden C++ exception states: #wind=13
_BOOL8 __fastcall CPenSession::Initialize(CPenSession *this)
{
  CPenSession *v1; // r13
  __int64 v2; // rcx
  void *v3; // r14
  char LastError; // al
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  HANDLE v9; // rdi
  signed int v10; // esi
  const unsigned __int16 *v11; // rdx
  PSID *v12; // rbx
  _WORD *v13; // rbx
  __int64 RootDirectory_low; // rsi
  unsigned int v15; // eax
  char *v16; // rax
  char *v17; // rbx
  void *v18; // rdi
  char *v19; // rcx
  unsigned __int16 *v20; // rbx
  __int64 v21; // rax
  _DWORD *v22; // rdi
  __int64 v23; // r15
  unsigned int v24; // eax
  char *v25; // rax
  char *v26; // rdi
  void *v27; // rsi
  char *v28; // rcx
  __int64 v29; // rsi
  unsigned int v30; // eax
  char *v31; // rax
  char *v32; // rdi
  void *v33; // r15
  __int64 v34; // rdi
  unsigned int v35; // eax
  char *v36; // rax
  char *v37; // r12
  void *v38; // rsi
  __int64 v39; // r13
  unsigned int RootDirectory_high; // edx
  unsigned int v41; // edi
  unsigned __int64 v42; // rbx
  char *v43; // rax
  char *v44; // r15
  void *v45; // rbx
  __int64 v46; // r13
  __int64 v47; // rbx
  unsigned int v48; // ebx
  unsigned int v49; // edi
  unsigned __int64 v50; // rax
  char *v51; // rax
  char *v52; // rsi
  LPWSTR v53; // rdi
  unsigned __int16 *v54; // rbx
  __int64 v55; // rax
  unsigned __int16 *v56; // rbx
  __int64 v57; // rsi
  unsigned int v58; // eax
  unsigned __int16 *v59; // rax
  unsigned __int16 *v60; // rbx
  unsigned __int16 *v61; // rdi
  unsigned __int16 *v62; // rcx
  __int64 v63; // rsi
  unsigned int v64; // eax
  unsigned __int16 *v65; // rax
  unsigned __int16 *v66; // rbx
  unsigned __int16 *v67; // rdi
  __int64 v68; // rsi
  unsigned int v69; // eax
  unsigned __int16 *v70; // rax
  unsigned __int16 *v71; // rbx
  unsigned __int16 *v72; // rdi
  __int64 v73; // rdi
  unsigned int v74; // edi
  __int64 v75; // r13
  unsigned __int64 v76; // rcx
  char *v77; // rax
  char *v78; // rsi
  signed int v79; // eax
  PSECURITY_DESCRIPTOR v80; // rsi
  unsigned int v81; // r13d
  void *v82; // rdi
  unsigned int v83; // r8d
  NTSTATUS v84; // eax
  int v85; // r8d
  HANDLE v86; // rax
  signed int v87; // eax
  _WORD *v88; // rbx
  __int64 v89; // rsi
  unsigned int v90; // eax
  char *v91; // rax
  char *v92; // rbx
  void *v93; // rdi
  char *v94; // rcx
  unsigned __int16 *v95; // rdi
  __int64 v96; // rax
  unsigned __int16 *v97; // rbx
  __int64 v98; // r15
  unsigned int v99; // eax
  unsigned __int16 *v100; // rax
  unsigned __int16 *v101; // rbx
  unsigned __int16 *v102; // rsi
  unsigned __int16 *v103; // rcx
  __int64 v104; // r15
  unsigned int v105; // eax
  unsigned __int16 *v106; // rax
  unsigned __int16 *v107; // rbx
  unsigned __int16 *v108; // rsi
  __int64 v109; // rsi
  unsigned int v110; // eax
  char *v111; // rax
  unsigned __int16 *v112; // rbx
  __int64 v113; // r13
  unsigned __int64 v114; // rsi
  unsigned int v115; // edi
  char *v116; // rax
  void *v117; // rbx
  __int64 v118; // r13
  unsigned __int64 v119; // rcx
  char *v120; // rax
  char *v121; // rbx
  __int64 v122; // r13
  __int64 v123; // rbx
  unsigned int v124; // ebx
  unsigned int v125; // edi
  unsigned __int64 v126; // rax
  char *v127; // rax
  char *v128; // rsi
  LPWSTR v129; // rdi
  unsigned __int16 *v130; // rbx
  __int64 v131; // rax
  unsigned __int16 *v132; // rbx
  __int64 v133; // rsi
  unsigned int v134; // eax
  unsigned __int16 *v135; // rax
  unsigned __int16 *v136; // rdi
  unsigned __int16 *v137; // rbx
  unsigned __int16 *v138; // rcx
  __int64 v139; // rsi
  unsigned int v140; // eax
  unsigned __int16 *v141; // rax
  unsigned __int16 *v142; // rdi
  unsigned __int16 *v143; // rbx
  __int64 v144; // rsi
  unsigned int v145; // eax
  unsigned __int16 *v146; // rax
  unsigned __int16 *v147; // rbx
  unsigned __int16 *v148; // rdi
  __int64 v149; // rdi
  unsigned int v150; // edi
  __int64 v151; // r13
  unsigned __int64 v152; // rcx
  char *v153; // rax
  char *v154; // rsi
  signed int v155; // eax
  PSECURITY_DESCRIPTOR v156; // rsi
  unsigned int v157; // r13d
  void *v158; // rdi
  unsigned int v159; // r8d
  NTSTATUS v160; // eax
  int v161; // r8d
  HANDLE v162; // rax
  signed int v163; // eax
  _WORD *v164; // rbx
  __int64 v165; // rsi
  unsigned int v166; // eax
  char *v167; // rax
  char *v168; // rbx
  void *v169; // rdi
  char *v170; // rcx
  unsigned __int16 *v171; // rdi
  __int64 v172; // rax
  unsigned __int16 *v173; // rbx
  __int64 v174; // r15
  unsigned int v175; // eax
  unsigned __int16 *v176; // rax
  unsigned __int16 *v177; // rbx
  unsigned __int16 *v178; // rsi
  unsigned __int16 *v179; // rcx
  __int64 v180; // rsi
  unsigned int v181; // eax
  unsigned __int16 *v182; // rax
  unsigned __int16 *v183; // rbx
  unsigned __int16 *v184; // r15
  __int64 v185; // rsi
  unsigned int v186; // eax
  unsigned __int16 *v187; // rax
  unsigned __int16 *v188; // rbx
  unsigned __int16 *v189; // r15
  __int64 v190; // rsi
  unsigned __int64 v191; // r15
  __int64 v192; // r12
  char *v193; // rax
  char *v194; // rdi
  void *v195; // r13
  __int64 v196; // r13
  unsigned __int64 v197; // rcx
  char *v198; // rax
  char *v199; // rsi
  __int64 v200; // rsi
  unsigned int v201; // esi
  unsigned __int64 v202; // rcx
  char *v203; // rax
  char *v204; // r15
  signed int v205; // eax
  HANDLE v206; // r15
  unsigned int v207; // r12d
  void *v208; // rsi
  unsigned int v209; // r8d
  NTSTATUS v210; // eax
  int v211; // r8d
  HANDLE v212; // rax
  signed int v213; // eax
  _WORD *v214; // rbx
  __int64 v215; // rdi
  unsigned int v216; // eax
  char *v217; // rax
  char *v218; // rbx
  void *v219; // rsi
  char *v220; // rcx
  _WORD *v221; // rbx
  __int64 v222; // rax
  unsigned __int16 *v223; // rdi
  __int64 v224; // rsi
  unsigned int v225; // eax
  unsigned __int16 *v226; // rax
  unsigned __int16 *v227; // rdi
  unsigned __int16 *v228; // r12
  unsigned __int16 *v229; // rcx
  unsigned __int16 *v230; // rdi
  unsigned int v231; // r8d
  unsigned __int16 *v232; // rax
  unsigned __int16 *v233; // rbx
  __int64 v234; // r8
  HANDLE EventInSession; // rax
  signed int v236; // eax
  const unsigned __int16 *v237; // rdx
  unsigned int v238; // r8d
  unsigned __int16 *v239; // rax
  unsigned __int16 *v240; // rbx
  unsigned int v241; // r8d
  unsigned __int16 *v242; // rax
  unsigned __int16 *v243; // rdi
  __int64 v244; // r8
  HANDLE v245; // rax
  signed int v246; // eax
  const unsigned __int16 *v247; // rdx
  unsigned int v248; // r8d
  unsigned __int16 *v249; // rax
  unsigned int v250; // r8d
  unsigned __int16 *v251; // rax
  __int64 v252; // r8
  HANDLE v253; // rax
  signed int v254; // eax
  const unsigned __int16 *v255; // rdx
  unsigned int v256; // r8d
  unsigned __int16 *v257; // rax
  unsigned int v258; // r8d
  unsigned __int16 *v259; // rax
  __int64 v260; // r8
  HANDLE v261; // rax
  signed int v262; // eax
  int ReturnLength; // [rsp+20h] [rbp-79h]
  unsigned __int16 *v264; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v265; // [rsp+38h] [rbp-61h]
  unsigned int v266; // [rsp+3Ch] [rbp-5Dh]
  _OBJECT_ATTRIBUTES Src; // [rsp+40h] [rbp-59h] BYREF
  void *Block; // [rsp+70h] [rbp-29h] BYREF
  unsigned int v269; // [rsp+78h] [rbp-21h]
  unsigned int v270; // [rsp+7Ch] [rbp-1Dh]
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int16 *v272; // [rsp+90h] [rbp-9h]
  unsigned __int16 *v273; // [rsp+98h] [rbp-1h]
  HANDLE phToken; // [rsp+A0h] [rbp+7h] BYREF
  HANDLE EventHandle; // [rsp+100h] [rbp+67h] BYREF
  unsigned __int64 TokenInformationLength; // [rsp+108h] [rbp+6Fh] BYREF
  LPWSTR StringSid; // [rsp+110h] [rbp+77h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+118h] [rbp+7Fh] BYREF

  EventHandle = this;
  v1 = this;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      10,
      (unsigned int)&WPP_c659a2668e88300a995919efad269855_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::Initialize",
      *((_DWORD *)this + 1));
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      (int)&unk_18003695F);
  v3 = 0LL;
  phToken = 0LL;
  if ( !WTSQueryUserToken(*((_DWORD *)v1 + 1), &phToken) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        11,
        (unsigned int)&WPP_c659a2668e88300a995919efad269855_Traceguids,
        (unsigned int)"PENSERVICE_CPenSession::Initialize",
        LastError);
    }
    if ( (unsigned int)dword_18003E180 > 5 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
      {
        LODWORD(EventHandle) = GetLastError();
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v5,
          (int)&unk_18003698D,
          v6,
          v7,
          (__int64)&EventHandle);
      }
    }
    return 0LL;
  }
  StringSid = 0LL;
  v9 = phToken;
  v10 = -2147467259;
  LODWORD(TokenInformationLength) = 0;
  if ( !GetTokenInformation(phToken, TokenLogonSid, 0LL, 0, (PDWORD)&TokenInformationLength) && GetLastError() == 122 )
  {
    v12 = (PSID *)operator new[]((unsigned int)TokenInformationLength);
    if ( v12 )
    {
      if ( GetTokenInformation(v9, TokenLogonSid, v12, TokenInformationLength, (PDWORD)&TokenInformationLength)
        && *(_DWORD *)v12 == 1
        && ConvertSidToStringSidW(v12[1], &StringSid) )
      {
        v10 = 0;
      }
      operator delete[](v12);
    }
  }
  if ( v10 >= 0 )
  {
    if ( *((_QWORD *)v1 + 2) )
      goto LABEL_198;
    *(_QWORD *)&Src.Length = 0LL;
    Src.RootDirectory = (HANDLE)0x300000000LL;
    LOWORD(Src.ObjectName) = 0;
    v13 = operator new(6uLL);
    if ( !v13 )
    {
LABEL_28:
      v10 = -2147467259;
      operator delete(v3);
      goto LABEL_614;
    }
    operator delete(0LL);
    *(_QWORD *)&Src.Length = v13;
    *(_DWORD *)v13 = *(_DWORD *)L"O:";
    v13[2] = aO[2];
    LODWORD(Src.RootDirectory) = 2;
    if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
    {
      v3 = *(void **)&Src.Length;
      goto LABEL_28;
    }
    RootDirectory_low = LODWORD(Src.RootDirectory);
    if ( (unsigned int)(0x7FFFFFFF - LODWORD(Src.RootDirectory)) >= 3 && HIDWORD(Src.RootDirectory) <= 0x3FFFFFFF )
    {
      if ( (unsigned int)(LODWORD(Src.RootDirectory) + 3) <= HIDWORD(Src.RootDirectory) )
      {
        v17 = *(char **)&Src.Length;
      }
      else
      {
        v15 = LODWORD(Src.RootDirectory) + 3;
        if ( LODWORD(Src.RootDirectory) + 3 <= (unsigned int)(2 * HIDWORD(Src.RootDirectory)) )
          v15 = 2 * HIDWORD(Src.RootDirectory);
        HIDWORD(Src.RootDirectory) = v15;
        v16 = (char *)operator new(saturated_mul(v15, 2uLL));
        v17 = v16;
        if ( !v16 )
          goto LABEL_203;
        v18 = *(void **)&Src.Length;
        if ( *(_QWORD *)&Src.Length )
          memcpy_0(v16, *(const void **)&Src.Length, 2LL * (unsigned int)RootDirectory_low);
        operator delete(v18);
        *(_QWORD *)&Src.Length = v17;
      }
      v19 = &v17[2 * RootDirectory_low];
      *(_DWORD *)v19 = *(_DWORD *)L"G:";
      *((_WORD *)v19 + 2) = aG[2];
      LODWORD(Src.RootDirectory) = RootDirectory_low + 2;
      if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
      {
        v20 = (unsigned __int16 *)operator new(0x16uLL);
        *(_DWORD *)v20 = 7864368;
        v20[10] = 0;
        v20[9] = a0123456789abcd[3];
        v20[8] = a0123456789abcd[0];
        v20[7] = a0123456789abcd[0];
        v20[6] = a0123456789abcd[0];
        v20[5] = a0123456789abcd[15];
        v20[4] = a0123456789abcd[1];
        v20[3] = a0123456789abcd[0];
        v20[2] = a0123456789abcd[0];
        v264 = v20;
        v21 = -1LL;
        do
          ++v21;
        while ( v20[v21] );
        v265 = v21;
        v266 = v21;
        Block = 0LL;
        v269 = 0;
        v270 = 2;
        v22 = operator new(4uLL);
        if ( v22 )
        {
          operator delete(0LL);
          Block = v22;
          *v22 = *(_DWORD *)L"(";
          v269 = 1;
          if ( StringBuffer::Append((StringBuffer *)&Block, L"A") >= 0 )
          {
            v23 = v269;
            if ( 0x7FFFFFFF - v269 >= 3 && v270 <= 0x3FFFFFFF )
            {
              if ( v269 + 3 <= v270 )
              {
                v26 = (char *)Block;
              }
              else
              {
                v24 = 2 * v270;
                if ( v269 + 3 > 2 * v270 )
                  v24 = v269 + 3;
                v270 = v24;
                v25 = (char *)operator new(saturated_mul(v24, 2uLL));
                v26 = v25;
                if ( !v25 )
                  goto LABEL_77;
                v27 = Block;
                if ( Block )
                  memcpy_0(v25, Block, 2LL * (unsigned int)v23);
                operator delete(v27);
                Block = v26;
              }
              v28 = &v26[2 * v23];
              *(_DWORD *)v28 = *(_DWORD *)L";;";
              *((_WORD *)v28 + 2) = asc_180032484[2];
              v269 = v23 + 2;
              if ( StringBuffer::Append((StringBuffer *)&Block, v20) >= 0 )
              {
                v29 = v269;
                if ( 0x7FFFFFFF - v269 >= 4 && v270 <= 0x3FFFFFFF )
                {
                  if ( v269 + 4 <= v270 )
                  {
                    v32 = (char *)Block;
                  }
                  else
                  {
                    v30 = 2 * v270;
                    if ( v269 + 4 > 2 * v270 )
                      v30 = v269 + 4;
                    v270 = v30;
                    v31 = (char *)operator new(saturated_mul(v30, 2uLL));
                    v32 = v31;
                    if ( !v31 )
                      goto LABEL_77;
                    v33 = Block;
                    if ( Block )
                      memcpy_0(v31, Block, 2LL * (unsigned int)v29);
                    operator delete(v33);
                    Block = v32;
                  }
                  *(_QWORD *)&v32[2 * v29] = *(_QWORD *)L";;;";
                  v269 = v29 + 3;
                  if ( StringBuffer::Append((StringBuffer *)&Block, L"SY") >= 0 )
                  {
                    v34 = v269;
                    if ( 0x7FFFFFFF - v269 >= 2 && v270 <= 0x3FFFFFFF )
                    {
                      if ( v269 + 2 <= v270 )
                      {
                        v37 = (char *)Block;
LABEL_76:
                        *(_DWORD *)&v37[2 * v34] = *(_DWORD *)L")";
                        operator delete(0LL);
                        goto LABEL_78;
                      }
                      v35 = 2 * v270;
                      if ( v269 + 2 > 2 * v270 )
                        v35 = v269 + 2;
                      v270 = v35;
                      v36 = (char *)operator new(saturated_mul(v35, 2uLL));
                      v37 = v36;
                      if ( v36 )
                      {
                        v38 = Block;
                        if ( Block )
                          memcpy_0(v36, Block, 2LL * (unsigned int)v34);
                        operator delete(v38);
                        goto LABEL_76;
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_77:
        StringSd::~StringSd((StringSd *)&Block);
        v37 = 0LL;
LABEL_78:
        operator delete(v20);
        Block = v37;
        if ( !v37 )
        {
          v10 = -2147024882;
          operator delete[](0LL);
          operator delete(*(void **)&Src.Length);
          goto LABEL_614;
        }
        if ( LOBYTE(Src.ObjectName) )
        {
          v10 = StringSd::_AddAcl((StringSd *)&Src, 0LL, (const unsigned __int16 *)v37);
          TokenInformationLength = HIDWORD(Src.RootDirectory);
LABEL_108:
          v44 = *(char **)&Src.Length;
LABEL_109:
          if ( v10 < 0 )
          {
LABEL_293:
            operator delete[](v37);
            operator delete(v44);
            goto LABEL_614;
          }
          v53 = StringSid;
          v273 = (unsigned __int16 *)StringSid;
          v54 = (unsigned __int16 *)operator new(0x16uLL);
          v272 = v54;
          *(_DWORD *)v54 = 7864368;
          v54[10] = 0;
          v54[9] = a0123456789abcd[2];
          v54[8] = a0123456789abcd[0];
          v54[7] = a0123456789abcd[0];
          v54[6] = a0123456789abcd[0];
          v54[5] = a0123456789abcd[0];
          v54[4] = a0123456789abcd[0];
          v54[3] = a0123456789abcd[0];
          v54[2] = a0123456789abcd[0];
          *(_QWORD *)&DestinationString.Length = v54;
          v55 = -1LL;
          do
            ++v55;
          while ( v54[v55] );
          LODWORD(DestinationString.Buffer) = v55;
          HIDWORD(DestinationString.Buffer) = v55;
          if ( !v53 )
            goto LABEL_150;
          v264 = 0LL;
          v265 = 0;
          v266 = 2;
          v56 = (unsigned __int16 *)operator new(4uLL);
          if ( v56 )
          {
            operator delete(0LL);
            v264 = v56;
            *(_DWORD *)v56 = *(_DWORD *)L"(";
            v265 = 1;
            if ( StringBuffer::Append((StringBuffer *)&v264, L"A") >= 0 )
            {
              v57 = v265;
              if ( 0x7FFFFFFF - v265 >= 3 && v266 <= 0x3FFFFFFF )
              {
                if ( v265 + 3 <= v266 )
                {
                  v60 = v264;
                }
                else
                {
                  v58 = 2 * v266;
                  if ( v265 + 3 > 2 * v266 )
                    v58 = v265 + 3;
                  v266 = v58;
                  v59 = (unsigned __int16 *)operator new(saturated_mul(v58, 2uLL));
                  v60 = v59;
                  if ( !v59 )
                    goto LABEL_149;
                  v61 = v264;
                  if ( v264 )
                    memcpy_0(v59, v264, 2LL * (unsigned int)v57);
                  operator delete(v61);
                  v264 = v60;
                }
                v62 = &v60[v57];
                *(_DWORD *)v62 = *(_DWORD *)L";;";
                v62[2] = asc_180032484[2];
                v265 = v57 + 2;
                if ( StringBuffer::Append((StringBuffer *)&v264, v272) >= 0 )
                {
                  v63 = v265;
                  if ( 0x7FFFFFFF - v265 >= 4 && v266 <= 0x3FFFFFFF )
                  {
                    if ( v265 + 4 <= v266 )
                    {
                      v66 = v264;
                      goto LABEL_137;
                    }
                    v64 = 2 * v266;
                    if ( v265 + 4 > 2 * v266 )
                      v64 = v265 + 4;
                    v266 = v64;
                    v65 = (unsigned __int16 *)operator new(saturated_mul(v64, 2uLL));
                    v66 = v65;
                    if ( v65 )
                    {
                      v67 = v264;
                      if ( v264 )
                        memcpy_0(v65, v264, 2LL * (unsigned int)v63);
                      operator delete(v67);
                      v264 = v66;
LABEL_137:
                      *(_QWORD *)&v66[v63] = *(_QWORD *)L";;;";
                      v265 = v63 + 3;
                      if ( StringBuffer::Append((StringBuffer *)&v264, v273) >= 0 )
                      {
                        v68 = v265;
                        if ( 0x7FFFFFFF - v265 >= 2 && v266 <= 0x3FFFFFFF )
                        {
                          if ( v265 + 2 <= v266 )
                          {
                            v71 = v264;
LABEL_148:
                            *(_DWORD *)&v71[v68] = *(_DWORD *)L")";
                            operator delete(0LL);
                            goto LABEL_151;
                          }
                          v69 = 2 * v266;
                          if ( v265 + 2 > 2 * v266 )
                            v69 = v265 + 2;
                          v266 = v69;
                          v70 = (unsigned __int16 *)operator new(saturated_mul(v69, 2uLL));
                          v71 = v70;
                          if ( v70 )
                          {
                            v72 = v264;
                            if ( v264 )
                              memcpy_0(v70, v264, 2LL * (unsigned int)v68);
                            operator delete(v72);
                            goto LABEL_148;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_149:
          StringSd::~StringSd((StringSd *)&v264);
LABEL_150:
          v71 = 0LL;
LABEL_151:
          operator delete(v272);
          v273 = v71;
          if ( !v71 )
          {
            v10 = -2147024882;
            operator delete[](0LL);
            goto LABEL_293;
          }
          if ( !LOBYTE(Src.ObjectName) )
          {
            LOBYTE(Src.ObjectName) = 1;
            v10 = StringSd::_AddAcl((StringSd *)&Src, L"D", v71);
            v44 = *(char **)&Src.Length;
            goto LABEL_168;
          }
          v73 = -1LL;
          do
            ++v73;
          while ( v71[v73] );
          v74 = v73 + 1;
          v75 = LODWORD(Src.RootDirectory);
          if ( v74 <= 0x7FFFFFFF - LODWORD(Src.RootDirectory) && (unsigned int)TokenInformationLength <= 0x3FFFFFFF )
          {
            v76 = v74 + LODWORD(Src.RootDirectory);
            if ( (unsigned int)v76 <= (unsigned int)TokenInformationLength )
            {
LABEL_165:
              memcpy_0(&v44[2 * v75], v71, 2LL * v74);
              v10 = 0;
LABEL_168:
              if ( v10 < 0 )
              {
                operator delete[](v71);
                goto LABEL_293;
              }
              SecurityDescriptor = 0LL;
              if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW((LPCWSTR)v44, 1u, &SecurityDescriptor, 0LL) )
              {
                v79 = GetLastError();
                v10 = v79;
                if ( v79 > 0 )
                  v10 = (unsigned __int16)v79 | 0x80070000;
                if ( v10 < 0 )
                  goto LABEL_174;
              }
              v80 = SecurityDescriptor;
              v81 = *((_DWORD *)EventHandle + 1);
              if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
              {
                WPP_SF_s(
                  *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                  16LL,
                  &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                  "PENSERVICE_CreateEventInSession");
              }
              TokenInformationLength = 0LL;
              v82 = _OpenSessionDirectory(v81);
              if ( v82 )
              {
                RtlInitUnicodeString(&DestinationString, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request");
                Src.Length = 48;
                Src.RootDirectory = v82;
                Src.Attributes = 0;
                Src.ObjectName = &DestinationString;
                Src.SecurityDescriptor = v80;
                Src.SecurityQualityOfService = 0LL;
                v84 = NtCreateEvent((PHANDLE)&TokenInformationLength, 0x1F0003u, &Src, SynchronizationEvent, 0);
                if ( v84 >= 0 )
                {
                  NtClose(v82);
                }
                else
                {
                  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
                  {
                    WPP_SF_sSd(
                      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                      17,
                      v85,
                      (unsigned int)"PENSERVICE_CreateEventInSession",
                      (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request",
                      v84);
                  }
                  TokenInformationLength = 0LL;
                  NtClose(v82);
                }
              }
              v86 = (HANDLE)TokenInformationLength;
              if ( !TokenInformationLength )
              {
                if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
                {
                  WPP_SF_s(
                    *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                    18LL,
                    &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                    "PENSERVICE_CreateEventInSession");
                }
                v86 = OpenEventInSession(v81, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request", v83);
                TokenInformationLength = (unsigned __int64)v86;
              }
              if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
              {
                WPP_SF_s(
                  *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                  19LL,
                  &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                  "PENSERVICE_CreateEventInSession");
                v86 = (HANDLE)TokenInformationLength;
              }
              v1 = (CPenSession *)EventHandle;
              *((_QWORD *)EventHandle + 2) = v86;
              if ( !v86 )
              {
                v87 = GetLastError();
                v10 = v87;
                if ( v87 > 0 )
                  v10 = (unsigned __int16)v87 | 0x80070000;
                if ( v10 < 0 )
                {
LABEL_174:
                  LocalFree(SecurityDescriptor);
                  operator delete[](v71);
                  goto LABEL_293;
                }
              }
              LocalFree(SecurityDescriptor);
              operator delete[](v71);
              operator delete[](v37);
              operator delete(v44);
LABEL_198:
              if ( *((_QWORD *)v1 + 3) )
                goto LABEL_382;
              *(_QWORD *)&Src.Length = 0LL;
              Src.RootDirectory = (HANDLE)0x300000000LL;
              LOWORD(Src.ObjectName) = 0;
              v88 = operator new(6uLL);
              if ( !v88 )
                goto LABEL_386;
              operator delete(0LL);
              *(_QWORD *)&Src.Length = v88;
              *(_DWORD *)v88 = *(_DWORD *)L"O:";
              v88[2] = aO[2];
              LODWORD(Src.RootDirectory) = 2;
              if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
              {
                v3 = *(void **)&Src.Length;
                goto LABEL_386;
              }
              v89 = LODWORD(Src.RootDirectory);
              if ( (unsigned int)(0x7FFFFFFF - LODWORD(Src.RootDirectory)) < 3
                || HIDWORD(Src.RootDirectory) > 0x3FFFFFFF )
              {
                goto LABEL_387;
              }
              if ( (unsigned int)(LODWORD(Src.RootDirectory) + 3) <= HIDWORD(Src.RootDirectory) )
              {
                v92 = *(char **)&Src.Length;
              }
              else
              {
                v90 = LODWORD(Src.RootDirectory) + 3;
                if ( LODWORD(Src.RootDirectory) + 3 <= (unsigned int)(2 * HIDWORD(Src.RootDirectory)) )
                  v90 = 2 * HIDWORD(Src.RootDirectory);
                HIDWORD(Src.RootDirectory) = v90;
                v91 = (char *)operator new(saturated_mul(v90, 2uLL));
                v92 = v91;
                if ( !v91 )
                  goto LABEL_387;
                v93 = *(void **)&Src.Length;
                if ( *(_QWORD *)&Src.Length )
                  memcpy_0(v91, *(const void **)&Src.Length, 2LL * (unsigned int)v89);
                operator delete(v93);
                *(_QWORD *)&Src.Length = v92;
              }
              v94 = &v92[2 * v89];
              *(_DWORD *)v94 = *(_DWORD *)L"G:";
              *((_WORD *)v94 + 2) = aG[2];
              LODWORD(Src.RootDirectory) = v89 + 2;
              if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
                goto LABEL_387;
              v95 = (unsigned __int16 *)operator new(0x16uLL);
              *(_DWORD *)v95 = 7864368;
              v95[10] = 0;
              v95[9] = a0123456789abcd[3];
              v95[8] = a0123456789abcd[0];
              v95[7] = a0123456789abcd[0];
              v95[6] = a0123456789abcd[0];
              v95[5] = a0123456789abcd[15];
              v95[4] = a0123456789abcd[1];
              v95[3] = a0123456789abcd[0];
              v95[2] = a0123456789abcd[0];
              *(_QWORD *)&DestinationString.Length = v95;
              v96 = -1LL;
              do
                ++v96;
              while ( v95[v96] );
              LODWORD(DestinationString.Buffer) = v96;
              HIDWORD(DestinationString.Buffer) = v96;
              v264 = 0LL;
              v265 = 0;
              v266 = 2;
              v97 = (unsigned __int16 *)operator new(4uLL);
              if ( !v97 )
                goto LABEL_252;
              operator delete(0LL);
              v264 = v97;
              *(_DWORD *)v97 = *(_DWORD *)L"(";
              v265 = 1;
              if ( StringBuffer::Append((StringBuffer *)&v264, L"A") < 0 )
                goto LABEL_252;
              v98 = v265;
              if ( 0x7FFFFFFF - v265 < 3 || v266 > 0x3FFFFFFF )
                goto LABEL_252;
              if ( v265 + 3 <= v266 )
              {
                v101 = v264;
              }
              else
              {
                v99 = 2 * v266;
                if ( v265 + 3 > 2 * v266 )
                  v99 = v265 + 3;
                v266 = v99;
                v100 = (unsigned __int16 *)operator new(saturated_mul(v99, 2uLL));
                v101 = v100;
                if ( !v100 )
                  goto LABEL_252;
                v102 = v264;
                if ( v264 )
                  memcpy_0(v100, v264, 2LL * (unsigned int)v98);
                operator delete(v102);
                v264 = v101;
              }
              v103 = &v101[v98];
              *(_DWORD *)v103 = *(_DWORD *)L";;";
              v103[2] = asc_180032484[2];
              v265 = v98 + 2;
              if ( StringBuffer::Append((StringBuffer *)&v264, v95) >= 0 )
              {
                v104 = v265;
                if ( 0x7FFFFFFF - v265 >= 4 && v266 <= 0x3FFFFFFF )
                {
                  if ( v265 + 4 <= v266 )
                  {
                    v107 = v264;
                  }
                  else
                  {
                    v105 = 2 * v266;
                    if ( v265 + 4 > 2 * v266 )
                      v105 = v265 + 4;
                    v266 = v105;
                    v106 = (unsigned __int16 *)operator new(saturated_mul(v105, 2uLL));
                    v107 = v106;
                    if ( !v106 )
                      goto LABEL_252;
                    v108 = v264;
                    if ( v264 )
                      memcpy_0(v106, v264, 2LL * (unsigned int)v104);
                    operator delete(v108);
                    v264 = v107;
                  }
                  *(_QWORD *)&v107[v104] = *(_QWORD *)L";;;";
                  v265 = v104 + 3;
                  if ( StringBuffer::Append((StringBuffer *)&v264, L"SY") >= 0 )
                  {
                    v109 = v265;
                    if ( 0x7FFFFFFF - v265 >= 2 && v266 <= 0x3FFFFFFF )
                    {
                      if ( v265 + 2 <= v266 )
                      {
                        v37 = (char *)v264;
LABEL_251:
                        *(_DWORD *)&v37[2 * v109] = *(_DWORD *)L")";
                        operator delete(0LL);
                        goto LABEL_253;
                      }
                      v110 = 2 * v266;
                      if ( v265 + 2 > 2 * v266 )
                        v110 = v265 + 2;
                      v266 = v110;
                      v111 = (char *)operator new(saturated_mul(v110, 2uLL));
                      v37 = v111;
                      if ( v111 )
                      {
                        v112 = v264;
                        if ( v264 )
                          memcpy_0(v111, v264, 2LL * (unsigned int)v109);
                        operator delete(v112);
                        goto LABEL_251;
                      }
                    }
                  }
                }
              }
LABEL_252:
              StringSd::~StringSd((StringSd *)&v264);
              v37 = 0LL;
LABEL_253:
              operator delete(v95);
              Block = v37;
              if ( !v37 )
                goto LABEL_598;
              if ( LOBYTE(Src.ObjectName) )
              {
                v10 = StringSd::_AddAcl((StringSd *)&Src, 0LL, (const unsigned __int16 *)v37);
                TokenInformationLength = HIDWORD(Src.RootDirectory);
LABEL_291:
                v44 = *(char **)&Src.Length;
LABEL_292:
                if ( v10 < 0 )
                  goto LABEL_293;
                v129 = StringSid;
                v273 = (unsigned __int16 *)StringSid;
                v130 = (unsigned __int16 *)operator new(0x16uLL);
                v272 = v130;
                *(_DWORD *)v130 = 7864368;
                v130[10] = 0;
                v130[9] = a0123456789abcd[0];
                v130[8] = a0123456789abcd[0];
                v130[7] = a0123456789abcd[0];
                v130[6] = a0123456789abcd[0];
                v130[5] = a0123456789abcd[0];
                v130[4] = a0123456789abcd[1];
                v130[3] = a0123456789abcd[0];
                v130[2] = a0123456789abcd[0];
                *(_QWORD *)&DestinationString.Length = v130;
                v131 = -1LL;
                do
                  ++v131;
                while ( v130[v131] );
                LODWORD(DestinationString.Buffer) = v131;
                HIDWORD(DestinationString.Buffer) = v131;
                if ( !v129 )
                  goto LABEL_334;
                v264 = 0LL;
                v265 = 0;
                v266 = 2;
                v132 = (unsigned __int16 *)operator new(4uLL);
                if ( v132 )
                {
                  operator delete(0LL);
                  v264 = v132;
                  *(_DWORD *)v132 = *(_DWORD *)L"(";
                  v265 = 1;
                  if ( StringBuffer::Append((StringBuffer *)&v264, L"A") >= 0 )
                  {
                    v133 = v265;
                    if ( 0x7FFFFFFF - v265 >= 3 && v266 <= 0x3FFFFFFF )
                    {
                      if ( v265 + 3 <= v266 )
                      {
                        v136 = v264;
                      }
                      else
                      {
                        v134 = 2 * v266;
                        if ( v265 + 3 > 2 * v266 )
                          v134 = v265 + 3;
                        v266 = v134;
                        v135 = (unsigned __int16 *)operator new(saturated_mul(v134, 2uLL));
                        v136 = v135;
                        if ( !v135 )
                          goto LABEL_333;
                        v137 = v264;
                        if ( v264 )
                          memcpy_0(v135, v264, 2LL * (unsigned int)v133);
                        operator delete(v137);
                        v264 = v136;
                      }
                      v138 = &v136[v133];
                      *(_DWORD *)v138 = *(_DWORD *)L";;";
                      v138[2] = asc_180032484[2];
                      v265 = v133 + 2;
                      if ( StringBuffer::Append((StringBuffer *)&v264, v272) >= 0 )
                      {
                        v139 = v265;
                        if ( 0x7FFFFFFF - v265 >= 4 && v266 <= 0x3FFFFFFF )
                        {
                          if ( v265 + 4 <= v266 )
                          {
                            v142 = v264;
                            goto LABEL_321;
                          }
                          v140 = 2 * v266;
                          if ( v265 + 4 > 2 * v266 )
                            v140 = v265 + 4;
                          v266 = v140;
                          v141 = (unsigned __int16 *)operator new(saturated_mul(v140, 2uLL));
                          v142 = v141;
                          if ( v141 )
                          {
                            v143 = v264;
                            if ( v264 )
                              memcpy_0(v141, v264, 2LL * (unsigned int)v139);
                            operator delete(v143);
                            v264 = v142;
LABEL_321:
                            *(_QWORD *)&v142[v139] = *(_QWORD *)L";;;";
                            v265 = v139 + 3;
                            if ( StringBuffer::Append((StringBuffer *)&v264, v273) >= 0 )
                            {
                              v144 = v265;
                              if ( 0x7FFFFFFF - v265 >= 2 && v266 <= 0x3FFFFFFF )
                              {
                                if ( v265 + 2 <= v266 )
                                {
                                  v147 = v264;
LABEL_332:
                                  *(_DWORD *)&v147[v144] = *(_DWORD *)L")";
                                  operator delete(0LL);
                                  goto LABEL_335;
                                }
                                v145 = 2 * v266;
                                if ( v265 + 2 > 2 * v266 )
                                  v145 = v265 + 2;
                                v266 = v145;
                                v146 = (unsigned __int16 *)operator new(saturated_mul(v145, 2uLL));
                                v147 = v146;
                                if ( v146 )
                                {
                                  v148 = v264;
                                  if ( v264 )
                                    memcpy_0(v146, v264, 2LL * (unsigned int)v144);
                                  operator delete(v148);
                                  goto LABEL_332;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
LABEL_333:
                StringSd::~StringSd((StringSd *)&v264);
LABEL_334:
                v147 = 0LL;
LABEL_335:
                operator delete(v272);
                v273 = v147;
                if ( !v147 )
                {
                  v10 = -2147024882;
LABEL_337:
                  operator delete[](v147);
                  operator delete[](v37);
                  operator delete(v44);
                  goto LABEL_614;
                }
                if ( !LOBYTE(Src.ObjectName) )
                {
                  LOBYTE(Src.ObjectName) = 1;
                  v10 = StringSd::_AddAcl((StringSd *)&Src, L"D", v147);
                  v44 = *(char **)&Src.Length;
                  goto LABEL_353;
                }
                v149 = -1LL;
                do
                  ++v149;
                while ( v147[v149] );
                v150 = v149 + 1;
                v151 = LODWORD(Src.RootDirectory);
                if ( v150 <= 0x7FFFFFFF - LODWORD(Src.RootDirectory)
                  && (unsigned int)TokenInformationLength <= 0x3FFFFFFF )
                {
                  v152 = v150 + LODWORD(Src.RootDirectory);
                  if ( (unsigned int)v152 <= (unsigned int)TokenInformationLength )
                  {
LABEL_350:
                    memcpy_0(&v44[2 * v151], v147, 2LL * v150);
                    v10 = 0;
LABEL_353:
                    if ( v10 < 0 )
                      goto LABEL_337;
                    SecurityDescriptor = 0LL;
                    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                            (LPCWSTR)v44,
                            1u,
                            &SecurityDescriptor,
                            0LL) )
                    {
                      v155 = GetLastError();
                      v10 = v155;
                      if ( v155 > 0 )
                        v10 = (unsigned __int16)v155 | 0x80070000;
                      if ( v10 < 0 )
                        goto LABEL_358;
                    }
                    v156 = SecurityDescriptor;
                    v157 = *((_DWORD *)EventHandle + 1);
                    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                      && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                    {
                      WPP_SF_s(
                        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                        16LL,
                        &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                        "PENSERVICE_CreateEventInSession");
                    }
                    TokenInformationLength = 0LL;
                    v158 = _OpenSessionDirectory(v157);
                    if ( v158 )
                    {
                      RtlInitUnicodeString(&DestinationString, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show");
                      Src.Length = 48;
                      Src.RootDirectory = v158;
                      Src.Attributes = 0;
                      Src.ObjectName = &DestinationString;
                      Src.SecurityDescriptor = v156;
                      Src.SecurityQualityOfService = 0LL;
                      v160 = NtCreateEvent((PHANDLE)&TokenInformationLength, 0x1F0003u, &Src, SynchronizationEvent, 0);
                      if ( v160 >= 0 )
                      {
                        NtClose(v158);
                      }
                      else
                      {
                        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                          && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
                        {
                          WPP_SF_sSd(
                            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                            17,
                            v161,
                            (unsigned int)"PENSERVICE_CreateEventInSession",
                            (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show",
                            v160);
                        }
                        TokenInformationLength = 0LL;
                        NtClose(v158);
                      }
                    }
                    v162 = (HANDLE)TokenInformationLength;
                    if ( !TokenInformationLength )
                    {
                      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                        && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
                      {
                        WPP_SF_s(
                          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                          18LL,
                          &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                          "PENSERVICE_CreateEventInSession");
                      }
                      v162 = OpenEventInSession(v157, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show", v159);
                      TokenInformationLength = (unsigned __int64)v162;
                    }
                    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                      && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                    {
                      WPP_SF_s(
                        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                        19LL,
                        &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                        "PENSERVICE_CreateEventInSession");
                      v162 = (HANDLE)TokenInformationLength;
                    }
                    v1 = (CPenSession *)EventHandle;
                    *((_QWORD *)EventHandle + 3) = v162;
                    if ( !v162 )
                    {
                      v163 = GetLastError();
                      v10 = v163;
                      if ( v163 > 0 )
                        v10 = (unsigned __int16)v163 | 0x80070000;
                      if ( v10 < 0 )
                      {
LABEL_358:
                        LocalFree(SecurityDescriptor);
                        goto LABEL_337;
                      }
                    }
                    LocalFree(SecurityDescriptor);
                    operator delete[](v147);
                    operator delete[](v37);
                    operator delete(v44);
LABEL_382:
                    if ( *((_QWORD *)v1 + 6) )
                      goto LABEL_505;
                    *(_QWORD *)&Src.Length = 0LL;
                    Src.RootDirectory = (HANDLE)0x300000000LL;
                    LOWORD(Src.ObjectName) = 0;
                    v164 = operator new(6uLL);
                    if ( !v164 )
                    {
LABEL_386:
                      v10 = -2147467259;
                      operator delete(v3);
                      goto LABEL_614;
                    }
                    operator delete(0LL);
                    *(_QWORD *)&Src.Length = v164;
                    *(_DWORD *)v164 = *(_DWORD *)L"O:";
                    v164[2] = aO[2];
                    LODWORD(Src.RootDirectory) = 2;
                    if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
                    {
                      v3 = *(void **)&Src.Length;
                      goto LABEL_386;
                    }
                    v165 = LODWORD(Src.RootDirectory);
                    if ( (unsigned int)(0x7FFFFFFF - LODWORD(Src.RootDirectory)) >= 3
                      && HIDWORD(Src.RootDirectory) <= 0x3FFFFFFF )
                    {
                      if ( (unsigned int)(LODWORD(Src.RootDirectory) + 3) <= HIDWORD(Src.RootDirectory) )
                      {
                        v168 = *(char **)&Src.Length;
                      }
                      else
                      {
                        v166 = LODWORD(Src.RootDirectory) + 3;
                        if ( LODWORD(Src.RootDirectory) + 3 <= (unsigned int)(2 * HIDWORD(Src.RootDirectory)) )
                          v166 = 2 * HIDWORD(Src.RootDirectory);
                        HIDWORD(Src.RootDirectory) = v166;
                        v167 = (char *)operator new(saturated_mul(v166, 2uLL));
                        v168 = v167;
                        if ( !v167 )
                          goto LABEL_387;
                        v169 = *(void **)&Src.Length;
                        if ( *(_QWORD *)&Src.Length )
                          memcpy_0(v167, *(const void **)&Src.Length, 2LL * (unsigned int)v165);
                        operator delete(v169);
                        *(_QWORD *)&Src.Length = v168;
                      }
                      v170 = &v168[2 * v165];
                      *(_DWORD *)v170 = *(_DWORD *)L"G:";
                      *((_WORD *)v170 + 2) = aG[2];
                      LODWORD(Src.RootDirectory) = v165 + 2;
                      if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                      {
                        v171 = (unsigned __int16 *)operator new(0x16uLL);
                        *(_DWORD *)v171 = 7864368;
                        v171[10] = 0;
                        v171[9] = a0123456789abcd[3];
                        v171[8] = a0123456789abcd[0];
                        v171[7] = a0123456789abcd[0];
                        v171[6] = a0123456789abcd[0];
                        v171[5] = a0123456789abcd[15];
                        v171[4] = a0123456789abcd[1];
                        v171[3] = a0123456789abcd[0];
                        v171[2] = a0123456789abcd[0];
                        *(_QWORD *)&DestinationString.Length = v171;
                        v172 = -1LL;
                        do
                          ++v172;
                        while ( v171[v172] );
                        LODWORD(DestinationString.Buffer) = v172;
                        HIDWORD(DestinationString.Buffer) = v172;
                        v264 = 0LL;
                        v265 = 0;
                        v266 = 2;
                        v173 = (unsigned __int16 *)operator new(4uLL);
                        if ( v173 )
                        {
                          operator delete(0LL);
                          v264 = v173;
                          *(_DWORD *)v173 = *(_DWORD *)L"(";
                          v265 = 1;
                          if ( StringBuffer::Append((StringBuffer *)&v264, L"A") >= 0 )
                          {
                            v174 = v265;
                            if ( 0x7FFFFFFF - v265 >= 3 && v266 <= 0x3FFFFFFF )
                            {
                              if ( v265 + 3 <= v266 )
                              {
                                v177 = v264;
                              }
                              else
                              {
                                v175 = 2 * v266;
                                if ( v265 + 3 > 2 * v266 )
                                  v175 = v265 + 3;
                                v266 = v175;
                                v176 = (unsigned __int16 *)operator new(saturated_mul(v175, 2uLL));
                                v177 = v176;
                                if ( !v176 )
                                  goto LABEL_436;
                                v178 = v264;
                                if ( v264 )
                                  memcpy_0(v176, v264, 2LL * (unsigned int)v174);
                                operator delete(v178);
                                v264 = v177;
                              }
                              v179 = &v177[v174];
                              *(_DWORD *)v179 = *(_DWORD *)L";;";
                              v179[2] = asc_180032484[2];
                              v265 = v174 + 2;
                              if ( StringBuffer::Append((StringBuffer *)&v264, v171) >= 0 )
                              {
                                v180 = v265;
                                if ( 0x7FFFFFFF - v265 >= 4 && v266 <= 0x3FFFFFFF )
                                {
                                  if ( v265 + 4 <= v266 )
                                  {
                                    v183 = v264;
                                  }
                                  else
                                  {
                                    v181 = 2 * v266;
                                    if ( v265 + 4 > 2 * v266 )
                                      v181 = v265 + 4;
                                    v266 = v181;
                                    v182 = (unsigned __int16 *)operator new(saturated_mul(v181, 2uLL));
                                    v183 = v182;
                                    if ( !v182 )
                                      goto LABEL_436;
                                    v184 = v264;
                                    if ( v264 )
                                      memcpy_0(v182, v264, 2LL * (unsigned int)v180);
                                    operator delete(v184);
                                    v264 = v183;
                                  }
                                  *(_QWORD *)&v183[v180] = *(_QWORD *)L";;;";
                                  v265 = v180 + 3;
                                  if ( StringBuffer::Append((StringBuffer *)&v264, L"SY") >= 0 )
                                  {
                                    v185 = v265;
                                    if ( 0x7FFFFFFF - v265 >= 2 && v266 <= 0x3FFFFFFF )
                                    {
                                      if ( v265 + 2 <= v266 )
                                      {
                                        v188 = v264;
LABEL_435:
                                        *(_DWORD *)&v188[v185] = *(_DWORD *)L")";
                                        operator delete(0LL);
                                        goto LABEL_437;
                                      }
                                      v186 = 2 * v266;
                                      if ( v265 + 2 > 2 * v266 )
                                        v186 = v265 + 2;
                                      v266 = v186;
                                      v187 = (unsigned __int16 *)operator new(saturated_mul(v186, 2uLL));
                                      v188 = v187;
                                      if ( v187 )
                                      {
                                        v189 = v264;
                                        if ( v264 )
                                          memcpy_0(v187, v264, 2LL * (unsigned int)v185);
                                        operator delete(v189);
                                        goto LABEL_435;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_436:
                        StringSd::~StringSd((StringSd *)&v264);
                        v188 = 0LL;
LABEL_437:
                        operator delete(v171);
                        SecurityDescriptor = v188;
                        if ( !v188 )
                          goto LABEL_598;
                        if ( LOBYTE(Src.ObjectName) )
                        {
                          v10 = StringSd::_AddAcl((StringSd *)&Src, 0LL, v188);
LABEL_473:
                          v194 = *(char **)&Src.Length;
                          goto LABEL_474;
                        }
                        LOBYTE(Src.ObjectName) = 1;
                        v190 = LODWORD(Src.RootDirectory);
                        if ( (unsigned int)(0x7FFFFFFF - LODWORD(Src.RootDirectory)) >= 2 )
                        {
                          LODWORD(v191) = HIDWORD(Src.RootDirectory);
                          if ( HIDWORD(Src.RootDirectory) <= 0x3FFFFFFF )
                          {
                            v192 = (unsigned int)(LODWORD(Src.RootDirectory) + 2);
                            if ( (unsigned int)v192 <= HIDWORD(Src.RootDirectory) )
                            {
                              v194 = *(char **)&Src.Length;
                              goto LABEL_450;
                            }
                            v191 = (unsigned int)v192;
                            if ( (unsigned int)v192 <= 2 * HIDWORD(Src.RootDirectory) )
                              v191 = (unsigned int)(2 * HIDWORD(Src.RootDirectory));
                            HIDWORD(Src.RootDirectory) = v191;
                            v193 = (char *)operator new(saturated_mul(v191, 2uLL));
                            v194 = v193;
                            if ( v193 )
                            {
                              v195 = *(void **)&Src.Length;
                              if ( *(_QWORD *)&Src.Length )
                                memcpy_0(v193, *(const void **)&Src.Length, 2LL * (unsigned int)v190);
                              operator delete(v195);
                              *(_QWORD *)&Src.Length = v194;
LABEL_450:
                              *(_DWORD *)&v194[2 * v190] = *(_DWORD *)L"D";
                              v196 = (unsigned int)(v190 + 1);
                              LODWORD(Src.RootDirectory) = v190 + 1;
                              if ( 0x80000000 - (unsigned int)v192 >= 2 && (unsigned int)v191 <= 0x3FFFFFFF )
                              {
                                v197 = (unsigned int)(v190 + 3);
                                if ( (unsigned int)v197 > (unsigned int)v191 )
                                {
                                  if ( (unsigned int)v197 <= 2 * (int)v191 )
                                    v197 = (unsigned int)(2 * v191);
                                  LODWORD(v191) = v197;
                                  HIDWORD(Src.RootDirectory) = v197;
                                  v198 = (char *)operator new(saturated_mul(v197, 2uLL));
                                  v199 = v198;
                                  if ( !v198 )
                                    goto LABEL_471;
                                  if ( v194 )
                                    memcpy_0(v198, v194, 2LL * (unsigned int)v196);
                                  operator delete(v194);
                                  v194 = v199;
                                  *(_QWORD *)&Src.Length = v199;
                                }
                                *(_DWORD *)&v194[2 * v196] = *(_DWORD *)L":";
                                LODWORD(Src.RootDirectory) = v192;
                                v200 = -1LL;
                                do
                                  ++v200;
                                while ( v188[v200] );
                                v201 = v200 + 1;
                                if ( v201 <= 0x7FFFFFFF - (int)v192 && (unsigned int)v191 <= 0x3FFFFFFF )
                                {
                                  v202 = (unsigned int)v192 + v201;
                                  if ( (unsigned int)v202 <= (unsigned int)v191 )
                                  {
LABEL_470:
                                    memcpy_0(&v194[2 * v192], v188, 2LL * v201);
                                    v10 = 0;
LABEL_474:
                                    if ( v10 < 0 )
                                    {
                                      operator delete[](v188);
                                      operator delete(v194);
                                      goto LABEL_614;
                                    }
                                    TokenInformationLength = 0LL;
                                    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                                            (LPCWSTR)v194,
                                            1u,
                                            (PSECURITY_DESCRIPTOR *)&TokenInformationLength,
                                            0LL) )
                                    {
                                      v205 = GetLastError();
                                      v10 = v205;
                                      if ( v205 > 0 )
                                        v10 = (unsigned __int16)v205 | 0x80070000;
                                      if ( v10 < 0 )
                                        goto LABEL_502;
                                    }
                                    v206 = (HANDLE)TokenInformationLength;
                                    v1 = (CPenSession *)EventHandle;
                                    v207 = *((_DWORD *)EventHandle + 1);
                                    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                                      && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                                    {
                                      WPP_SF_s(
                                        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                                        16LL,
                                        &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                        "PENSERVICE_CreateEventInSession");
                                    }
                                    EventHandle = 0LL;
                                    v208 = _OpenSessionDirectory(v207);
                                    if ( v208 )
                                    {
                                      RtlInitUnicodeString(
                                        &DestinationString,
                                        L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds");
                                      Src.Length = 48;
                                      Src.RootDirectory = v208;
                                      Src.Attributes = 0;
                                      Src.ObjectName = &DestinationString;
                                      Src.SecurityDescriptor = v206;
                                      Src.SecurityQualityOfService = 0LL;
                                      v210 = NtCreateEvent(&EventHandle, 0x1F0003u, &Src, SynchronizationEvent, 0);
                                      if ( v210 >= 0 )
                                      {
                                        NtClose(v208);
                                      }
                                      else
                                      {
                                        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                                          && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
                                        {
                                          WPP_SF_sSd(
                                            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                                            17,
                                            v211,
                                            (unsigned int)"PENSERVICE_CreateEventInSession",
                                            (__int64)L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds",
                                            v210);
                                        }
                                        EventHandle = 0LL;
                                        NtClose(v208);
                                      }
                                    }
                                    v212 = EventHandle;
                                    if ( !EventHandle )
                                    {
                                      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                                        && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
                                      {
                                        WPP_SF_s(
                                          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                                          18LL,
                                          &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                          "PENSERVICE_CreateEventInSession");
                                      }
                                      v212 = OpenEventInSession(
                                               v207,
                                               L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds",
                                               v209);
                                      EventHandle = v212;
                                    }
                                    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                                      && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                                    {
                                      WPP_SF_s(
                                        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                                        19LL,
                                        &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                        "PENSERVICE_CreateEventInSession");
                                      v212 = EventHandle;
                                    }
                                    *((_QWORD *)v1 + 6) = v212;
                                    if ( !v212 )
                                    {
                                      v213 = GetLastError();
                                      v10 = v213;
                                      if ( v213 > 0 )
                                        v10 = (unsigned __int16)v213 | 0x80070000;
                                      if ( v10 < 0 )
                                      {
LABEL_502:
                                        LocalFree((HLOCAL)TokenInformationLength);
                                        operator delete[](v188);
                                        operator delete(v194);
                                        goto LABEL_614;
                                      }
                                    }
                                    LocalFree((HLOCAL)TokenInformationLength);
                                    operator delete[](v188);
                                    operator delete(v194);
LABEL_505:
                                    if ( *((_QWORD *)v1 + 8) )
                                      goto LABEL_555;
                                    *(_QWORD *)&Src.Length = 0LL;
                                    Src.RootDirectory = (HANDLE)0x300000000LL;
                                    LOWORD(Src.ObjectName) = 0;
                                    v214 = operator new(6uLL);
                                    if ( !v214 )
                                      goto LABEL_386;
                                    operator delete(0LL);
                                    *(_QWORD *)&Src.Length = v214;
                                    *(_DWORD *)v214 = *(_DWORD *)L"O:";
                                    v214[2] = aO[2];
                                    LODWORD(Src.RootDirectory) = 2;
                                    if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
                                    {
                                      v3 = *(void **)&Src.Length;
                                      goto LABEL_386;
                                    }
                                    v215 = LODWORD(Src.RootDirectory);
                                    if ( (unsigned int)(0x7FFFFFFF - LODWORD(Src.RootDirectory)) < 3
                                      || HIDWORD(Src.RootDirectory) > 0x3FFFFFFF )
                                    {
                                      goto LABEL_558;
                                    }
                                    if ( (unsigned int)(LODWORD(Src.RootDirectory) + 3) <= HIDWORD(Src.RootDirectory) )
                                    {
                                      v218 = *(char **)&Src.Length;
                                    }
                                    else
                                    {
                                      v216 = LODWORD(Src.RootDirectory) + 3;
                                      if ( LODWORD(Src.RootDirectory) + 3 <= (unsigned int)(2
                                                                                          * HIDWORD(Src.RootDirectory)) )
                                        v216 = 2 * HIDWORD(Src.RootDirectory);
                                      HIDWORD(Src.RootDirectory) = v216;
                                      v217 = (char *)operator new(saturated_mul(v216, 2uLL));
                                      v218 = v217;
                                      if ( !v217 )
                                        goto LABEL_558;
                                      v219 = *(void **)&Src.Length;
                                      if ( *(_QWORD *)&Src.Length )
                                        memcpy_0(v217, *(const void **)&Src.Length, 2LL * (unsigned int)v215);
                                      operator delete(v219);
                                      *(_QWORD *)&Src.Length = v218;
                                    }
                                    v220 = &v218[2 * v215];
                                    *(_DWORD *)v220 = *(_DWORD *)L"G:";
                                    *((_WORD *)v220 + 2) = aG[2];
                                    LODWORD(Src.RootDirectory) = v215 + 2;
                                    if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                                    {
                                      v221 = operator new(0x16uLL);
                                      *(_DWORD *)v221 = 7864368;
                                      v221[10] = 0;
                                      v221[9] = a0123456789abcd[3];
                                      v221[8] = a0123456789abcd[0];
                                      v221[7] = a0123456789abcd[0];
                                      v221[6] = a0123456789abcd[0];
                                      v221[5] = a0123456789abcd[15];
                                      v221[4] = a0123456789abcd[1];
                                      v221[3] = a0123456789abcd[0];
                                      v221[2] = a0123456789abcd[0];
                                      *(_QWORD *)&DestinationString.Length = v221;
                                      v222 = -1LL;
                                      do
                                        ++v222;
                                      while ( v221[v222] );
                                      LODWORD(DestinationString.Buffer) = v222;
                                      HIDWORD(DestinationString.Buffer) = v222;
                                      v264 = 0LL;
                                      v265 = 0;
                                      v266 = 2;
                                      v223 = (unsigned __int16 *)operator new(4uLL);
                                      if ( v223 )
                                      {
                                        operator delete(0LL);
                                        v264 = v223;
                                        *(_DWORD *)v223 = *(_DWORD *)L"(";
                                        v265 = 1;
                                        if ( StringBuffer::Append((StringBuffer *)&v264, L"A") >= 0 )
                                        {
                                          v224 = v265;
                                          if ( 0x7FFFFFFF - v265 >= 3 && v266 <= 0x3FFFFFFF )
                                          {
                                            if ( v265 + 3 <= v266 )
                                            {
                                              v227 = v264;
                                            }
                                            else
                                            {
                                              v225 = 2 * v266;
                                              if ( v265 + 3 > 2 * v266 )
                                                v225 = v265 + 3;
                                              v266 = v225;
                                              v226 = (unsigned __int16 *)operator new(saturated_mul(v225, 2uLL));
                                              v227 = v226;
                                              if ( !v226 )
                                                goto LABEL_540;
                                              v228 = v264;
                                              if ( v264 )
                                                memcpy_0(v226, v264, 2LL * (unsigned int)v224);
                                              operator delete(v228);
                                              v264 = v227;
                                            }
                                            v229 = &v227[v224];
                                            *(_DWORD *)v229 = *(_DWORD *)L";;";
                                            v229[2] = asc_180032484[2];
                                            v265 = v224 + 2;
                                            if ( StringBuffer::Append((StringBuffer *)&v264, v221) >= 0
                                              && StringBuffer::Append((StringBuffer *)&v264, L";;;") >= 0
                                              && StringBuffer::Append((StringBuffer *)&v264, L"SY") >= 0
                                              && StringBuffer::Append((StringBuffer *)&v264, L")") >= 0 )
                                            {
                                              v230 = v264;
                                              operator delete(0LL);
LABEL_541:
                                              operator delete(v221);
                                              TokenInformationLength = (unsigned __int64)v230;
                                              if ( !v230 )
                                                goto LABEL_598;
                                              v10 = StringSd::AddDaclAce((StringSd *)&Src, v230);
                                              if ( v10 < 0 )
                                              {
                                                operator delete[](v230);
                                                operator delete(*(void **)&Src.Length);
                                                goto LABEL_614;
                                              }
                                              v232 = StringAce::Allow(
                                                       (StringAce *)StringSid,
                                                       (const unsigned __int16 *)2,
                                                       v231);
                                              v233 = v232;
                                              SecurityDescriptor = v232;
                                              if ( !v232 )
                                              {
                                                v10 = -2147024882;
                                                operator delete[](0LL);
                                                operator delete[](v230);
                                                operator delete(*(void **)&Src.Length);
                                                goto LABEL_614;
                                              }
                                              v10 = StringSd::AddDaclAce((StringSd *)&Src, v232);
                                              if ( v10 < 0 )
                                              {
                                                operator delete[](v233);
                                                operator delete[](v230);
                                                operator delete(*(void **)&Src.Length);
                                                goto LABEL_614;
                                              }
                                              EventHandle = 0LL;
                                              v10 = StringSd::GetSecurityDescriptor((StringSd *)&Src, &EventHandle);
                                              if ( v10 >= 0 )
                                              {
                                                EventInSession = CreateEventInSession(
                                                                   *((_DWORD *)v1 + 1),
                                                                   L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-crashed",
                                                                   v234,
                                                                   0,
                                                                   ReturnLength,
                                                                   EventHandle);
                                                *((_QWORD *)v1 + 8) = EventInSession;
                                                if ( EventInSession )
                                                  goto LABEL_554;
                                                v236 = GetLastError();
                                                v10 = v236;
                                                if ( v236 > 0 )
                                                  v10 = (unsigned __int16)v236 | 0x80070000;
                                                if ( v10 >= 0 )
                                                {
LABEL_554:
                                                  LocalFree(EventHandle);
                                                  operator delete[](v233);
                                                  operator delete[](v230);
                                                  operator delete(*(void **)&Src.Length);
LABEL_555:
                                                  if ( !*((_QWORD *)v1 + 9) )
                                                  {
                                                    memset(&Src, 0, 18);
                                                    v10 = StringSd::SetOwner((StringSd *)&Src, v11);
                                                    if ( v10 < 0 )
                                                      goto LABEL_596;
                                                    v10 = StringSd::SetGroup((StringSd *)&Src, v237);
                                                    if ( v10 < 0 )
                                                      goto LABEL_596;
                                                    v239 = StringAce::Allow(
                                                             (StringAce *)L"SY",
                                                             (const unsigned __int16 *)0x1F0003,
                                                             v238);
                                                    v240 = v239;
                                                    TokenInformationLength = (unsigned __int64)v239;
                                                    if ( !v239 )
                                                      goto LABEL_598;
                                                    v10 = StringSd::AddDaclAce((StringSd *)&Src, v239);
                                                    if ( v10 < 0 )
                                                    {
LABEL_600:
                                                      operator delete[](v240);
                                                      operator delete(*(void **)&Src.Length);
                                                      goto LABEL_614;
                                                    }
                                                    v242 = StringAce::Allow(
                                                             (StringAce *)StringSid,
                                                             (const unsigned __int16 *)2,
                                                             v241);
                                                    v243 = v242;
                                                    SecurityDescriptor = v242;
                                                    if ( !v242 )
                                                    {
                                                      v10 = -2147024882;
                                                      goto LABEL_603;
                                                    }
                                                    v10 = StringSd::AddDaclAce((StringSd *)&Src, v242);
                                                    if ( v10 < 0 )
                                                      goto LABEL_603;
                                                    EventHandle = 0LL;
                                                    v10 = StringSd::GetSecurityDescriptor(
                                                            (StringSd *)&Src,
                                                            &EventHandle);
                                                    if ( v10 < 0 )
                                                      goto LABEL_606;
                                                    v245 = CreateEventInSession(
                                                             *((_DWORD *)v1 + 1),
                                                             L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer",
                                                             v244,
                                                             0,
                                                             ReturnLength,
                                                             EventHandle);
                                                    *((_QWORD *)v1 + 9) = v245;
                                                    if ( !v245 )
                                                    {
                                                      v246 = GetLastError();
                                                      v10 = v246;
                                                      if ( v246 > 0 )
                                                        v10 = (unsigned __int16)v246 | 0x80070000;
                                                      if ( v10 < 0 )
                                                        goto LABEL_606;
                                                    }
                                                    LocalFree(EventHandle);
                                                    operator delete[](v243);
                                                    operator delete[](v240);
                                                    operator delete(*(void **)&Src.Length);
                                                  }
                                                  if ( !*((_QWORD *)v1 + 10) )
                                                  {
                                                    memset(&Src, 0, 18);
                                                    v10 = StringSd::SetOwner((StringSd *)&Src, v11);
                                                    if ( v10 < 0 )
                                                      goto LABEL_596;
                                                    v10 = StringSd::SetGroup((StringSd *)&Src, v247);
                                                    if ( v10 < 0 )
                                                      goto LABEL_596;
                                                    v249 = StringAce::Allow(
                                                             (StringAce *)L"SY",
                                                             (const unsigned __int16 *)0x1F0003,
                                                             v248);
                                                    v240 = v249;
                                                    TokenInformationLength = (unsigned __int64)v249;
                                                    if ( !v249 )
                                                      goto LABEL_598;
                                                    v10 = StringSd::AddDaclAce((StringSd *)&Src, v249);
                                                    if ( v10 < 0 )
                                                      goto LABEL_600;
                                                    v251 = StringAce::Allow(
                                                             (StringAce *)StringSid,
                                                             (const unsigned __int16 *)2,
                                                             v250);
                                                    v243 = v251;
                                                    SecurityDescriptor = v251;
                                                    if ( !v251 )
                                                    {
                                                      v10 = -2147024882;
                                                      goto LABEL_603;
                                                    }
                                                    v10 = StringSd::AddDaclAce((StringSd *)&Src, v251);
                                                    if ( v10 < 0 )
                                                      goto LABEL_603;
                                                    EventHandle = 0LL;
                                                    v10 = StringSd::GetSecurityDescriptor(
                                                            (StringSd *)&Src,
                                                            &EventHandle);
                                                    if ( v10 < 0 )
                                                      goto LABEL_606;
                                                    v253 = CreateEventInSession(
                                                             *((_DWORD *)v1 + 1),
                                                             L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer",
                                                             v252,
                                                             0,
                                                             ReturnLength,
                                                             EventHandle);
                                                    *((_QWORD *)v1 + 10) = v253;
                                                    if ( !v253 )
                                                    {
                                                      v254 = GetLastError();
                                                      v10 = v254;
                                                      if ( v254 > 0 )
                                                        v10 = (unsigned __int16)v254 | 0x80070000;
                                                      if ( v10 < 0 )
                                                        goto LABEL_606;
                                                    }
                                                    LocalFree(EventHandle);
                                                    operator delete[](v243);
                                                    operator delete[](v240);
                                                    operator delete(*(void **)&Src.Length);
                                                  }
                                                  if ( *((_QWORD *)v1 + 11) )
                                                    goto LABEL_612;
                                                  memset(&Src, 0, 18);
                                                  v10 = StringSd::SetOwner((StringSd *)&Src, v11);
                                                  if ( v10 < 0 )
                                                    goto LABEL_596;
                                                  v10 = StringSd::SetGroup((StringSd *)&Src, v255);
                                                  if ( v10 < 0 )
                                                    goto LABEL_596;
                                                  v257 = StringAce::Allow(
                                                           (StringAce *)L"SY",
                                                           (const unsigned __int16 *)0x1F0003,
                                                           v256);
                                                  v240 = v257;
                                                  TokenInformationLength = (unsigned __int64)v257;
                                                  if ( !v257 )
                                                  {
LABEL_598:
                                                    v10 = -2147024882;
                                                    operator delete[](0LL);
                                                    operator delete(*(void **)&Src.Length);
                                                    goto LABEL_614;
                                                  }
                                                  v10 = StringSd::AddDaclAce((StringSd *)&Src, v257);
                                                  if ( v10 < 0 )
                                                    goto LABEL_600;
                                                  v259 = StringAce::Allow(
                                                           (StringAce *)StringSid,
                                                           (const unsigned __int16 *)2,
                                                           v258);
                                                  v243 = v259;
                                                  SecurityDescriptor = v259;
                                                  if ( !v259 )
                                                  {
                                                    v10 = -2147024882;
LABEL_603:
                                                    operator delete[](v243);
                                                    operator delete[](v240);
                                                    operator delete(*(void **)&Src.Length);
                                                    goto LABEL_614;
                                                  }
                                                  v10 = StringSd::AddDaclAce((StringSd *)&Src, v259);
                                                  if ( v10 < 0 )
                                                    goto LABEL_603;
                                                  EventHandle = 0LL;
                                                  v10 = StringSd::GetSecurityDescriptor((StringSd *)&Src, &EventHandle);
                                                  if ( v10 >= 0 )
                                                  {
                                                    v261 = CreateEventInSession(
                                                             *((_DWORD *)v1 + 1),
                                                             L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request",
                                                             v260,
                                                             0,
                                                             ReturnLength,
                                                             EventHandle);
                                                    *((_QWORD *)v1 + 11) = v261;
                                                    if ( v261 )
                                                      goto LABEL_611;
                                                    v262 = GetLastError();
                                                    v10 = v262;
                                                    if ( v262 > 0 )
                                                      v10 = (unsigned __int16)v262 | 0x80070000;
                                                    if ( v10 >= 0 )
                                                    {
LABEL_611:
                                                      LocalFree(EventHandle);
                                                      operator delete[](v243);
                                                      operator delete[](v240);
                                                      operator delete(*(void **)&Src.Length);
LABEL_612:
                                                      v10 = -2147467259;
                                                      if ( CPenSession::SystemInitialize(v1) )
                                                        v10 = 0;
                                                      goto LABEL_614;
                                                    }
                                                  }
LABEL_606:
                                                  LocalFree(EventHandle);
                                                  goto LABEL_603;
                                                }
                                              }
                                              LocalFree(EventHandle);
                                              operator delete[](v233);
                                              operator delete[](v230);
LABEL_596:
                                              operator delete(*(void **)&Src.Length);
                                              goto LABEL_614;
                                            }
                                          }
                                        }
                                      }
LABEL_540:
                                      StringSd::~StringSd((StringSd *)&v264);
                                      v230 = 0LL;
                                      goto LABEL_541;
                                    }
LABEL_558:
                                    v10 = -2147467259;
                                    goto LABEL_596;
                                  }
                                  if ( (unsigned int)v202 <= 2 * (int)v191 )
                                    v202 = (unsigned int)(2 * v191);
                                  HIDWORD(Src.RootDirectory) = v202;
                                  v203 = (char *)operator new(saturated_mul(v202, 2uLL));
                                  v204 = v203;
                                  if ( v203 )
                                  {
                                    if ( v194 )
                                      memcpy_0(v203, v194, 2LL * (unsigned int)v192);
                                    operator delete(v194);
                                    v194 = v204;
                                    goto LABEL_470;
                                  }
                                }
                              }
LABEL_471:
                              v10 = -2147467259;
                              goto LABEL_474;
                            }
                          }
                        }
                        v10 = -2147467259;
                        goto LABEL_473;
                      }
                    }
LABEL_387:
                    v10 = -2147467259;
                    operator delete(*(void **)&Src.Length);
                    goto LABEL_614;
                  }
                  if ( (unsigned int)v152 <= 2 * (int)TokenInformationLength )
                    v152 = (unsigned int)(2 * TokenInformationLength);
                  HIDWORD(Src.RootDirectory) = v152;
                  v153 = (char *)operator new(saturated_mul(v152, 2uLL));
                  v154 = v153;
                  if ( v153 )
                  {
                    if ( v44 )
                      memcpy_0(v153, v44, 2LL * (unsigned int)v151);
                    operator delete(v44);
                    v44 = v154;
                    goto LABEL_350;
                  }
                }
                v10 = -2147467259;
                goto LABEL_353;
              }
              LOBYTE(Src.ObjectName) = 1;
              v113 = LODWORD(Src.RootDirectory);
              if ( (unsigned int)(0x7FFFFFFF - LODWORD(Src.RootDirectory)) < 2 )
              {
                TokenInformationLength = HIDWORD(Src.RootDirectory);
              }
              else
              {
                LODWORD(v114) = HIDWORD(Src.RootDirectory);
                TokenInformationLength = HIDWORD(Src.RootDirectory);
                if ( HIDWORD(Src.RootDirectory) <= 0x3FFFFFFF )
                {
                  v115 = LODWORD(Src.RootDirectory) + 2;
                  if ( (unsigned int)(LODWORD(Src.RootDirectory) + 2) <= HIDWORD(Src.RootDirectory) )
                  {
                    v44 = *(char **)&Src.Length;
                    goto LABEL_267;
                  }
                  v114 = v115;
                  if ( v115 <= 2 * HIDWORD(Src.RootDirectory) )
                    v114 = (unsigned int)(2 * HIDWORD(Src.RootDirectory));
                  TokenInformationLength = v114;
                  HIDWORD(Src.RootDirectory) = v114;
                  v116 = (char *)operator new(saturated_mul(v114, 2uLL));
                  v44 = v116;
                  if ( v116 )
                  {
                    v117 = *(void **)&Src.Length;
                    if ( *(_QWORD *)&Src.Length )
                      memcpy_0(v116, *(const void **)&Src.Length, 2LL * (unsigned int)v113);
                    operator delete(v117);
                    *(_QWORD *)&Src.Length = v44;
LABEL_267:
                    *(_DWORD *)&v44[2 * v113] = *(_DWORD *)L"D";
                    v118 = (unsigned int)(v113 + 1);
                    LODWORD(Src.RootDirectory) = v115 - 1;
                    if ( 0x80000000 - v115 >= 2 && (unsigned int)v114 <= 0x3FFFFFFF )
                    {
                      v119 = v115 + 1;
                      if ( (unsigned int)v119 > (unsigned int)v114 )
                      {
                        if ( (unsigned int)v119 <= 2 * (int)v114 )
                          v119 = (unsigned int)(2 * v114);
                        LODWORD(v114) = v119;
                        TokenInformationLength = (unsigned int)v119;
                        HIDWORD(Src.RootDirectory) = v119;
                        v120 = (char *)operator new(saturated_mul(v119, 2uLL));
                        v121 = v120;
                        if ( !v120 )
                          goto LABEL_288;
                        if ( v44 )
                          memcpy_0(v120, v44, 2LL * (unsigned int)v118);
                        operator delete(v44);
                        v44 = v121;
                        *(_QWORD *)&Src.Length = v121;
                      }
                      *(_DWORD *)&v44[2 * v118] = *(_DWORD *)L":";
                      v122 = v115;
                      LODWORD(Src.RootDirectory) = v115;
                      v123 = -1LL;
                      do
                        ++v123;
                      while ( *(_WORD *)&v37[2 * v123] );
                      v124 = v123 + 1;
                      if ( v124 <= 0x7FFFFFFF - v115 && (unsigned int)v114 <= 0x3FFFFFFF )
                      {
                        v125 = v124 + v115;
                        if ( v125 <= (unsigned int)v114 )
                        {
LABEL_287:
                          memcpy_0(&v44[2 * v122], v37, 2LL * v124);
                          LODWORD(Src.RootDirectory) = v125 - 1;
                          v10 = 0;
                          goto LABEL_292;
                        }
                        v126 = v125;
                        if ( v125 <= 2 * (int)v114 )
                          v126 = (unsigned int)(2 * v114);
                        TokenInformationLength = v126;
                        HIDWORD(Src.RootDirectory) = v126;
                        v127 = (char *)operator new(saturated_mul((unsigned int)v126, 2uLL));
                        v128 = v127;
                        if ( v127 )
                        {
                          if ( v44 )
                            memcpy_0(v127, v44, 2 * v122);
                          operator delete(v44);
                          v44 = v128;
                          *(_QWORD *)&Src.Length = v128;
                          goto LABEL_287;
                        }
                      }
                    }
LABEL_288:
                    v10 = -2147467259;
                    goto LABEL_292;
                  }
                }
              }
              v10 = -2147467259;
              goto LABEL_291;
            }
            if ( (unsigned int)v76 <= 2 * (int)TokenInformationLength )
              v76 = (unsigned int)(2 * TokenInformationLength);
            HIDWORD(Src.RootDirectory) = v76;
            v77 = (char *)operator new(saturated_mul(v76, 2uLL));
            v78 = v77;
            if ( v77 )
            {
              if ( v44 )
                memcpy_0(v77, v44, 2LL * (unsigned int)v75);
              operator delete(v44);
              v44 = v78;
              goto LABEL_165;
            }
          }
          v10 = -2147467259;
          goto LABEL_168;
        }
        LOBYTE(Src.ObjectName) = 1;
        if ( StringBuffer::Append((StringBuffer *)&Src, L"D") < 0
          || (v39 = LODWORD(Src.RootDirectory), (unsigned int)(0x7FFFFFFF - LODWORD(Src.RootDirectory)) < 2) )
        {
          TokenInformationLength = HIDWORD(Src.RootDirectory);
        }
        else
        {
          RootDirectory_high = HIDWORD(Src.RootDirectory);
          TokenInformationLength = HIDWORD(Src.RootDirectory);
          if ( HIDWORD(Src.RootDirectory) <= 0x3FFFFFFF )
          {
            v41 = LODWORD(Src.RootDirectory) + 2;
            if ( (unsigned int)(LODWORD(Src.RootDirectory) + 2) <= HIDWORD(Src.RootDirectory) )
            {
              v44 = *(char **)&Src.Length;
              goto LABEL_93;
            }
            v42 = v41;
            if ( v41 <= 2 * HIDWORD(Src.RootDirectory) )
              v42 = (unsigned int)(2 * HIDWORD(Src.RootDirectory));
            TokenInformationLength = v42;
            HIDWORD(Src.RootDirectory) = v42;
            v43 = (char *)operator new(saturated_mul(v42, 2uLL));
            v44 = v43;
            if ( v43 )
            {
              v45 = *(void **)&Src.Length;
              if ( *(_QWORD *)&Src.Length )
                memcpy_0(v43, *(const void **)&Src.Length, 2LL * (unsigned int)v39);
              operator delete(v45);
              *(_QWORD *)&Src.Length = v44;
              RootDirectory_high = TokenInformationLength;
LABEL_93:
              *(_DWORD *)&v44[2 * v39] = *(_DWORD *)L":";
              v46 = (unsigned int)(v39 + 1);
              LODWORD(Src.RootDirectory) = v41 - 1;
              v47 = -1LL;
              do
                ++v47;
              while ( *(_WORD *)&v37[2 * v47] );
              v48 = v47 + 1;
              if ( v48 <= 0x7FFFFFFF - (int)v46 && RootDirectory_high <= 0x3FFFFFFF )
              {
                v49 = v48 + v46;
                if ( v48 + (unsigned int)v46 <= RootDirectory_high )
                {
LABEL_104:
                  memcpy_0(&v44[2 * v46], v37, 2LL * v48);
                  LODWORD(Src.RootDirectory) = v49 - 1;
                  v10 = 0;
                  goto LABEL_109;
                }
                v50 = v49;
                if ( v49 <= 2 * RootDirectory_high )
                  v50 = 2 * RootDirectory_high;
                TokenInformationLength = v50;
                HIDWORD(Src.RootDirectory) = v50;
                v51 = (char *)operator new(saturated_mul((unsigned int)v50, 2uLL));
                v52 = v51;
                if ( v51 )
                {
                  if ( v44 )
                    memcpy_0(v51, v44, 2LL * (unsigned int)v46);
                  operator delete(v44);
                  v44 = v52;
                  *(_QWORD *)&Src.Length = v52;
                  goto LABEL_104;
                }
              }
              v10 = -2147467259;
              goto LABEL_109;
            }
          }
        }
        v10 = -2147467259;
        goto LABEL_108;
      }
    }
LABEL_203:
    v10 = -2147467259;
    operator delete(*(void **)&Src.Length);
  }
LABEL_614:
  if ( phToken )
    CloseHandle(phToken);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sD(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      12,
      (unsigned int)&WPP_c659a2668e88300a995919efad269855_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::Initialize",
      v10);
  LocalFree(StringSid);
  return v10 >= 0;
}
