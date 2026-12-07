/*
 * XREFs of ?Initialize@CPenSession@@QEAAHXZ
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHHH@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1StringSd@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??_V@YAXPEAX@Z
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z
 *     ?_OpenSessionDirectory@@YAPEAXK@Z
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z
 *     ?Append@StringBuffer@@QEAAJPEBG@Z
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z
 *     ?SystemInitialize@CPenSession@@QEAAHXZ
 *     _tlgKeywordOn
 *     memcpy_0
 *     WPP_SF_s
 *     WPP_SF_sD
 *     WPP_SF_sl
 *     WPP_SF_sSd
 */

// Hidden C++ exception states: #wind=13
_BOOL8 __fastcall CPenSession::Initialize(CPenSession *this)
{
  CPenSession *v1; // r13
  __int64 v2; // rcx
  void *v3; // r14
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  HANDLE v8; // rdi
  int v9; // esi
  const unsigned __int16 *v10; // rdx
  PSID *v11; // rbx
  _WORD *v12; // rbx
  __int64 RootDirectory_low; // rsi
  unsigned int v14; // eax
  char *v15; // rax
  char *v16; // rbx
  void *v17; // rdi
  char *v18; // rcx
  unsigned __int16 *v19; // rbx
  __int64 v20; // rax
  _DWORD *v21; // rdi
  __int64 v22; // r15
  unsigned int v23; // eax
  char *v24; // rax
  char *v25; // rdi
  void *v26; // rsi
  char *v27; // rcx
  __int64 v28; // rsi
  unsigned int v29; // eax
  char *v30; // rax
  char *v31; // rdi
  void *v32; // r15
  __int64 v33; // rdi
  unsigned int v34; // eax
  char *v35; // rax
  char *v36; // r12
  void *v37; // rsi
  __int64 v38; // r13
  unsigned int RootDirectory_high; // edx
  unsigned int v40; // edi
  unsigned __int64 v41; // rbx
  char *v42; // rax
  char *v43; // r15
  void *v44; // rbx
  __int64 v45; // r13
  __int64 v46; // rbx
  unsigned int v47; // ebx
  unsigned int v48; // edi
  unsigned __int64 v49; // rax
  char *v50; // rax
  char *v51; // rsi
  LPWSTR v52; // rdi
  unsigned __int16 *v53; // rbx
  __int64 v54; // rax
  unsigned __int16 *v55; // rbx
  __int64 v56; // rsi
  unsigned int v57; // eax
  unsigned __int16 *v58; // rax
  unsigned __int16 *v59; // rbx
  unsigned __int16 *v60; // rdi
  unsigned __int16 *v61; // rcx
  __int64 v62; // rsi
  unsigned int v63; // eax
  unsigned __int16 *v64; // rax
  unsigned __int16 *v65; // rbx
  unsigned __int16 *v66; // rdi
  __int64 v67; // rsi
  unsigned int v68; // eax
  unsigned __int16 *v69; // rax
  unsigned __int16 *v70; // rbx
  unsigned __int16 *v71; // rdi
  __int64 v72; // rdi
  unsigned int v73; // edi
  __int64 v74; // r13
  unsigned __int64 v75; // rcx
  char *v76; // rax
  char *v77; // rsi
  signed int LastError; // eax
  PSECURITY_DESCRIPTOR v79; // rsi
  unsigned int v80; // r13d
  HANDLE v81; // rdi
  __int64 v82; // r8
  unsigned __int64 v83; // rax
  signed int v84; // eax
  _WORD *v85; // rbx
  __int64 v86; // rsi
  unsigned int v87; // eax
  char *v88; // rax
  char *v89; // rbx
  void *v90; // rdi
  char *v91; // rcx
  unsigned __int16 *v92; // rdi
  __int64 v93; // rax
  unsigned __int16 *v94; // rbx
  __int64 v95; // r15
  unsigned int v96; // eax
  unsigned __int16 *v97; // rax
  unsigned __int16 *v98; // rbx
  unsigned __int16 *v99; // rsi
  unsigned __int16 *v100; // rcx
  __int64 v101; // r15
  unsigned int v102; // eax
  unsigned __int16 *v103; // rax
  unsigned __int16 *v104; // rbx
  unsigned __int16 *v105; // rsi
  __int64 v106; // rsi
  unsigned int v107; // eax
  char *v108; // rax
  unsigned __int16 *v109; // rbx
  __int64 v110; // r13
  unsigned __int64 v111; // rsi
  unsigned int v112; // edi
  char *v113; // rax
  void *v114; // rbx
  __int64 v115; // r13
  unsigned __int64 v116; // rcx
  char *v117; // rax
  char *v118; // rbx
  __int64 v119; // r13
  __int64 v120; // rbx
  unsigned int v121; // ebx
  unsigned int v122; // edi
  unsigned __int64 v123; // rax
  char *v124; // rax
  char *v125; // rsi
  LPWSTR v126; // rdi
  unsigned __int16 *v127; // rbx
  __int64 v128; // rax
  unsigned __int16 *v129; // rbx
  __int64 v130; // rsi
  unsigned int v131; // eax
  unsigned __int16 *v132; // rax
  unsigned __int16 *v133; // rdi
  unsigned __int16 *v134; // rbx
  unsigned __int16 *v135; // rcx
  __int64 v136; // rsi
  unsigned int v137; // eax
  unsigned __int16 *v138; // rax
  unsigned __int16 *v139; // rdi
  unsigned __int16 *v140; // rbx
  __int64 v141; // rsi
  unsigned int v142; // eax
  unsigned __int16 *v143; // rax
  unsigned __int16 *v144; // rbx
  unsigned __int16 *v145; // rdi
  __int64 v146; // rdi
  unsigned int v147; // edi
  __int64 v148; // r13
  unsigned __int64 v149; // rcx
  char *v150; // rax
  char *v151; // rsi
  signed int v152; // eax
  PSECURITY_DESCRIPTOR v153; // rsi
  unsigned int v154; // r13d
  HANDLE v155; // rdi
  __int64 v156; // r8
  unsigned __int64 v157; // rax
  signed int v158; // eax
  _WORD *v159; // rbx
  __int64 v160; // rsi
  unsigned int v161; // eax
  char *v162; // rax
  char *v163; // rbx
  void *v164; // rdi
  char *v165; // rcx
  unsigned __int16 *v166; // rdi
  __int64 v167; // rax
  unsigned __int16 *v168; // rbx
  __int64 v169; // r15
  unsigned int v170; // eax
  unsigned __int16 *v171; // rax
  unsigned __int16 *v172; // rbx
  unsigned __int16 *v173; // rsi
  unsigned __int16 *v174; // rcx
  __int64 v175; // rsi
  unsigned int v176; // eax
  unsigned __int16 *v177; // rax
  unsigned __int16 *v178; // rbx
  unsigned __int16 *v179; // r15
  __int64 v180; // rsi
  unsigned int v181; // eax
  unsigned __int16 *v182; // rax
  unsigned __int16 *v183; // rbx
  unsigned __int16 *v184; // r15
  __int64 v185; // rsi
  unsigned __int64 v186; // r15
  __int64 v187; // r12
  char *v188; // rax
  char *v189; // rdi
  void *v190; // r13
  __int64 v191; // r13
  unsigned __int64 v192; // rcx
  char *v193; // rax
  char *v194; // rsi
  __int64 v195; // rsi
  unsigned int v196; // esi
  unsigned __int64 v197; // rcx
  char *v198; // rax
  char *v199; // r15
  signed int v200; // eax
  HANDLE v201; // r15
  unsigned int v202; // r12d
  HANDLE v203; // rsi
  __int64 v204; // r8
  HANDLE v205; // rax
  signed int v206; // eax
  _WORD *v207; // rbx
  __int64 v208; // rdi
  unsigned int v209; // eax
  char *v210; // rax
  char *v211; // rbx
  void *v212; // rsi
  char *v213; // rcx
  _WORD *v214; // rbx
  __int64 v215; // rax
  unsigned __int16 *v216; // rdi
  __int64 v217; // rsi
  unsigned int v218; // eax
  unsigned __int16 *v219; // rax
  unsigned __int16 *v220; // rdi
  unsigned __int16 *v221; // r12
  unsigned __int16 *v222; // rcx
  unsigned __int16 *v223; // rdi
  unsigned __int16 *v224; // rax
  unsigned __int16 *v225; // rbx
  __int64 v226; // r8
  HANDLE EventInSession; // rax
  signed int v228; // eax
  const unsigned __int16 *v229; // rdx
  unsigned __int16 *v230; // rax
  unsigned __int16 *v231; // rbx
  unsigned __int16 *v232; // rax
  unsigned __int16 *v233; // rdi
  __int64 v234; // r8
  HANDLE v235; // rax
  signed int v236; // eax
  const unsigned __int16 *v237; // rdx
  unsigned __int16 *v238; // rax
  unsigned __int16 *v239; // rax
  __int64 v240; // r8
  HANDLE v241; // rax
  signed int v242; // eax
  const unsigned __int16 *v243; // rdx
  unsigned __int16 *v244; // rax
  unsigned __int16 *v245; // rax
  __int64 v246; // r8
  HANDLE v247; // rax
  signed int v248; // eax
  PDWORD ReturnLength; // [rsp+20h] [rbp-79h]
  PDWORD ReturnLengtha; // [rsp+20h] [rbp-79h]
  unsigned __int16 *v251; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v252; // [rsp+38h] [rbp-61h]
  unsigned int v253; // [rsp+3Ch] [rbp-5Dh]
  _OBJECT_ATTRIBUTES Src; // [rsp+40h] [rbp-59h] BYREF
  void *Block; // [rsp+70h] [rbp-29h] BYREF
  unsigned int v256; // [rsp+78h] [rbp-21h]
  unsigned int v257; // [rsp+7Ch] [rbp-1Dh]
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int16 *v259; // [rsp+90h] [rbp-9h]
  unsigned __int16 *v260; // [rsp+98h] [rbp-1h]
  HANDLE phToken; // [rsp+A0h] [rbp+7h] BYREF
  HANDLE EventHandle; // [rsp+100h] [rbp+67h] BYREF
  unsigned __int64 TokenInformationLength; // [rsp+108h] [rbp+6Fh] BYREF
  LPWSTR StringSid; // [rsp+110h] [rbp+77h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+118h] [rbp+7Fh] BYREF

  EventHandle = this;
  v1 = this;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0xAu,
      (__int64)&WPP_c659a2668e88300a995919efad269855_Traceguids,
      "PENSERVICE_CPenSession::Initialize",
      *((_DWORD *)this + 1));
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_18003695F);
  }
  v3 = 0LL;
  phToken = 0LL;
  if ( !WTSQueryUserToken(*((_DWORD *)v1 + 1), &phToken) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    {
      LODWORD(ReturnLength) = GetLastError();
      WPP_SF_sl(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0xBu,
        (__int64)&WPP_c659a2668e88300a995919efad269855_Traceguids,
        "PENSERVICE_CPenSession::Initialize",
        ReturnLength);
    }
    if ( (unsigned int)dword_18003E180 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
      {
        LODWORD(EventHandle) = GetLastError();
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v4,
          byte_18003698D,
          v5,
          v6,
          (__int64)&EventHandle);
      }
    }
    return 0LL;
  }
  StringSid = 0LL;
  v8 = phToken;
  v9 = -2147467259;
  LODWORD(TokenInformationLength) = 0;
  if ( !GetTokenInformation(phToken, TokenLogonSid, 0LL, 0, (PDWORD)&TokenInformationLength) && GetLastError() == 122 )
  {
    v11 = (PSID *)operator new[]((unsigned int)TokenInformationLength);
    if ( v11 )
    {
      if ( GetTokenInformation(v8, TokenLogonSid, v11, TokenInformationLength, (PDWORD)&TokenInformationLength)
        && *(_DWORD *)v11 == 1
        && ConvertSidToStringSidW(v11[1], &StringSid) )
      {
        v9 = 0;
      }
      operator delete[](v11);
    }
  }
  if ( v9 >= 0 )
  {
    if ( *((_QWORD *)v1 + 2) )
    {
      goto LABEL_198;
    }
    *(_QWORD *)&Src.Length = 0LL;
    Src.RootDirectory = (HANDLE)0x300000000LL;
    LOWORD(Src.ObjectName) = 0;
    v12 = operator new(6uLL);
    if ( !v12 )
    {
LABEL_28:
      v9 = -2147467259;
      operator delete(v3);
      goto LABEL_614;
    }
    operator delete(0LL);
    *(_QWORD *)&Src.Length = v12;
    *(_DWORD *)v12 = *(_DWORD *)L"O:";
    v12[2] = aO[2];
    LODWORD(Src.RootDirectory) = 2;
    if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
    {
      v3 = *(void **)&Src.Length;
      goto LABEL_28;
    }
    RootDirectory_low = LODWORD(Src.RootDirectory);
    if ( (unsigned int)(0x7FFFFFFF - LODWORD(Src.RootDirectory)) >= 3 && HIDWORD(Src.RootDirectory) <= 0x3FFFFFFF )
    {
      if ( (unsigned int)(LODWORD(Src.RootDirectory) + 3) <= HIDWORD(Src.RootDirectory) )
      {
        v16 = *(char **)&Src.Length;
      }
      else
      {
        v14 = LODWORD(Src.RootDirectory) + 3;
        if ( LODWORD(Src.RootDirectory) + 3 <= (unsigned int)(2 * HIDWORD(Src.RootDirectory)) )
        {
          v14 = 2 * HIDWORD(Src.RootDirectory);
        }
        HIDWORD(Src.RootDirectory) = v14;
        v15 = (char *)operator new(saturated_mul(v14, 2uLL));
        v16 = v15;
        if ( !v15 )
        {
          goto LABEL_203;
        }
        v17 = *(void **)&Src.Length;
        if ( *(_QWORD *)&Src.Length )
        {
          memcpy_0(v15, *(const void **)&Src.Length, 2LL * (unsigned int)RootDirectory_low);
        }
        operator delete(v17);
        *(_QWORD *)&Src.Length = v16;
      }
      v18 = &v16[2 * RootDirectory_low];
      *(_DWORD *)v18 = *(_DWORD *)L"G:";
      *((_WORD *)v18 + 2) = aG[2];
      LODWORD(Src.RootDirectory) = RootDirectory_low + 2;
      if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
      {
        v19 = (unsigned __int16 *)operator new(0x16uLL);
        *(_DWORD *)v19 = 7864368;
        v19[10] = 0;
        v19[9] = a0123456789abcd[3];
        v19[8] = a0123456789abcd[0];
        v19[7] = a0123456789abcd[0];
        v19[6] = a0123456789abcd[0];
        v19[5] = a0123456789abcd[15];
        v19[4] = a0123456789abcd[1];
        v19[3] = a0123456789abcd[0];
        v19[2] = a0123456789abcd[0];
        v251 = v19;
        v20 = -1LL;
        do
        {
          ++v20;
        }
        while ( v19[v20] );
        v252 = v20;
        v253 = v20;
        Block = 0LL;
        v256 = 0;
        v257 = 2;
        v21 = operator new(4uLL);
        if ( v21 )
        {
          operator delete(0LL);
          Block = v21;
          *v21 = *(_DWORD *)L"(";
          v256 = 1;
          if ( (int)StringBuffer::Append((StringBuffer *)&Block, L"A") >= 0 )
          {
            v22 = v256;
            if ( 0x7FFFFFFF - v256 >= 3 && v257 <= 0x3FFFFFFF )
            {
              if ( v256 + 3 <= v257 )
              {
                v25 = (char *)Block;
              }
              else
              {
                v23 = 2 * v257;
                if ( v256 + 3 > 2 * v257 )
                {
                  v23 = v256 + 3;
                }
                v257 = v23;
                v24 = (char *)operator new(saturated_mul(v23, 2uLL));
                v25 = v24;
                if ( !v24 )
                {
                  goto LABEL_77;
                }
                v26 = Block;
                if ( Block )
                {
                  memcpy_0(v24, Block, 2LL * (unsigned int)v22);
                }
                operator delete(v26);
                Block = v25;
              }
              v27 = &v25[2 * v22];
              *(_DWORD *)v27 = *(_DWORD *)L";;";
              *((_WORD *)v27 + 2) = asc_180032484[2];
              v256 = v22 + 2;
              if ( (int)StringBuffer::Append((StringBuffer *)&Block, v19) >= 0 )
              {
                v28 = v256;
                if ( 0x7FFFFFFF - v256 >= 4 && v257 <= 0x3FFFFFFF )
                {
                  if ( v256 + 4 <= v257 )
                  {
                    v31 = (char *)Block;
                  }
                  else
                  {
                    v29 = 2 * v257;
                    if ( v256 + 4 > 2 * v257 )
                    {
                      v29 = v256 + 4;
                    }
                    v257 = v29;
                    v30 = (char *)operator new(saturated_mul(v29, 2uLL));
                    v31 = v30;
                    if ( !v30 )
                    {
                      goto LABEL_77;
                    }
                    v32 = Block;
                    if ( Block )
                    {
                      memcpy_0(v30, Block, 2LL * (unsigned int)v28);
                    }
                    operator delete(v32);
                    Block = v31;
                  }
                  *(_QWORD *)&v31[2 * v28] = *(_QWORD *)L";;;";
                  v256 = v28 + 3;
                  if ( (int)StringBuffer::Append((StringBuffer *)&Block, L"SY") >= 0 )
                  {
                    v33 = v256;
                    if ( 0x7FFFFFFF - v256 >= 2 && v257 <= 0x3FFFFFFF )
                    {
                      if ( v256 + 2 <= v257 )
                      {
                        v36 = (char *)Block;
LABEL_76:
                        *(_DWORD *)&v36[2 * v33] = *(_DWORD *)L")";
                        operator delete(0LL);
                        goto LABEL_78;
                      }
                      v34 = 2 * v257;
                      if ( v256 + 2 > 2 * v257 )
                      {
                        v34 = v256 + 2;
                      }
                      v257 = v34;
                      v35 = (char *)operator new(saturated_mul(v34, 2uLL));
                      v36 = v35;
                      if ( v35 )
                      {
                        v37 = Block;
                        if ( Block )
                        {
                          memcpy_0(v35, Block, 2LL * (unsigned int)v33);
                        }
                        operator delete(v37);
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
        StringSd::~StringSd(&Block);
        v36 = 0LL;
LABEL_78:
        operator delete(v19);
        Block = v36;
        if ( !v36 )
        {
          v9 = -2147024882;
          operator delete[](0LL);
          operator delete(*(void **)&Src.Length);
          goto LABEL_614;
        }
        if ( LOBYTE(Src.ObjectName) )
        {
          v9 = StringSd::_AddAcl((StringSd *)&Src, 0LL, (const unsigned __int16 *)v36);
          TokenInformationLength = HIDWORD(Src.RootDirectory);
LABEL_108:
          v43 = *(char **)&Src.Length;
LABEL_109:
          if ( v9 < 0 )
          {
LABEL_293:
            operator delete[](v36);
            operator delete(v43);
            goto LABEL_614;
          }
          v52 = StringSid;
          v260 = StringSid;
          v53 = (unsigned __int16 *)operator new(0x16uLL);
          v259 = v53;
          *(_DWORD *)v53 = 7864368;
          v53[10] = 0;
          v53[9] = a0123456789abcd[2];
          v53[8] = a0123456789abcd[0];
          v53[7] = a0123456789abcd[0];
          v53[6] = a0123456789abcd[0];
          v53[5] = a0123456789abcd[0];
          v53[4] = a0123456789abcd[0];
          v53[3] = a0123456789abcd[0];
          v53[2] = a0123456789abcd[0];
          *(_QWORD *)&DestinationString.Length = v53;
          v54 = -1LL;
          do
          {
            ++v54;
          }
          while ( v53[v54] );
          LODWORD(DestinationString.Buffer) = v54;
          HIDWORD(DestinationString.Buffer) = v54;
          if ( !v52 )
          {
            goto LABEL_150;
          }
          v251 = 0LL;
          v252 = 0;
          v253 = 2;
          v55 = (unsigned __int16 *)operator new(4uLL);
          if ( v55 )
          {
            operator delete(0LL);
            v251 = v55;
            *(_DWORD *)v55 = *(_DWORD *)L"(";
            v252 = 1;
            if ( (int)StringBuffer::Append((StringBuffer *)&v251, L"A") >= 0 )
            {
              v56 = v252;
              if ( 0x7FFFFFFF - v252 >= 3 && v253 <= 0x3FFFFFFF )
              {
                if ( v252 + 3 <= v253 )
                {
                  v59 = v251;
                }
                else
                {
                  v57 = 2 * v253;
                  if ( v252 + 3 > 2 * v253 )
                  {
                    v57 = v252 + 3;
                  }
                  v253 = v57;
                  v58 = (unsigned __int16 *)operator new(saturated_mul(v57, 2uLL));
                  v59 = v58;
                  if ( !v58 )
                  {
                    goto LABEL_149;
                  }
                  v60 = v251;
                  if ( v251 )
                  {
                    memcpy_0(v58, v251, 2LL * (unsigned int)v56);
                  }
                  operator delete(v60);
                  v251 = v59;
                }
                v61 = &v59[v56];
                *(_DWORD *)v61 = *(_DWORD *)L";;";
                v61[2] = asc_180032484[2];
                v252 = v56 + 2;
                if ( (int)StringBuffer::Append((StringBuffer *)&v251, v259) >= 0 )
                {
                  v62 = v252;
                  if ( 0x7FFFFFFF - v252 >= 4 && v253 <= 0x3FFFFFFF )
                  {
                    if ( v252 + 4 <= v253 )
                    {
                      v65 = v251;
                      goto LABEL_137;
                    }
                    v63 = 2 * v253;
                    if ( v252 + 4 > 2 * v253 )
                    {
                      v63 = v252 + 4;
                    }
                    v253 = v63;
                    v64 = (unsigned __int16 *)operator new(saturated_mul(v63, 2uLL));
                    v65 = v64;
                    if ( v64 )
                    {
                      v66 = v251;
                      if ( v251 )
                      {
                        memcpy_0(v64, v251, 2LL * (unsigned int)v62);
                      }
                      operator delete(v66);
                      v251 = v65;
LABEL_137:
                      *(_QWORD *)&v65[v62] = *(_QWORD *)L";;;";
                      v252 = v62 + 3;
                      if ( (int)StringBuffer::Append((StringBuffer *)&v251, v260) >= 0 )
                      {
                        v67 = v252;
                        if ( 0x7FFFFFFF - v252 >= 2 && v253 <= 0x3FFFFFFF )
                        {
                          if ( v252 + 2 <= v253 )
                          {
                            v70 = v251;
LABEL_148:
                            *(_DWORD *)&v70[v67] = *(_DWORD *)L")";
                            operator delete(0LL);
                            goto LABEL_151;
                          }
                          v68 = 2 * v253;
                          if ( v252 + 2 > 2 * v253 )
                          {
                            v68 = v252 + 2;
                          }
                          v253 = v68;
                          v69 = (unsigned __int16 *)operator new(saturated_mul(v68, 2uLL));
                          v70 = v69;
                          if ( v69 )
                          {
                            v71 = v251;
                            if ( v251 )
                            {
                              memcpy_0(v69, v251, 2LL * (unsigned int)v67);
                            }
                            operator delete(v71);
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
          StringSd::~StringSd((void **)&v251);
LABEL_150:
          v70 = 0LL;
LABEL_151:
          operator delete(v259);
          v260 = v70;
          if ( !v70 )
          {
            v9 = -2147024882;
            operator delete[](0LL);
            goto LABEL_293;
          }
          if ( !LOBYTE(Src.ObjectName) )
          {
            LOBYTE(Src.ObjectName) = 1;
            v9 = StringSd::_AddAcl((StringSd *)&Src, L"D", v70);
            v43 = *(char **)&Src.Length;
            goto LABEL_168;
          }
          v72 = -1LL;
          do
          {
            ++v72;
          }
          while ( v70[v72] );
          v73 = v72 + 1;
          v74 = LODWORD(Src.RootDirectory);
          if ( v73 <= 0x7FFFFFFF - LODWORD(Src.RootDirectory) && (unsigned int)TokenInformationLength <= 0x3FFFFFFF )
          {
            v75 = v73 + LODWORD(Src.RootDirectory);
            if ( (unsigned int)v75 <= (unsigned int)TokenInformationLength )
            {
LABEL_165:
              memcpy_0(&v43[2 * v74], v70, 2LL * v73);
              v9 = 0;
LABEL_168:
              if ( v9 < 0 )
              {
                operator delete[](v70);
                goto LABEL_293;
              }
              SecurityDescriptor = 0LL;
              if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW((LPCWSTR)v43, 1u, &SecurityDescriptor, 0LL) )
              {
                LastError = GetLastError();
                v9 = LastError;
                if ( LastError > 0 )
                {
                  v9 = (unsigned __int16)LastError | 0x80070000;
                }
                if ( v9 < 0 )
                {
                  goto LABEL_174;
                }
              }
              v79 = SecurityDescriptor;
              v80 = *((_DWORD *)EventHandle + 1);
              if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
              {
                WPP_SF_s(
                  *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                  0x10u,
                  (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                  "PENSERVICE_CreateEventInSession");
              }
              TokenInformationLength = 0LL;
              v81 = _OpenSessionDirectory(v80);
              if ( v81 )
              {
                RtlInitUnicodeString(&DestinationString, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request");
                Src.Length = 48;
                Src.RootDirectory = v81;
                Src.Attributes = 0;
                Src.ObjectName = &DestinationString;
                Src.SecurityDescriptor = v79;
                Src.SecurityQualityOfService = 0LL;
                if ( NtCreateEvent((PHANDLE)&TokenInformationLength, 0x1F0003u, &Src, SynchronizationEvent, 0) >= 0 )
                {
                  NtClose(v81);
                }
                else
                {
                  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                    && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
                  {
                    WPP_SF_sSd(
                      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                      0x11u,
                      v82,
                      "PENSERVICE_CreateEventInSession",
                      L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request");
                  }
                  TokenInformationLength = 0LL;
                  NtClose(v81);
                }
              }
              v83 = TokenInformationLength;
              if ( !TokenInformationLength )
              {
                if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
                {
                  WPP_SF_s(
                    *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                    0x12u,
                    (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                    "PENSERVICE_CreateEventInSession");
                }
                v83 = (unsigned __int64)OpenEventInSession(v80, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request");
                TokenInformationLength = v83;
              }
              if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
              {
                WPP_SF_s(
                  *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                  0x13u,
                  (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                  "PENSERVICE_CreateEventInSession");
                v83 = TokenInformationLength;
              }
              v1 = (CPenSession *)EventHandle;
              *((_QWORD *)EventHandle + 2) = v83;
              if ( !v83 )
              {
                v84 = GetLastError();
                v9 = v84;
                if ( v84 > 0 )
                {
                  v9 = (unsigned __int16)v84 | 0x80070000;
                }
                if ( v9 < 0 )
                {
LABEL_174:
                  LocalFree(SecurityDescriptor);
                  operator delete[](v70);
                  goto LABEL_293;
                }
              }
              LocalFree(SecurityDescriptor);
              operator delete[](v70);
              operator delete[](v36);
              operator delete(v43);
LABEL_198:
              if ( *((_QWORD *)v1 + 3) )
              {
                goto LABEL_382;
              }
              *(_QWORD *)&Src.Length = 0LL;
              Src.RootDirectory = (HANDLE)0x300000000LL;
              LOWORD(Src.ObjectName) = 0;
              v85 = operator new(6uLL);
              if ( !v85 )
              {
                goto LABEL_509;
              }
              operator delete(0LL);
              *(_QWORD *)&Src.Length = v85;
              *(_DWORD *)v85 = *(_DWORD *)L"O:";
              v85[2] = aO[2];
              LODWORD(Src.RootDirectory) = 2;
              if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
              {
                v3 = *(void **)&Src.Length;
                goto LABEL_509;
              }
              v86 = LODWORD(Src.RootDirectory);
              if ( (unsigned int)(0x7FFFFFFF - LODWORD(Src.RootDirectory)) < 3
                || HIDWORD(Src.RootDirectory) > 0x3FFFFFFF )
              {
                goto LABEL_387;
              }
              if ( (unsigned int)(LODWORD(Src.RootDirectory) + 3) <= HIDWORD(Src.RootDirectory) )
              {
                v89 = *(char **)&Src.Length;
              }
              else
              {
                v87 = LODWORD(Src.RootDirectory) + 3;
                if ( LODWORD(Src.RootDirectory) + 3 <= (unsigned int)(2 * HIDWORD(Src.RootDirectory)) )
                {
                  v87 = 2 * HIDWORD(Src.RootDirectory);
                }
                HIDWORD(Src.RootDirectory) = v87;
                v88 = (char *)operator new(saturated_mul(v87, 2uLL));
                v89 = v88;
                if ( !v88 )
                {
                  goto LABEL_387;
                }
                v90 = *(void **)&Src.Length;
                if ( *(_QWORD *)&Src.Length )
                {
                  memcpy_0(v88, *(const void **)&Src.Length, 2LL * (unsigned int)v86);
                }
                operator delete(v90);
                *(_QWORD *)&Src.Length = v89;
              }
              v91 = &v89[2 * v86];
              *(_DWORD *)v91 = *(_DWORD *)L"G:";
              *((_WORD *)v91 + 2) = aG[2];
              LODWORD(Src.RootDirectory) = v86 + 2;
              if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
              {
                goto LABEL_387;
              }
              v92 = (unsigned __int16 *)operator new(0x16uLL);
              *(_DWORD *)v92 = 7864368;
              v92[10] = 0;
              v92[9] = a0123456789abcd[3];
              v92[8] = a0123456789abcd[0];
              v92[7] = a0123456789abcd[0];
              v92[6] = a0123456789abcd[0];
              v92[5] = a0123456789abcd[15];
              v92[4] = a0123456789abcd[1];
              v92[3] = a0123456789abcd[0];
              v92[2] = a0123456789abcd[0];
              *(_QWORD *)&DestinationString.Length = v92;
              v93 = -1LL;
              do
              {
                ++v93;
              }
              while ( v92[v93] );
              LODWORD(DestinationString.Buffer) = v93;
              HIDWORD(DestinationString.Buffer) = v93;
              v251 = 0LL;
              v252 = 0;
              v253 = 2;
              v94 = (unsigned __int16 *)operator new(4uLL);
              if ( !v94 )
              {
                goto LABEL_252;
              }
              operator delete(0LL);
              v251 = v94;
              *(_DWORD *)v94 = *(_DWORD *)L"(";
              v252 = 1;
              if ( (int)StringBuffer::Append((StringBuffer *)&v251, L"A") < 0 )
              {
                goto LABEL_252;
              }
              v95 = v252;
              if ( 0x7FFFFFFF - v252 < 3 || v253 > 0x3FFFFFFF )
              {
                goto LABEL_252;
              }
              if ( v252 + 3 <= v253 )
              {
                v98 = v251;
              }
              else
              {
                v96 = 2 * v253;
                if ( v252 + 3 > 2 * v253 )
                {
                  v96 = v252 + 3;
                }
                v253 = v96;
                v97 = (unsigned __int16 *)operator new(saturated_mul(v96, 2uLL));
                v98 = v97;
                if ( !v97 )
                {
                  goto LABEL_252;
                }
                v99 = v251;
                if ( v251 )
                {
                  memcpy_0(v97, v251, 2LL * (unsigned int)v95);
                }
                operator delete(v99);
                v251 = v98;
              }
              v100 = &v98[v95];
              *(_DWORD *)v100 = *(_DWORD *)L";;";
              v100[2] = asc_180032484[2];
              v252 = v95 + 2;
              if ( (int)StringBuffer::Append((StringBuffer *)&v251, v92) >= 0 )
              {
                v101 = v252;
                if ( 0x7FFFFFFF - v252 >= 4 && v253 <= 0x3FFFFFFF )
                {
                  if ( v252 + 4 <= v253 )
                  {
                    v104 = v251;
                  }
                  else
                  {
                    v102 = 2 * v253;
                    if ( v252 + 4 > 2 * v253 )
                    {
                      v102 = v252 + 4;
                    }
                    v253 = v102;
                    v103 = (unsigned __int16 *)operator new(saturated_mul(v102, 2uLL));
                    v104 = v103;
                    if ( !v103 )
                    {
                      goto LABEL_252;
                    }
                    v105 = v251;
                    if ( v251 )
                    {
                      memcpy_0(v103, v251, 2LL * (unsigned int)v101);
                    }
                    operator delete(v105);
                    v251 = v104;
                  }
                  *(_QWORD *)&v104[v101] = *(_QWORD *)L";;;";
                  v252 = v101 + 3;
                  if ( (int)StringBuffer::Append((StringBuffer *)&v251, L"SY") >= 0 )
                  {
                    v106 = v252;
                    if ( 0x7FFFFFFF - v252 >= 2 && v253 <= 0x3FFFFFFF )
                    {
                      if ( v252 + 2 <= v253 )
                      {
                        v36 = (char *)v251;
LABEL_251:
                        *(_DWORD *)&v36[2 * v106] = *(_DWORD *)L")";
                        operator delete(0LL);
                        goto LABEL_253;
                      }
                      v107 = 2 * v253;
                      if ( v252 + 2 > 2 * v253 )
                      {
                        v107 = v252 + 2;
                      }
                      v253 = v107;
                      v108 = (char *)operator new(saturated_mul(v107, 2uLL));
                      v36 = v108;
                      if ( v108 )
                      {
                        v109 = v251;
                        if ( v251 )
                        {
                          memcpy_0(v108, v251, 2LL * (unsigned int)v106);
                        }
                        operator delete(v109);
                        goto LABEL_251;
                      }
                    }
                  }
                }
              }
LABEL_252:
              StringSd::~StringSd((void **)&v251);
              v36 = 0LL;
LABEL_253:
              operator delete(v92);
              Block = v36;
              if ( !v36 )
              {
                goto LABEL_598;
              }
              if ( LOBYTE(Src.ObjectName) )
              {
                v9 = StringSd::_AddAcl((StringSd *)&Src, 0LL, (const unsigned __int16 *)v36);
                TokenInformationLength = HIDWORD(Src.RootDirectory);
LABEL_291:
                v43 = *(char **)&Src.Length;
LABEL_292:
                if ( v9 < 0 )
                {
                  goto LABEL_293;
                }
                v126 = StringSid;
                v260 = StringSid;
                v127 = (unsigned __int16 *)operator new(0x16uLL);
                v259 = v127;
                *(_DWORD *)v127 = 7864368;
                v127[10] = 0;
                v127[9] = a0123456789abcd[0];
                v127[8] = a0123456789abcd[0];
                v127[7] = a0123456789abcd[0];
                v127[6] = a0123456789abcd[0];
                v127[5] = a0123456789abcd[0];
                v127[4] = a0123456789abcd[1];
                v127[3] = a0123456789abcd[0];
                v127[2] = a0123456789abcd[0];
                *(_QWORD *)&DestinationString.Length = v127;
                v128 = -1LL;
                do
                {
                  ++v128;
                }
                while ( v127[v128] );
                LODWORD(DestinationString.Buffer) = v128;
                HIDWORD(DestinationString.Buffer) = v128;
                if ( !v126 )
                {
                  goto LABEL_334;
                }
                v251 = 0LL;
                v252 = 0;
                v253 = 2;
                v129 = (unsigned __int16 *)operator new(4uLL);
                if ( v129 )
                {
                  operator delete(0LL);
                  v251 = v129;
                  *(_DWORD *)v129 = *(_DWORD *)L"(";
                  v252 = 1;
                  if ( (int)StringBuffer::Append((StringBuffer *)&v251, L"A") >= 0 )
                  {
                    v130 = v252;
                    if ( 0x7FFFFFFF - v252 >= 3 && v253 <= 0x3FFFFFFF )
                    {
                      if ( v252 + 3 <= v253 )
                      {
                        v133 = v251;
                      }
                      else
                      {
                        v131 = 2 * v253;
                        if ( v252 + 3 > 2 * v253 )
                        {
                          v131 = v252 + 3;
                        }
                        v253 = v131;
                        v132 = (unsigned __int16 *)operator new(saturated_mul(v131, 2uLL));
                        v133 = v132;
                        if ( !v132 )
                        {
                          goto LABEL_333;
                        }
                        v134 = v251;
                        if ( v251 )
                        {
                          memcpy_0(v132, v251, 2LL * (unsigned int)v130);
                        }
                        operator delete(v134);
                        v251 = v133;
                      }
                      v135 = &v133[v130];
                      *(_DWORD *)v135 = *(_DWORD *)L";;";
                      v135[2] = asc_180032484[2];
                      v252 = v130 + 2;
                      if ( (int)StringBuffer::Append((StringBuffer *)&v251, v259) >= 0 )
                      {
                        v136 = v252;
                        if ( 0x7FFFFFFF - v252 >= 4 && v253 <= 0x3FFFFFFF )
                        {
                          if ( v252 + 4 <= v253 )
                          {
                            v139 = v251;
                            goto LABEL_321;
                          }
                          v137 = 2 * v253;
                          if ( v252 + 4 > 2 * v253 )
                          {
                            v137 = v252 + 4;
                          }
                          v253 = v137;
                          v138 = (unsigned __int16 *)operator new(saturated_mul(v137, 2uLL));
                          v139 = v138;
                          if ( v138 )
                          {
                            v140 = v251;
                            if ( v251 )
                            {
                              memcpy_0(v138, v251, 2LL * (unsigned int)v136);
                            }
                            operator delete(v140);
                            v251 = v139;
LABEL_321:
                            *(_QWORD *)&v139[v136] = *(_QWORD *)L";;;";
                            v252 = v136 + 3;
                            if ( (int)StringBuffer::Append((StringBuffer *)&v251, v260) >= 0 )
                            {
                              v141 = v252;
                              if ( 0x7FFFFFFF - v252 >= 2 && v253 <= 0x3FFFFFFF )
                              {
                                if ( v252 + 2 <= v253 )
                                {
                                  v144 = v251;
LABEL_332:
                                  *(_DWORD *)&v144[v141] = *(_DWORD *)L")";
                                  operator delete(0LL);
                                  goto LABEL_335;
                                }
                                v142 = 2 * v253;
                                if ( v252 + 2 > 2 * v253 )
                                {
                                  v142 = v252 + 2;
                                }
                                v253 = v142;
                                v143 = (unsigned __int16 *)operator new(saturated_mul(v142, 2uLL));
                                v144 = v143;
                                if ( v143 )
                                {
                                  v145 = v251;
                                  if ( v251 )
                                  {
                                    memcpy_0(v143, v251, 2LL * (unsigned int)v141);
                                  }
                                  operator delete(v145);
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
                StringSd::~StringSd((void **)&v251);
LABEL_334:
                v144 = 0LL;
LABEL_335:
                operator delete(v259);
                v260 = v144;
                if ( !v144 )
                {
                  v9 = -2147024882;
LABEL_337:
                  operator delete[](v144);
                  operator delete[](v36);
                  operator delete(v43);
                  goto LABEL_614;
                }
                if ( !LOBYTE(Src.ObjectName) )
                {
                  LOBYTE(Src.ObjectName) = 1;
                  v9 = StringSd::_AddAcl((StringSd *)&Src, L"D", v144);
                  v43 = *(char **)&Src.Length;
                  goto LABEL_353;
                }
                v146 = -1LL;
                do
                {
                  ++v146;
                }
                while ( v144[v146] );
                v147 = v146 + 1;
                v148 = LODWORD(Src.RootDirectory);
                if ( v147 <= 0x7FFFFFFF - LODWORD(Src.RootDirectory)
                  && (unsigned int)TokenInformationLength <= 0x3FFFFFFF )
                {
                  v149 = v147 + LODWORD(Src.RootDirectory);
                  if ( (unsigned int)v149 <= (unsigned int)TokenInformationLength )
                  {
LABEL_350:
                    memcpy_0(&v43[2 * v148], v144, 2LL * v147);
                    v9 = 0;
LABEL_353:
                    if ( v9 < 0 )
                    {
                      goto LABEL_337;
                    }
                    SecurityDescriptor = 0LL;
                    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                            (LPCWSTR)v43,
                            1u,
                            &SecurityDescriptor,
                            0LL) )
                    {
                      v152 = GetLastError();
                      v9 = v152;
                      if ( v152 > 0 )
                      {
                        v9 = (unsigned __int16)v152 | 0x80070000;
                      }
                      if ( v9 < 0 )
                      {
                        goto LABEL_358;
                      }
                    }
                    v153 = SecurityDescriptor;
                    v154 = *((_DWORD *)EventHandle + 1);
                    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                      && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                    {
                      WPP_SF_s(
                        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                        0x10u,
                        (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                        "PENSERVICE_CreateEventInSession");
                    }
                    TokenInformationLength = 0LL;
                    v155 = _OpenSessionDirectory(v154);
                    if ( v155 )
                    {
                      RtlInitUnicodeString(&DestinationString, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show");
                      Src.Length = 48;
                      Src.RootDirectory = v155;
                      Src.Attributes = 0;
                      Src.ObjectName = &DestinationString;
                      Src.SecurityDescriptor = v153;
                      Src.SecurityQualityOfService = 0LL;
                      if ( NtCreateEvent((PHANDLE)&TokenInformationLength, 0x1F0003u, &Src, SynchronizationEvent, 0) >= 0 )
                      {
                        NtClose(v155);
                      }
                      else
                      {
                        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                          && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
                        {
                          WPP_SF_sSd(
                            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                            0x11u,
                            v156,
                            "PENSERVICE_CreateEventInSession",
                            L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show");
                        }
                        TokenInformationLength = 0LL;
                        NtClose(v155);
                      }
                    }
                    v157 = TokenInformationLength;
                    if ( !TokenInformationLength )
                    {
                      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                        && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
                      {
                        WPP_SF_s(
                          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                          0x12u,
                          (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                          "PENSERVICE_CreateEventInSession");
                      }
                      v157 = (unsigned __int64)OpenEventInSession(v154, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show");
                      TokenInformationLength = v157;
                    }
                    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                      && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                    {
                      WPP_SF_s(
                        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                        0x13u,
                        (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                        "PENSERVICE_CreateEventInSession");
                      v157 = TokenInformationLength;
                    }
                    v1 = (CPenSession *)EventHandle;
                    *((_QWORD *)EventHandle + 3) = v157;
                    if ( !v157 )
                    {
                      v158 = GetLastError();
                      v9 = v158;
                      if ( v158 > 0 )
                      {
                        v9 = (unsigned __int16)v158 | 0x80070000;
                      }
                      if ( v9 < 0 )
                      {
LABEL_358:
                        LocalFree(SecurityDescriptor);
                        goto LABEL_337;
                      }
                    }
                    LocalFree(SecurityDescriptor);
                    operator delete[](v144);
                    operator delete[](v36);
                    operator delete(v43);
LABEL_382:
                    if ( *((_QWORD *)v1 + 6) )
                    {
                      goto LABEL_505;
                    }
                    *(_QWORD *)&Src.Length = 0LL;
                    Src.RootDirectory = (HANDLE)0x300000000LL;
                    LOWORD(Src.ObjectName) = 0;
                    v159 = operator new(6uLL);
                    if ( !v159 )
                    {
                      goto LABEL_509;
                    }
                    operator delete(0LL);
                    *(_QWORD *)&Src.Length = v159;
                    *(_DWORD *)v159 = *(_DWORD *)L"O:";
                    v159[2] = aO[2];
                    LODWORD(Src.RootDirectory) = 2;
                    if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
                    {
                      v3 = *(void **)&Src.Length;
                      goto LABEL_509;
                    }
                    v160 = LODWORD(Src.RootDirectory);
                    if ( (unsigned int)(0x7FFFFFFF - LODWORD(Src.RootDirectory)) >= 3
                      && HIDWORD(Src.RootDirectory) <= 0x3FFFFFFF )
                    {
                      if ( (unsigned int)(LODWORD(Src.RootDirectory) + 3) <= HIDWORD(Src.RootDirectory) )
                      {
                        v163 = *(char **)&Src.Length;
                      }
                      else
                      {
                        v161 = LODWORD(Src.RootDirectory) + 3;
                        if ( LODWORD(Src.RootDirectory) + 3 <= (unsigned int)(2 * HIDWORD(Src.RootDirectory)) )
                        {
                          v161 = 2 * HIDWORD(Src.RootDirectory);
                        }
                        HIDWORD(Src.RootDirectory) = v161;
                        v162 = (char *)operator new(saturated_mul(v161, 2uLL));
                        v163 = v162;
                        if ( !v162 )
                        {
                          goto LABEL_387;
                        }
                        v164 = *(void **)&Src.Length;
                        if ( *(_QWORD *)&Src.Length )
                        {
                          memcpy_0(v162, *(const void **)&Src.Length, 2LL * (unsigned int)v160);
                        }
                        operator delete(v164);
                        *(_QWORD *)&Src.Length = v163;
                      }
                      v165 = &v163[2 * v160];
                      *(_DWORD *)v165 = *(_DWORD *)L"G:";
                      *((_WORD *)v165 + 2) = aG[2];
                      LODWORD(Src.RootDirectory) = v160 + 2;
                      if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                      {
                        v166 = (unsigned __int16 *)operator new(0x16uLL);
                        *(_DWORD *)v166 = 7864368;
                        v166[10] = 0;
                        v166[9] = a0123456789abcd[3];
                        v166[8] = a0123456789abcd[0];
                        v166[7] = a0123456789abcd[0];
                        v166[6] = a0123456789abcd[0];
                        v166[5] = a0123456789abcd[15];
                        v166[4] = a0123456789abcd[1];
                        v166[3] = a0123456789abcd[0];
                        v166[2] = a0123456789abcd[0];
                        *(_QWORD *)&DestinationString.Length = v166;
                        v167 = -1LL;
                        do
                        {
                          ++v167;
                        }
                        while ( v166[v167] );
                        LODWORD(DestinationString.Buffer) = v167;
                        HIDWORD(DestinationString.Buffer) = v167;
                        v251 = 0LL;
                        v252 = 0;
                        v253 = 2;
                        v168 = (unsigned __int16 *)operator new(4uLL);
                        if ( v168 )
                        {
                          operator delete(0LL);
                          v251 = v168;
                          *(_DWORD *)v168 = *(_DWORD *)L"(";
                          v252 = 1;
                          if ( (int)StringBuffer::Append((StringBuffer *)&v251, L"A") >= 0 )
                          {
                            v169 = v252;
                            if ( 0x7FFFFFFF - v252 >= 3 && v253 <= 0x3FFFFFFF )
                            {
                              if ( v252 + 3 <= v253 )
                              {
                                v172 = v251;
                              }
                              else
                              {
                                v170 = 2 * v253;
                                if ( v252 + 3 > 2 * v253 )
                                {
                                  v170 = v252 + 3;
                                }
                                v253 = v170;
                                v171 = (unsigned __int16 *)operator new(saturated_mul(v170, 2uLL));
                                v172 = v171;
                                if ( !v171 )
                                {
                                  goto LABEL_436;
                                }
                                v173 = v251;
                                if ( v251 )
                                {
                                  memcpy_0(v171, v251, 2LL * (unsigned int)v169);
                                }
                                operator delete(v173);
                                v251 = v172;
                              }
                              v174 = &v172[v169];
                              *(_DWORD *)v174 = *(_DWORD *)L";;";
                              v174[2] = asc_180032484[2];
                              v252 = v169 + 2;
                              if ( (int)StringBuffer::Append((StringBuffer *)&v251, v166) >= 0 )
                              {
                                v175 = v252;
                                if ( 0x7FFFFFFF - v252 >= 4 && v253 <= 0x3FFFFFFF )
                                {
                                  if ( v252 + 4 <= v253 )
                                  {
                                    v178 = v251;
                                  }
                                  else
                                  {
                                    v176 = 2 * v253;
                                    if ( v252 + 4 > 2 * v253 )
                                    {
                                      v176 = v252 + 4;
                                    }
                                    v253 = v176;
                                    v177 = (unsigned __int16 *)operator new(saturated_mul(v176, 2uLL));
                                    v178 = v177;
                                    if ( !v177 )
                                    {
                                      goto LABEL_436;
                                    }
                                    v179 = v251;
                                    if ( v251 )
                                    {
                                      memcpy_0(v177, v251, 2LL * (unsigned int)v175);
                                    }
                                    operator delete(v179);
                                    v251 = v178;
                                  }
                                  *(_QWORD *)&v178[v175] = *(_QWORD *)L";;;";
                                  v252 = v175 + 3;
                                  if ( (int)StringBuffer::Append((StringBuffer *)&v251, L"SY") >= 0 )
                                  {
                                    v180 = v252;
                                    if ( 0x7FFFFFFF - v252 >= 2 && v253 <= 0x3FFFFFFF )
                                    {
                                      if ( v252 + 2 <= v253 )
                                      {
                                        v183 = v251;
LABEL_435:
                                        *(_DWORD *)&v183[v180] = *(_DWORD *)L")";
                                        operator delete(0LL);
                                        goto LABEL_437;
                                      }
                                      v181 = 2 * v253;
                                      if ( v252 + 2 > 2 * v253 )
                                      {
                                        v181 = v252 + 2;
                                      }
                                      v253 = v181;
                                      v182 = (unsigned __int16 *)operator new(saturated_mul(v181, 2uLL));
                                      v183 = v182;
                                      if ( v182 )
                                      {
                                        v184 = v251;
                                        if ( v251 )
                                        {
                                          memcpy_0(v182, v251, 2LL * (unsigned int)v180);
                                        }
                                        operator delete(v184);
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
                        StringSd::~StringSd((void **)&v251);
                        v183 = 0LL;
LABEL_437:
                        operator delete(v166);
                        SecurityDescriptor = v183;
                        if ( !v183 )
                        {
                          goto LABEL_598;
                        }
                        if ( LOBYTE(Src.ObjectName) )
                        {
                          v9 = StringSd::_AddAcl((StringSd *)&Src, 0LL, v183);
LABEL_473:
                          v189 = *(char **)&Src.Length;
                          goto LABEL_474;
                        }
                        LOBYTE(Src.ObjectName) = 1;
                        v185 = LODWORD(Src.RootDirectory);
                        if ( (unsigned int)(0x7FFFFFFF - LODWORD(Src.RootDirectory)) >= 2 )
                        {
                          LODWORD(v186) = HIDWORD(Src.RootDirectory);
                          if ( HIDWORD(Src.RootDirectory) <= 0x3FFFFFFF )
                          {
                            v187 = (unsigned int)(LODWORD(Src.RootDirectory) + 2);
                            if ( (unsigned int)v187 <= HIDWORD(Src.RootDirectory) )
                            {
                              v189 = *(char **)&Src.Length;
                              goto LABEL_450;
                            }
                            v186 = (unsigned int)v187;
                            if ( (unsigned int)v187 <= 2 * HIDWORD(Src.RootDirectory) )
                            {
                              v186 = (unsigned int)(2 * HIDWORD(Src.RootDirectory));
                            }
                            HIDWORD(Src.RootDirectory) = v186;
                            v188 = (char *)operator new(saturated_mul(v186, 2uLL));
                            v189 = v188;
                            if ( v188 )
                            {
                              v190 = *(void **)&Src.Length;
                              if ( *(_QWORD *)&Src.Length )
                              {
                                memcpy_0(v188, *(const void **)&Src.Length, 2LL * (unsigned int)v185);
                              }
                              operator delete(v190);
                              *(_QWORD *)&Src.Length = v189;
LABEL_450:
                              *(_DWORD *)&v189[2 * v185] = *(_DWORD *)L"D";
                              v191 = (unsigned int)(v185 + 1);
                              LODWORD(Src.RootDirectory) = v185 + 1;
                              if ( 0x80000000 - (unsigned int)v187 >= 2 && (unsigned int)v186 <= 0x3FFFFFFF )
                              {
                                v192 = (unsigned int)(v185 + 3);
                                if ( (unsigned int)v192 > (unsigned int)v186 )
                                {
                                  if ( (unsigned int)v192 <= 2 * (int)v186 )
                                  {
                                    v192 = (unsigned int)(2 * v186);
                                  }
                                  LODWORD(v186) = v192;
                                  HIDWORD(Src.RootDirectory) = v192;
                                  v193 = (char *)operator new(saturated_mul(v192, 2uLL));
                                  v194 = v193;
                                  if ( !v193 )
                                  {
                                    goto LABEL_471;
                                  }
                                  if ( v189 )
                                  {
                                    memcpy_0(v193, v189, 2LL * (unsigned int)v191);
                                  }
                                  operator delete(v189);
                                  v189 = v194;
                                  *(_QWORD *)&Src.Length = v194;
                                }
                                *(_DWORD *)&v189[2 * v191] = *(_DWORD *)L":";
                                LODWORD(Src.RootDirectory) = v187;
                                v195 = -1LL;
                                do
                                {
                                  ++v195;
                                }
                                while ( v183[v195] );
                                v196 = v195 + 1;
                                if ( v196 <= 0x7FFFFFFF - (int)v187 && (unsigned int)v186 <= 0x3FFFFFFF )
                                {
                                  v197 = (unsigned int)v187 + v196;
                                  if ( (unsigned int)v197 <= (unsigned int)v186 )
                                  {
LABEL_470:
                                    memcpy_0(&v189[2 * v187], v183, 2LL * v196);
                                    v9 = 0;
LABEL_474:
                                    if ( v9 < 0 )
                                    {
                                      operator delete[](v183);
                                      operator delete(v189);
                                      goto LABEL_614;
                                    }
                                    TokenInformationLength = 0LL;
                                    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                                            (LPCWSTR)v189,
                                            1u,
                                            (PSECURITY_DESCRIPTOR *)&TokenInformationLength,
                                            0LL) )
                                    {
                                      v200 = GetLastError();
                                      v9 = v200;
                                      if ( v200 > 0 )
                                      {
                                        v9 = (unsigned __int16)v200 | 0x80070000;
                                      }
                                      if ( v9 < 0 )
                                      {
                                        goto LABEL_502;
                                      }
                                    }
                                    v201 = (HANDLE)TokenInformationLength;
                                    v1 = (CPenSession *)EventHandle;
                                    v202 = *((_DWORD *)EventHandle + 1);
                                    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                                      && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                                    {
                                      WPP_SF_s(
                                        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                                        0x10u,
                                        (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                        "PENSERVICE_CreateEventInSession");
                                    }
                                    EventHandle = 0LL;
                                    v203 = _OpenSessionDirectory(v202);
                                    if ( v203 )
                                    {
                                      RtlInitUnicodeString(
                                        &DestinationString,
                                        L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds");
                                      Src.Length = 48;
                                      Src.RootDirectory = v203;
                                      Src.Attributes = 0;
                                      Src.ObjectName = &DestinationString;
                                      Src.SecurityDescriptor = v201;
                                      Src.SecurityQualityOfService = 0LL;
                                      if ( NtCreateEvent(&EventHandle, 0x1F0003u, &Src, SynchronizationEvent, 0) >= 0 )
                                      {
                                        NtClose(v203);
                                      }
                                      else
                                      {
                                        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                                          && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
                                        {
                                          WPP_SF_sSd(
                                            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                                            0x11u,
                                            v204,
                                            "PENSERVICE_CreateEventInSession",
                                            L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds");
                                        }
                                        EventHandle = 0LL;
                                        NtClose(v203);
                                      }
                                    }
                                    v205 = EventHandle;
                                    if ( !EventHandle )
                                    {
                                      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                                        && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
                                      {
                                        WPP_SF_s(
                                          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                                          0x12u,
                                          (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                          "PENSERVICE_CreateEventInSession");
                                      }
                                      v205 = OpenEventInSession(v202, L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds");
                                      EventHandle = v205;
                                    }
                                    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control
                                      && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
                                    {
                                      WPP_SF_s(
                                        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                                        0x13u,
                                        (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
                                        "PENSERVICE_CreateEventInSession");
                                      v205 = EventHandle;
                                    }
                                    *((_QWORD *)v1 + 6) = v205;
                                    if ( !v205 )
                                    {
                                      v206 = GetLastError();
                                      v9 = v206;
                                      if ( v206 > 0 )
                                      {
                                        v9 = (unsigned __int16)v206 | 0x80070000;
                                      }
                                      if ( v9 < 0 )
                                      {
LABEL_502:
                                        LocalFree((HLOCAL)TokenInformationLength);
                                        operator delete[](v183);
                                        operator delete(v189);
                                        goto LABEL_614;
                                      }
                                    }
                                    LocalFree((HLOCAL)TokenInformationLength);
                                    operator delete[](v183);
                                    operator delete(v189);
LABEL_505:
                                    if ( *((_QWORD *)v1 + 8) )
                                    {
                                      goto LABEL_555;
                                    }
                                    *(_QWORD *)&Src.Length = 0LL;
                                    Src.RootDirectory = (HANDLE)0x300000000LL;
                                    LOWORD(Src.ObjectName) = 0;
                                    v207 = operator new(6uLL);
                                    if ( !v207 )
                                    {
LABEL_509:
                                      v9 = -2147467259;
                                      operator delete(v3);
                                      goto LABEL_614;
                                    }
                                    operator delete(0LL);
                                    *(_QWORD *)&Src.Length = v207;
                                    *(_DWORD *)v207 = *(_DWORD *)L"O:";
                                    v207[2] = aO[2];
                                    LODWORD(Src.RootDirectory) = 2;
                                    if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
                                    {
                                      v3 = *(void **)&Src.Length;
                                      goto LABEL_509;
                                    }
                                    v208 = LODWORD(Src.RootDirectory);
                                    if ( (unsigned int)(0x7FFFFFFF - LODWORD(Src.RootDirectory)) < 3
                                      || HIDWORD(Src.RootDirectory) > 0x3FFFFFFF )
                                    {
                                      goto LABEL_558;
                                    }
                                    if ( (unsigned int)(LODWORD(Src.RootDirectory) + 3) <= HIDWORD(Src.RootDirectory) )
                                    {
                                      v211 = *(char **)&Src.Length;
                                    }
                                    else
                                    {
                                      v209 = LODWORD(Src.RootDirectory) + 3;
                                      if ( LODWORD(Src.RootDirectory) + 3 <= (unsigned int)(2
                                                                                          * HIDWORD(Src.RootDirectory)) )
                                      {
                                        v209 = 2 * HIDWORD(Src.RootDirectory);
                                      }
                                      HIDWORD(Src.RootDirectory) = v209;
                                      v210 = (char *)operator new(saturated_mul(v209, 2uLL));
                                      v211 = v210;
                                      if ( !v210 )
                                      {
                                        goto LABEL_558;
                                      }
                                      v212 = *(void **)&Src.Length;
                                      if ( *(_QWORD *)&Src.Length )
                                      {
                                        memcpy_0(v210, *(const void **)&Src.Length, 2LL * (unsigned int)v208);
                                      }
                                      operator delete(v212);
                                      *(_QWORD *)&Src.Length = v211;
                                    }
                                    v213 = &v211[2 * v208];
                                    *(_DWORD *)v213 = *(_DWORD *)L"G:";
                                    *((_WORD *)v213 + 2) = aG[2];
                                    LODWORD(Src.RootDirectory) = v208 + 2;
                                    if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") >= 0 )
                                    {
                                      v214 = operator new(0x16uLL);
                                      *(_DWORD *)v214 = 7864368;
                                      v214[10] = 0;
                                      v214[9] = a0123456789abcd[3];
                                      v214[8] = a0123456789abcd[0];
                                      v214[7] = a0123456789abcd[0];
                                      v214[6] = a0123456789abcd[0];
                                      v214[5] = a0123456789abcd[15];
                                      v214[4] = a0123456789abcd[1];
                                      v214[3] = a0123456789abcd[0];
                                      v214[2] = a0123456789abcd[0];
                                      *(_QWORD *)&DestinationString.Length = v214;
                                      v215 = -1LL;
                                      do
                                      {
                                        ++v215;
                                      }
                                      while ( v214[v215] );
                                      LODWORD(DestinationString.Buffer) = v215;
                                      HIDWORD(DestinationString.Buffer) = v215;
                                      v251 = 0LL;
                                      v252 = 0;
                                      v253 = 2;
                                      v216 = (unsigned __int16 *)operator new(4uLL);
                                      if ( v216 )
                                      {
                                        operator delete(0LL);
                                        v251 = v216;
                                        *(_DWORD *)v216 = *(_DWORD *)L"(";
                                        v252 = 1;
                                        if ( (int)StringBuffer::Append((StringBuffer *)&v251, L"A") >= 0 )
                                        {
                                          v217 = v252;
                                          if ( 0x7FFFFFFF - v252 >= 3 && v253 <= 0x3FFFFFFF )
                                          {
                                            if ( v252 + 3 <= v253 )
                                            {
                                              v220 = v251;
                                            }
                                            else
                                            {
                                              v218 = 2 * v253;
                                              if ( v252 + 3 > 2 * v253 )
                                              {
                                                v218 = v252 + 3;
                                              }
                                              v253 = v218;
                                              v219 = (unsigned __int16 *)operator new(saturated_mul(v218, 2uLL));
                                              v220 = v219;
                                              if ( !v219 )
                                              {
                                                goto LABEL_540;
                                              }
                                              v221 = v251;
                                              if ( v251 )
                                              {
                                                memcpy_0(v219, v251, 2LL * (unsigned int)v217);
                                              }
                                              operator delete(v221);
                                              v251 = v220;
                                            }
                                            v222 = &v220[v217];
                                            *(_DWORD *)v222 = *(_DWORD *)L";;";
                                            v222[2] = asc_180032484[2];
                                            v252 = v217 + 2;
                                            if ( (int)StringBuffer::Append((StringBuffer *)&v251, v214) >= 0
                                              && (int)StringBuffer::Append((StringBuffer *)&v251, L";;;") >= 0
                                              && (int)StringBuffer::Append((StringBuffer *)&v251, L"SY") >= 0
                                              && (int)StringBuffer::Append((StringBuffer *)&v251, L")") >= 0 )
                                            {
                                              v223 = v251;
                                              operator delete(0LL);
LABEL_541:
                                              operator delete(v214);
                                              TokenInformationLength = (unsigned __int64)v223;
                                              if ( !v223 )
                                              {
                                                goto LABEL_598;
                                              }
                                              v9 = StringSd::AddDaclAce((StringSd *)&Src, v223);
                                              if ( v9 < 0 )
                                              {
                                                operator delete[](v223);
                                                operator delete(*(void **)&Src.Length);
                                                goto LABEL_614;
                                              }
                                              v224 = StringAce::Allow(
                                                       (StringAce *)StringSid,
                                                       (const unsigned __int16 *)2);
                                              v225 = v224;
                                              SecurityDescriptor = v224;
                                              if ( !v224 )
                                              {
                                                v9 = -2147024882;
                                                operator delete[](0LL);
                                                operator delete[](v223);
                                                operator delete(*(void **)&Src.Length);
                                                goto LABEL_614;
                                              }
                                              v9 = StringSd::AddDaclAce((StringSd *)&Src, v224);
                                              if ( v9 < 0 )
                                              {
                                                operator delete[](v225);
                                                operator delete[](v223);
                                                operator delete(*(void **)&Src.Length);
                                                goto LABEL_614;
                                              }
                                              EventHandle = 0LL;
                                              v9 = StringSd::GetSecurityDescriptor((LPCWSTR *)&Src, &EventHandle);
                                              if ( v9 >= 0 )
                                              {
                                                EventInSession = CreateEventInSession(
                                                                   *((_DWORD *)v1 + 1),
                                                                   L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-crashed",
                                                                   v226,
                                                                   0,
                                                                   (int)ReturnLengtha,
                                                                   EventHandle);
                                                *((_QWORD *)v1 + 8) = EventInSession;
                                                if ( EventInSession )
                                                {
                                                  goto LABEL_554;
                                                }
                                                v228 = GetLastError();
                                                v9 = v228;
                                                if ( v228 > 0 )
                                                {
                                                  v9 = (unsigned __int16)v228 | 0x80070000;
                                                }
                                                if ( v9 >= 0 )
                                                {
LABEL_554:
                                                  LocalFree(EventHandle);
                                                  operator delete[](v225);
                                                  operator delete[](v223);
                                                  operator delete(*(void **)&Src.Length);
LABEL_555:
                                                  if ( !*((_QWORD *)v1 + 9) )
                                                  {
                                                    memset(&Src, 0, 18);
                                                    v9 = StringSd::SetOwner((StringSd *)&Src, v10);
                                                    if ( v9 < 0 )
                                                    {
                                                      goto LABEL_596;
                                                    }
                                                    v9 = StringSd::SetGroup((StringSd *)&Src, v229);
                                                    if ( v9 < 0 )
                                                    {
                                                      goto LABEL_596;
                                                    }
                                                    v230 = StringAce::Allow(
                                                             (StringAce *)L"SY",
                                                             (const unsigned __int16 *)0x1F0003);
                                                    v231 = v230;
                                                    TokenInformationLength = (unsigned __int64)v230;
                                                    if ( !v230 )
                                                    {
                                                      goto LABEL_598;
                                                    }
                                                    v9 = StringSd::AddDaclAce((StringSd *)&Src, v230);
                                                    if ( v9 < 0 )
                                                    {
LABEL_600:
                                                      operator delete[](v231);
                                                      operator delete(*(void **)&Src.Length);
                                                      goto LABEL_614;
                                                    }
                                                    v232 = StringAce::Allow(
                                                             (StringAce *)StringSid,
                                                             (const unsigned __int16 *)2);
                                                    v233 = v232;
                                                    SecurityDescriptor = v232;
                                                    if ( !v232 )
                                                    {
                                                      v9 = -2147024882;
                                                      goto LABEL_603;
                                                    }
                                                    v9 = StringSd::AddDaclAce((StringSd *)&Src, v232);
                                                    if ( v9 < 0 )
                                                    {
                                                      goto LABEL_603;
                                                    }
                                                    EventHandle = 0LL;
                                                    v9 = StringSd::GetSecurityDescriptor((LPCWSTR *)&Src, &EventHandle);
                                                    if ( v9 < 0 )
                                                    {
                                                      goto LABEL_606;
                                                    }
                                                    v235 = CreateEventInSession(
                                                             *((_DWORD *)v1 + 1),
                                                             L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer",
                                                             v234,
                                                             0,
                                                             (int)ReturnLengtha,
                                                             EventHandle);
                                                    *((_QWORD *)v1 + 9) = v235;
                                                    if ( !v235 )
                                                    {
                                                      v236 = GetLastError();
                                                      v9 = v236;
                                                      if ( v236 > 0 )
                                                      {
                                                        v9 = (unsigned __int16)v236 | 0x80070000;
                                                      }
                                                      if ( v9 < 0 )
                                                      {
                                                        goto LABEL_606;
                                                      }
                                                    }
                                                    LocalFree(EventHandle);
                                                    operator delete[](v233);
                                                    operator delete[](v231);
                                                    operator delete(*(void **)&Src.Length);
                                                  }
                                                  if ( !*((_QWORD *)v1 + 10) )
                                                  {
                                                    memset(&Src, 0, 18);
                                                    v9 = StringSd::SetOwner((StringSd *)&Src, v10);
                                                    if ( v9 < 0 )
                                                    {
                                                      goto LABEL_596;
                                                    }
                                                    v9 = StringSd::SetGroup((StringSd *)&Src, v237);
                                                    if ( v9 < 0 )
                                                    {
                                                      goto LABEL_596;
                                                    }
                                                    v238 = StringAce::Allow(
                                                             (StringAce *)L"SY",
                                                             (const unsigned __int16 *)0x1F0003);
                                                    v231 = v238;
                                                    TokenInformationLength = (unsigned __int64)v238;
                                                    if ( !v238 )
                                                    {
                                                      goto LABEL_598;
                                                    }
                                                    v9 = StringSd::AddDaclAce((StringSd *)&Src, v238);
                                                    if ( v9 < 0 )
                                                    {
                                                      goto LABEL_600;
                                                    }
                                                    v239 = StringAce::Allow(
                                                             (StringAce *)StringSid,
                                                             (const unsigned __int16 *)2);
                                                    v233 = v239;
                                                    SecurityDescriptor = v239;
                                                    if ( !v239 )
                                                    {
                                                      v9 = -2147024882;
                                                      goto LABEL_603;
                                                    }
                                                    v9 = StringSd::AddDaclAce((StringSd *)&Src, v239);
                                                    if ( v9 < 0 )
                                                    {
                                                      goto LABEL_603;
                                                    }
                                                    EventHandle = 0LL;
                                                    v9 = StringSd::GetSecurityDescriptor((LPCWSTR *)&Src, &EventHandle);
                                                    if ( v9 < 0 )
                                                    {
                                                      goto LABEL_606;
                                                    }
                                                    v241 = CreateEventInSession(
                                                             *((_DWORD *)v1 + 1),
                                                             L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer",
                                                             v240,
                                                             0,
                                                             (int)ReturnLengtha,
                                                             EventHandle);
                                                    *((_QWORD *)v1 + 10) = v241;
                                                    if ( !v241 )
                                                    {
                                                      v242 = GetLastError();
                                                      v9 = v242;
                                                      if ( v242 > 0 )
                                                      {
                                                        v9 = (unsigned __int16)v242 | 0x80070000;
                                                      }
                                                      if ( v9 < 0 )
                                                      {
                                                        goto LABEL_606;
                                                      }
                                                    }
                                                    LocalFree(EventHandle);
                                                    operator delete[](v233);
                                                    operator delete[](v231);
                                                    operator delete(*(void **)&Src.Length);
                                                  }
                                                  if ( *((_QWORD *)v1 + 11) )
                                                  {
                                                    goto LABEL_612;
                                                  }
                                                  memset(&Src, 0, 18);
                                                  v9 = StringSd::SetOwner((StringSd *)&Src, v10);
                                                  if ( v9 < 0 )
                                                  {
                                                    goto LABEL_596;
                                                  }
                                                  v9 = StringSd::SetGroup((StringSd *)&Src, v243);
                                                  if ( v9 < 0 )
                                                  {
                                                    goto LABEL_596;
                                                  }
                                                  v244 = StringAce::Allow(
                                                           (StringAce *)L"SY",
                                                           (const unsigned __int16 *)0x1F0003);
                                                  v231 = v244;
                                                  TokenInformationLength = (unsigned __int64)v244;
                                                  if ( !v244 )
                                                  {
LABEL_598:
                                                    v9 = -2147024882;
                                                    operator delete[](0LL);
                                                    operator delete(*(void **)&Src.Length);
                                                    goto LABEL_614;
                                                  }
                                                  v9 = StringSd::AddDaclAce((StringSd *)&Src, v244);
                                                  if ( v9 < 0 )
                                                  {
                                                    goto LABEL_600;
                                                  }
                                                  v245 = StringAce::Allow(
                                                           (StringAce *)StringSid,
                                                           (const unsigned __int16 *)2);
                                                  v233 = v245;
                                                  SecurityDescriptor = v245;
                                                  if ( !v245 )
                                                  {
                                                    v9 = -2147024882;
LABEL_603:
                                                    operator delete[](v233);
                                                    operator delete[](v231);
                                                    operator delete(*(void **)&Src.Length);
                                                    goto LABEL_614;
                                                  }
                                                  v9 = StringSd::AddDaclAce((StringSd *)&Src, v245);
                                                  if ( v9 < 0 )
                                                  {
                                                    goto LABEL_603;
                                                  }
                                                  EventHandle = 0LL;
                                                  v9 = StringSd::GetSecurityDescriptor((LPCWSTR *)&Src, &EventHandle);
                                                  if ( v9 >= 0 )
                                                  {
                                                    v247 = CreateEventInSession(
                                                             *((_DWORD *)v1 + 1),
                                                             L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request",
                                                             v246,
                                                             0,
                                                             (int)ReturnLengtha,
                                                             EventHandle);
                                                    *((_QWORD *)v1 + 11) = v247;
                                                    if ( v247 )
                                                    {
                                                      goto LABEL_611;
                                                    }
                                                    v248 = GetLastError();
                                                    v9 = v248;
                                                    if ( v248 > 0 )
                                                    {
                                                      v9 = (unsigned __int16)v248 | 0x80070000;
                                                    }
                                                    if ( v9 >= 0 )
                                                    {
LABEL_611:
                                                      LocalFree(EventHandle);
                                                      operator delete[](v233);
                                                      operator delete[](v231);
                                                      operator delete(*(void **)&Src.Length);
LABEL_612:
                                                      v9 = -2147467259;
                                                      if ( CPenSession::SystemInitialize(v1) )
                                                      {
                                                        v9 = 0;
                                                      }
                                                      goto LABEL_614;
                                                    }
                                                  }
LABEL_606:
                                                  LocalFree(EventHandle);
                                                  goto LABEL_603;
                                                }
                                              }
                                              LocalFree(EventHandle);
                                              operator delete[](v225);
                                              operator delete[](v223);
LABEL_596:
                                              operator delete(*(void **)&Src.Length);
                                              goto LABEL_614;
                                            }
                                          }
                                        }
                                      }
LABEL_540:
                                      StringSd::~StringSd((void **)&v251);
                                      v223 = 0LL;
                                      goto LABEL_541;
                                    }
LABEL_558:
                                    v9 = -2147467259;
                                    goto LABEL_596;
                                  }
                                  if ( (unsigned int)v197 <= 2 * (int)v186 )
                                  {
                                    v197 = (unsigned int)(2 * v186);
                                  }
                                  HIDWORD(Src.RootDirectory) = v197;
                                  v198 = (char *)operator new(saturated_mul(v197, 2uLL));
                                  v199 = v198;
                                  if ( v198 )
                                  {
                                    if ( v189 )
                                    {
                                      memcpy_0(v198, v189, 2LL * (unsigned int)v187);
                                    }
                                    operator delete(v189);
                                    v189 = v199;
                                    goto LABEL_470;
                                  }
                                }
                              }
LABEL_471:
                              v9 = -2147467259;
                              goto LABEL_474;
                            }
                          }
                        }
                        v9 = -2147467259;
                        goto LABEL_473;
                      }
                    }
LABEL_387:
                    v9 = -2147467259;
                    operator delete(*(void **)&Src.Length);
                    goto LABEL_614;
                  }
                  if ( (unsigned int)v149 <= 2 * (int)TokenInformationLength )
                  {
                    v149 = (unsigned int)(2 * TokenInformationLength);
                  }
                  HIDWORD(Src.RootDirectory) = v149;
                  v150 = (char *)operator new(saturated_mul(v149, 2uLL));
                  v151 = v150;
                  if ( v150 )
                  {
                    if ( v43 )
                    {
                      memcpy_0(v150, v43, 2LL * (unsigned int)v148);
                    }
                    operator delete(v43);
                    v43 = v151;
                    goto LABEL_350;
                  }
                }
                v9 = -2147467259;
                goto LABEL_353;
              }
              LOBYTE(Src.ObjectName) = 1;
              v110 = LODWORD(Src.RootDirectory);
              if ( (unsigned int)(0x7FFFFFFF - LODWORD(Src.RootDirectory)) < 2 )
              {
                TokenInformationLength = HIDWORD(Src.RootDirectory);
              }
              else
              {
                LODWORD(v111) = HIDWORD(Src.RootDirectory);
                TokenInformationLength = HIDWORD(Src.RootDirectory);
                if ( HIDWORD(Src.RootDirectory) <= 0x3FFFFFFF )
                {
                  v112 = LODWORD(Src.RootDirectory) + 2;
                  if ( (unsigned int)(LODWORD(Src.RootDirectory) + 2) <= HIDWORD(Src.RootDirectory) )
                  {
                    v43 = *(char **)&Src.Length;
                    goto LABEL_267;
                  }
                  v111 = v112;
                  if ( v112 <= 2 * HIDWORD(Src.RootDirectory) )
                  {
                    v111 = (unsigned int)(2 * HIDWORD(Src.RootDirectory));
                  }
                  TokenInformationLength = v111;
                  HIDWORD(Src.RootDirectory) = v111;
                  v113 = (char *)operator new(saturated_mul(v111, 2uLL));
                  v43 = v113;
                  if ( v113 )
                  {
                    v114 = *(void **)&Src.Length;
                    if ( *(_QWORD *)&Src.Length )
                    {
                      memcpy_0(v113, *(const void **)&Src.Length, 2LL * (unsigned int)v110);
                    }
                    operator delete(v114);
                    *(_QWORD *)&Src.Length = v43;
LABEL_267:
                    *(_DWORD *)&v43[2 * v110] = *(_DWORD *)L"D";
                    v115 = (unsigned int)(v110 + 1);
                    LODWORD(Src.RootDirectory) = v112 - 1;
                    if ( 0x80000000 - v112 >= 2 && (unsigned int)v111 <= 0x3FFFFFFF )
                    {
                      v116 = v112 + 1;
                      if ( (unsigned int)v116 > (unsigned int)v111 )
                      {
                        if ( (unsigned int)v116 <= 2 * (int)v111 )
                        {
                          v116 = (unsigned int)(2 * v111);
                        }
                        LODWORD(v111) = v116;
                        TokenInformationLength = (unsigned int)v116;
                        HIDWORD(Src.RootDirectory) = v116;
                        v117 = (char *)operator new(saturated_mul(v116, 2uLL));
                        v118 = v117;
                        if ( !v117 )
                        {
                          goto LABEL_288;
                        }
                        if ( v43 )
                        {
                          memcpy_0(v117, v43, 2LL * (unsigned int)v115);
                        }
                        operator delete(v43);
                        v43 = v118;
                        *(_QWORD *)&Src.Length = v118;
                      }
                      *(_DWORD *)&v43[2 * v115] = *(_DWORD *)L":";
                      v119 = v112;
                      LODWORD(Src.RootDirectory) = v112;
                      v120 = -1LL;
                      do
                      {
                        ++v120;
                      }
                      while ( *(_WORD *)&v36[2 * v120] );
                      v121 = v120 + 1;
                      if ( v121 <= 0x7FFFFFFF - v112 && (unsigned int)v111 <= 0x3FFFFFFF )
                      {
                        v122 = v121 + v112;
                        if ( v122 <= (unsigned int)v111 )
                        {
LABEL_287:
                          memcpy_0(&v43[2 * v119], v36, 2LL * v121);
                          LODWORD(Src.RootDirectory) = v122 - 1;
                          v9 = 0;
                          goto LABEL_292;
                        }
                        v123 = v122;
                        if ( v122 <= 2 * (int)v111 )
                        {
                          v123 = (unsigned int)(2 * v111);
                        }
                        TokenInformationLength = v123;
                        HIDWORD(Src.RootDirectory) = v123;
                        v124 = (char *)operator new(saturated_mul((unsigned int)v123, 2uLL));
                        v125 = v124;
                        if ( v124 )
                        {
                          if ( v43 )
                          {
                            memcpy_0(v124, v43, 2 * v119);
                          }
                          operator delete(v43);
                          v43 = v125;
                          *(_QWORD *)&Src.Length = v125;
                          goto LABEL_287;
                        }
                      }
                    }
LABEL_288:
                    v9 = -2147467259;
                    goto LABEL_292;
                  }
                }
              }
              v9 = -2147467259;
              goto LABEL_291;
            }
            if ( (unsigned int)v75 <= 2 * (int)TokenInformationLength )
            {
              v75 = (unsigned int)(2 * TokenInformationLength);
            }
            HIDWORD(Src.RootDirectory) = v75;
            v76 = (char *)operator new(saturated_mul(v75, 2uLL));
            v77 = v76;
            if ( v76 )
            {
              if ( v43 )
              {
                memcpy_0(v76, v43, 2LL * (unsigned int)v74);
              }
              operator delete(v43);
              v43 = v77;
              goto LABEL_165;
            }
          }
          v9 = -2147467259;
          goto LABEL_168;
        }
        LOBYTE(Src.ObjectName) = 1;
        if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"D") < 0
          || (v38 = LODWORD(Src.RootDirectory), (unsigned int)(0x7FFFFFFF - LODWORD(Src.RootDirectory)) < 2) )
        {
          TokenInformationLength = HIDWORD(Src.RootDirectory);
        }
        else
        {
          RootDirectory_high = HIDWORD(Src.RootDirectory);
          TokenInformationLength = HIDWORD(Src.RootDirectory);
          if ( HIDWORD(Src.RootDirectory) <= 0x3FFFFFFF )
          {
            v40 = LODWORD(Src.RootDirectory) + 2;
            if ( (unsigned int)(LODWORD(Src.RootDirectory) + 2) <= HIDWORD(Src.RootDirectory) )
            {
              v43 = *(char **)&Src.Length;
              goto LABEL_93;
            }
            v41 = v40;
            if ( v40 <= 2 * HIDWORD(Src.RootDirectory) )
            {
              v41 = (unsigned int)(2 * HIDWORD(Src.RootDirectory));
            }
            TokenInformationLength = v41;
            HIDWORD(Src.RootDirectory) = v41;
            v42 = (char *)operator new(saturated_mul(v41, 2uLL));
            v43 = v42;
            if ( v42 )
            {
              v44 = *(void **)&Src.Length;
              if ( *(_QWORD *)&Src.Length )
              {
                memcpy_0(v42, *(const void **)&Src.Length, 2LL * (unsigned int)v38);
              }
              operator delete(v44);
              *(_QWORD *)&Src.Length = v43;
              RootDirectory_high = TokenInformationLength;
LABEL_93:
              *(_DWORD *)&v43[2 * v38] = *(_DWORD *)L":";
              v45 = (unsigned int)(v38 + 1);
              LODWORD(Src.RootDirectory) = v40 - 1;
              v46 = -1LL;
              do
              {
                ++v46;
              }
              while ( *(_WORD *)&v36[2 * v46] );
              v47 = v46 + 1;
              if ( v47 <= 0x7FFFFFFF - (int)v45 && RootDirectory_high <= 0x3FFFFFFF )
              {
                v48 = v47 + v45;
                if ( v47 + (unsigned int)v45 <= RootDirectory_high )
                {
LABEL_104:
                  memcpy_0(&v43[2 * v45], v36, 2LL * v47);
                  LODWORD(Src.RootDirectory) = v48 - 1;
                  v9 = 0;
                  goto LABEL_109;
                }
                v49 = v48;
                if ( v48 <= 2 * RootDirectory_high )
                {
                  v49 = 2 * RootDirectory_high;
                }
                TokenInformationLength = v49;
                HIDWORD(Src.RootDirectory) = v49;
                v50 = (char *)operator new(saturated_mul((unsigned int)v49, 2uLL));
                v51 = v50;
                if ( v50 )
                {
                  if ( v43 )
                  {
                    memcpy_0(v50, v43, 2LL * (unsigned int)v45);
                  }
                  operator delete(v43);
                  v43 = v51;
                  *(_QWORD *)&Src.Length = v51;
                  goto LABEL_104;
                }
              }
              v9 = -2147467259;
              goto LABEL_109;
            }
          }
        }
        v9 = -2147467259;
        goto LABEL_108;
      }
    }
LABEL_203:
    v9 = -2147467259;
    operator delete(*(void **)&Src.Length);
  }
LABEL_614:
  if ( phToken )
  {
    CloseHandle(phToken);
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    LODWORD(ReturnLengtha) = v9;
    WPP_SF_sD(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0xCu,
      (__int64)&WPP_c659a2668e88300a995919efad269855_Traceguids,
      "PENSERVICE_CPenSession::Initialize",
      ReturnLengtha);
  }
  LocalFree(StringSid);
  return v9 >= 0;
}
