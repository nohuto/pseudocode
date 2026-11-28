/*
 * XREFs of ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000A4D0
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180004730 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000E210 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x18000E750 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000FF9C (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FFA8 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000FFE8 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000FFF4 (--_U@YAPEAX_K@Z.c)
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x1800134C0 (-_AddAcl@StringSd@@AEAAJPEBG0@Z.c)
 *     memcpy_0 @ 0x1800136E2 (memcpy_0.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x18001C490 (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x180022B4C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     WPP_SF_sSd @ 0x180022E4C (WPP_SF_sSd.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CServiceModule::_DelayStartTabtip(CServiceModule *this, ULONG a2)
{
  char *v2; // r12
  _WORD *v3; // rbx
  __int64 v4; // rbx
  unsigned int v5; // eax
  char *v6; // rax
  char *v7; // r14
  void *v8; // rdi
  char *v9; // rcx
  _WORD *v10; // rbx
  __int64 v11; // rax
  _DWORD *v12; // rdi
  __int64 v13; // rdi
  unsigned int v14; // eax
  char *v15; // rax
  char *v16; // r14
  void *v17; // rsi
  char *v18; // rcx
  __int64 v19; // r14
  unsigned int v20; // edi
  unsigned int v21; // esi
  char *v22; // rax
  void *v23; // r15
  __int64 v24; // r14
  unsigned int v25; // esi
  char *v26; // rcx
  __int64 v27; // r14
  unsigned int v28; // esi
  __int64 v29; // r15
  unsigned __int64 v30; // rsi
  unsigned int v31; // edi
  char *v32; // r14
  __int64 v33; // r15
  unsigned __int64 v34; // rcx
  __int64 v35; // r15
  __int64 v36; // rbx
  unsigned int v37; // ebx
  unsigned int v38; // edi
  unsigned int v39; // eax
  char *v40; // rax
  char *v41; // rsi
  unsigned int v42; // r15d
  int v43; // eax
  HANDLE v44; // rsi
  int v45; // edi
  PSID *v46; // rbx
  LPWSTR v47; // r14
  _WORD *v48; // rdi
  __int64 v49; // rax
  _DWORD *v50; // rbx
  __int64 v51; // rbx
  unsigned int v52; // eax
  char *v53; // rax
  char *v54; // rsi
  void *v55; // r15
  char *v56; // rcx
  int v57; // ecx
  __int64 v58; // rbx
  unsigned int v59; // ebx
  unsigned int v60; // r13d
  unsigned int v61; // r15d
  char *v62; // rax
  char *v63; // r12
  __int64 v64; // r12
  unsigned int v65; // r15d
  char *v66; // rax
  char *v67; // rbx
  unsigned int v68; // ecx
  __int64 v69; // rbx
  unsigned int v70; // ebx
  unsigned int v71; // r15d
  char *v72; // rax
  char *v73; // r12
  __int64 v74; // rbx
  unsigned int v75; // r15d
  __int64 v76; // rbx
  unsigned int v77; // ebx
  unsigned int v78; // edi
  unsigned int v79; // eax
  char *v80; // rax
  char *v81; // r14
  void *v82; // r15
  int v83; // eax
  PSECURITY_DESCRIPTOR v84; // rdi
  void *v85; // rbx
  unsigned int v86; // r8d
  NTSTATUS v87; // eax
  int v88; // r8d
  HANDLE v89; // r15
  _QWORD *v90; // rax
  void *v91; // rbx
  CServiceModule *v92; // rdx
  unsigned int v93; // eax
  unsigned int v94; // esi
  int v95; // r14d
  unsigned int v96; // eax
  unsigned int v97; // esi
  __int64 v98; // rcx
  void *v99; // rcx
  void *v101; // rcx
  char *v102; // rax
  char *v103; // r15
  unsigned int v104; // eax
  char *v105; // rax
  char *v106; // rdi
  char *v107; // rax
  void *v108; // rbx
  char *v109; // rax
  char *v110; // rbx
  void *v111; // rcx
  unsigned int v112; // eax
  char *v113; // rax
  char *v114; // r14
  signed int LastError; // eax
  bool v116; // sf
  unsigned int v117; // eax
  unsigned int v118; // r15d
  void *v119; // rax
  void *v120; // rax
  void *v121; // r12
  void *Block; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v123; // [rsp+38h] [rbp-91h]
  unsigned int v124; // [rsp+3Ch] [rbp-8Dh]
  void *Src; // [rsp+40h] [rbp-89h] BYREF
  unsigned int v126; // [rsp+48h] [rbp-81h]
  unsigned int v127; // [rsp+4Ch] [rbp-7Dh]
  __int16 v128; // [rsp+50h] [rbp-79h]
  void *v129; // [rsp+58h] [rbp-71h]
  char *v130; // [rsp+60h] [rbp-69h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+68h] [rbp-61h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-59h]
  HANDLE phToken; // [rsp+78h] [rbp-51h] BYREF
  LPWSTR StringSid; // [rsp+80h] [rbp-49h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-41h] BYREF
  _WORD *v136; // [rsp+98h] [rbp-31h]
  int v137; // [rsp+A0h] [rbp-29h]
  int v138; // [rsp+A4h] [rbp-25h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-21h] BYREF
  unsigned __int8 v142; // [rsp+140h] [rbp+77h]
  HANDLE TokenInformationLength; // [rsp+148h] [rbp+7Fh] BYREF

  v142 = 0;
  v2 = 0LL;
  v129 = 0LL;
  Src = 0LL;
  v126 = 0;
  v128 = 0;
  hObject = 0LL;
  v127 = 3;
  v3 = operator new(6uLL);
  if ( !v3 )
    goto LABEL_163;
  operator delete(0LL);
  Src = v3;
  *(_DWORD *)v3 = *(_DWORD *)L"O:";
  v3[2] = aO[2];
  v126 = 2;
  if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
    goto LABEL_253;
  v4 = v126;
  if ( 0x7FFFFFFF - v126 < 3 || v127 > 0x3FFFFFFF )
    goto LABEL_253;
  if ( v126 + 3 <= v127 )
  {
    v7 = (char *)Src;
  }
  else
  {
    v5 = 2 * v127;
    if ( v126 + 3 > 2 * v127 )
      v5 = v126 + 3;
    v127 = v5;
    v6 = (char *)operator new(saturated_mul(v5, 2uLL));
    v7 = v6;
    if ( !v6 )
      goto LABEL_253;
    v8 = Src;
    if ( Src )
      memcpy_0(v6, Src, 2LL * (unsigned int)v4);
    operator delete(v8);
    Src = v7;
  }
  v9 = &v7[2 * v4];
  *(_DWORD *)v9 = *(_DWORD *)L"G:";
  *((_WORD *)v9 + 2) = aG[2];
  v126 = v4 + 2;
  if ( StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
  {
LABEL_253:
    v99 = Src;
    goto LABEL_164;
  }
  v10 = operator new(0x16uLL);
  *(_DWORD *)v10 = 7864368;
  v10[10] = 0;
  v10[9] = a0123456789abcd[3];
  v10[8] = a0123456789abcd[0];
  v10[7] = a0123456789abcd[0];
  v10[6] = a0123456789abcd[0];
  v10[5] = a0123456789abcd[15];
  v10[4] = a0123456789abcd[1];
  v10[3] = a0123456789abcd[0];
  v10[2] = a0123456789abcd[0];
  v136 = v10;
  v11 = -1LL;
  do
    ++v11;
  while ( v10[v11] );
  v137 = v11;
  v138 = v11;
  Block = 0LL;
  v123 = 0;
  v124 = 2;
  v12 = operator new(4uLL);
  if ( !v12 )
  {
    v101 = 0LL;
    goto LABEL_187;
  }
  operator delete(0LL);
  Block = v12;
  *v12 = *(_DWORD *)L"(";
  v123 = 1;
  if ( StringBuffer::Append((StringBuffer *)&Block, L"A") < 0 )
    goto LABEL_166;
  v13 = v123;
  if ( 0x7FFFFFFF - v123 < 3 || v124 > 0x3FFFFFFF )
    goto LABEL_166;
  if ( v123 + 3 <= v124 )
  {
    v16 = (char *)Block;
    goto LABEL_26;
  }
  v14 = 2 * v124;
  if ( v123 + 3 > 2 * v124 )
    v14 = v123 + 3;
  v124 = v14;
  v15 = (char *)operator new(saturated_mul(v14, 2uLL));
  v16 = v15;
  if ( !v15 )
  {
LABEL_166:
    v101 = Block;
LABEL_187:
    operator delete(v101);
    goto LABEL_188;
  }
  v17 = Block;
  if ( Block )
    memcpy_0(v15, Block, 2 * v13);
  operator delete(v17);
  Block = v16;
LABEL_26:
  v18 = &v16[2 * v13];
  *(_DWORD *)v18 = *(_DWORD *)L";;";
  *((_WORD *)v18 + 2) = asc_180032484[2];
  v123 = v13 + 2;
  if ( StringBuffer::Append((StringBuffer *)&Block, v10) < 0 )
  {
    v101 = Block;
    goto LABEL_187;
  }
  v19 = v123;
  if ( 0x7FFFFFFF - v123 < 4 )
    goto LABEL_185;
  v20 = v124;
  if ( v124 > 0x3FFFFFFF )
    goto LABEL_185;
  v21 = v123 + 4;
  if ( v123 + 4 <= v124 )
  {
    v2 = (char *)Block;
    v130 = (char *)Block;
    goto LABEL_36;
  }
  v20 = 2 * v124;
  if ( v21 > 2 * v124 )
  {
    v20 = v123 + 4;
    v124 = v123 + 4;
  }
  else
  {
    v124 *= 2;
  }
  v22 = (char *)operator new(saturated_mul(v20, 2uLL));
  v2 = v22;
  v130 = v22;
  if ( !v22 )
  {
    v2 = 0LL;
LABEL_185:
    v101 = Block;
    goto LABEL_187;
  }
  v23 = Block;
  if ( Block )
    memcpy_0(v22, Block, 2 * v19);
  operator delete(v23);
  Block = v2;
LABEL_36:
  *(_QWORD *)&v2[2 * v19] = *(_QWORD *)L";;;";
  v24 = (unsigned int)(v19 + 3);
  v123 = v21 - 1;
  if ( 0x80000000 - v21 >= 3 && v20 <= 0x3FFFFFFF )
  {
    v25 = v21 + 2;
    if ( v25 <= v20 )
      goto LABEL_39;
    v20 *= 2;
    if ( v25 > v20 )
      v20 = v25;
    v124 = v20;
    v102 = (char *)operator new(saturated_mul(v20, 2uLL));
    v103 = v102;
    if ( v102 )
    {
      if ( v2 )
        memcpy_0(v102, v2, 2LL * (unsigned int)v24);
      operator delete(v2);
      v2 = v103;
      v130 = v103;
      Block = v103;
LABEL_39:
      v26 = &v2[2 * v24];
      *(_DWORD *)v26 = *(_DWORD *)L"SY";
      *((_WORD *)v26 + 2) = aSy[2];
      v27 = v25 - 1;
      v123 = v25 - 1;
      if ( 0x80000000 - v25 >= 2 && v20 <= 0x3FFFFFFF )
      {
        v28 = v25 + 1;
        if ( v28 <= v20 )
        {
LABEL_42:
          *(_DWORD *)&v2[2 * v27] = *(_DWORD *)L")";
          operator delete(0LL);
          goto LABEL_43;
        }
        v104 = 2 * v20;
        if ( v28 > 2 * v20 )
          v104 = v28;
        v124 = v104;
        v105 = (char *)operator new(saturated_mul(v104, 2uLL));
        v106 = v105;
        if ( v105 )
        {
          if ( v2 )
            memcpy_0(v105, v2, 2LL * (unsigned int)v27);
          operator delete(v2);
          v2 = v106;
          v130 = v106;
          goto LABEL_42;
        }
      }
    }
  }
  operator delete(v2);
  v2 = 0LL;
LABEL_188:
  v130 = 0LL;
LABEL_43:
  operator delete(v10);
  v136 = v2;
  if ( !v2 )
  {
    v129 = Src;
    goto LABEL_154;
  }
  if ( (_BYTE)v128 )
  {
    v43 = StringSd::_AddAcl((StringSd *)&Src, 0LL, (const unsigned __int16 *)v2);
    SecurityDescriptor = (PSECURITY_DESCRIPTOR)v127;
LABEL_205:
    v129 = Src;
    goto LABEL_206;
  }
  LOBYTE(v128) = 1;
  v29 = v126;
  if ( 0x7FFFFFFF - v126 < 2 )
  {
    SecurityDescriptor = (PSECURITY_DESCRIPTOR)v127;
LABEL_204:
    v43 = -2147467259;
    goto LABEL_205;
  }
  LODWORD(v30) = v127;
  SecurityDescriptor = (PSECURITY_DESCRIPTOR)v127;
  if ( v127 > 0x3FFFFFFF )
    goto LABEL_204;
  v31 = v126 + 2;
  if ( v126 + 2 <= v127 )
  {
    v32 = (char *)Src;
    v129 = Src;
    goto LABEL_49;
  }
  v30 = v31;
  if ( v31 <= 2 * v127 )
    v30 = 2 * v127;
  SecurityDescriptor = (PSECURITY_DESCRIPTOR)v30;
  v127 = v30;
  v107 = (char *)operator new(saturated_mul(v30, 2uLL));
  v32 = v107;
  v129 = v107;
  if ( !v107 )
    goto LABEL_204;
  v108 = Src;
  if ( Src )
    memcpy_0(v107, Src, 2 * v29);
  operator delete(v108);
  Src = v32;
LABEL_49:
  *(_DWORD *)&v32[2 * v29] = *(_DWORD *)L"D";
  v33 = (unsigned int)(v29 + 1);
  v126 = v31 - 1;
  if ( 0x80000000 - v31 >= 2 && (unsigned int)v30 <= 0x3FFFFFFF )
  {
    v34 = v31 + 1;
    if ( (unsigned int)v34 <= (unsigned int)v30 )
      goto LABEL_52;
    if ( (unsigned int)v34 <= 2 * (int)v30 )
      v34 = (unsigned int)(2 * v30);
    LODWORD(v30) = v34;
    SecurityDescriptor = (PSECURITY_DESCRIPTOR)(unsigned int)v34;
    v127 = v34;
    v109 = (char *)operator new(saturated_mul(v34, 2uLL));
    v110 = v109;
    if ( v109 )
    {
      if ( v32 )
        memcpy_0(v109, v32, 2LL * (unsigned int)v33);
      operator delete(v32);
      v32 = v110;
      v129 = v110;
      Src = v110;
LABEL_52:
      *(_DWORD *)&v32[2 * v33] = *(_DWORD *)L":";
      v35 = v31;
      v126 = v31;
      v36 = -1LL;
      do
        ++v36;
      while ( *(_WORD *)&v2[2 * v36] );
      v37 = v36 + 1;
      if ( v37 <= 0x7FFFFFFF - v31 && (unsigned int)v30 <= 0x3FFFFFFF )
      {
        v38 = v37 + v31;
        if ( v38 <= (unsigned int)v30 )
        {
LABEL_63:
          memcpy_0(&v32[2 * v35], v2, 2LL * v37);
          v42 = v38 - 1;
          v126 = v38 - 1;
          v43 = 0;
          goto LABEL_64;
        }
        v39 = 2 * v30;
        if ( v38 > 2 * (int)v30 )
          v39 = v38;
        SecurityDescriptor = (PSECURITY_DESCRIPTOR)v39;
        v127 = v39;
        v40 = (char *)operator new(saturated_mul(v39, 2uLL));
        v41 = v40;
        if ( v40 )
        {
          if ( v32 )
            memcpy_0(v40, v32, 2 * v35);
          operator delete(v32);
          v32 = v41;
          v129 = v41;
          Src = v41;
          goto LABEL_63;
        }
      }
    }
  }
  v43 = -2147467259;
LABEL_206:
  v42 = v126;
LABEL_64:
  if ( v43 < 0 )
    goto LABEL_154;
  phToken = 0LL;
  StringSid = 0LL;
  if ( !WTSQueryUserToken(a2, &phToken) )
    goto LABEL_151;
  v44 = phToken;
  v45 = -2147467259;
  LODWORD(TokenInformationLength) = 0;
  if ( GetTokenInformation(phToken, TokenLogonSid, 0LL, 0, (PDWORD)&TokenInformationLength) )
    goto LABEL_151;
  if ( GetLastError() != 122 )
    goto LABEL_151;
  v46 = (PSID *)operator new[]((unsigned int)TokenInformationLength);
  if ( !v46 )
    goto LABEL_151;
  if ( GetTokenInformation(v44, TokenLogonSid, v46, (DWORD)TokenInformationLength, (PDWORD)&TokenInformationLength)
    && *(_DWORD *)v46 == 1
    && ConvertSidToStringSidW(v46[1], &StringSid) )
  {
    v45 = 0;
  }
  operator delete[](v46);
  if ( v45 < 0 )
    goto LABEL_151;
  v47 = StringSid;
  v48 = operator new(0x16uLL);
  *(_DWORD *)v48 = 7864368;
  v48[10] = 0;
  v48[9] = a0123456789abcd[3];
  v48[8] = a0123456789abcd[0];
  v48[7] = a0123456789abcd[0];
  v48[6] = a0123456789abcd[0];
  v48[5] = a0123456789abcd[15];
  v48[4] = a0123456789abcd[1];
  v48[3] = a0123456789abcd[0];
  v48[2] = a0123456789abcd[0];
  *(_QWORD *)&DestinationString.Length = v48;
  v49 = -1LL;
  do
    ++v49;
  while ( v48[v49] );
  LODWORD(DestinationString.Buffer) = v49;
  HIDWORD(DestinationString.Buffer) = v49;
  if ( !v47 )
    goto LABEL_223;
  Block = 0LL;
  v123 = 0;
  v124 = 2;
  v50 = operator new(4uLL);
  if ( !v50 )
  {
    v111 = 0LL;
    goto LABEL_222;
  }
  operator delete(0LL);
  Block = v50;
  *v50 = *(_DWORD *)L"(";
  v123 = 1;
  if ( StringBuffer::Append((StringBuffer *)&Block, L"A") < 0 )
  {
    v111 = Block;
LABEL_222:
    operator delete(v111);
    goto LABEL_223;
  }
  v51 = v123;
  if ( 0x7FFFFFFF - v123 < 3 || (LODWORD(TokenInformationLength) = v124, v124 > 0x3FFFFFFF) )
  {
LABEL_220:
    v111 = Block;
    goto LABEL_222;
  }
  if ( v123 + 3 > v124 )
  {
    v52 = 2 * v124;
    LODWORD(TokenInformationLength) = 2 * v124;
    if ( v123 + 3 > 2 * v124 )
    {
      v52 = v123 + 3;
      LODWORD(TokenInformationLength) = v123 + 3;
    }
    v124 = v52;
    v53 = (char *)operator new(saturated_mul(v52, 2uLL));
    v54 = v53;
    if ( v53 )
    {
      v55 = Block;
      if ( Block )
        memcpy_0(v53, Block, 2 * v51);
      operator delete(v55);
      Block = v54;
      goto LABEL_88;
    }
    goto LABEL_220;
  }
  v54 = (char *)Block;
LABEL_88:
  v56 = &v54[2 * v51];
  *(_DWORD *)v56 = *(_DWORD *)L";;";
  *((_WORD *)v56 + 2) = asc_180032484[2];
  v57 = v51 + 2;
  v123 = v51 + 2;
  v58 = -1LL;
  do
    ++v58;
  while ( v48[v58] );
  v59 = v58 + 1;
  if ( v59 <= 0x7FFFFFFF - v57 )
  {
    v60 = (unsigned int)TokenInformationLength;
    if ( (unsigned int)TokenInformationLength <= 0x3FFFFFFF )
    {
      v61 = v57 + v59;
      if ( v57 + v59 > (unsigned int)TokenInformationLength )
      {
        v60 = 2 * (_DWORD)TokenInformationLength;
        if ( v61 > 2 * (int)TokenInformationLength )
        {
          v60 = v57 + v59;
          v124 = v57 + v59;
        }
        else
        {
          v124 = 2 * (_DWORD)TokenInformationLength;
        }
        v62 = (char *)operator new(saturated_mul(v60, 2uLL));
        v63 = v62;
        if ( !v62 )
          goto LABEL_218;
        if ( v54 )
          memcpy_0(v62, v54, 2LL * v123);
        operator delete(v54);
        v54 = v63;
        Block = v63;
        v57 = v123;
      }
      memcpy_0(&v54[2 * v57], v48, 2LL * v59);
      v64 = v61 - 1;
      v123 = v61 - 1;
      if ( 0x80000000 - v61 >= 4 && v60 <= 0x3FFFFFFF )
      {
        v65 = v61 + 3;
        if ( v65 > v60 )
        {
          v60 *= 2;
          if ( v65 > v60 )
          {
            v60 = v65;
            v124 = v65;
          }
          else
          {
            v124 = v60;
          }
          v66 = (char *)operator new(saturated_mul(v60, 2uLL));
          v67 = v66;
          if ( !v66 )
            goto LABEL_218;
          if ( v54 )
            memcpy_0(v66, v54, 2LL * (unsigned int)v64);
          operator delete(v54);
          v54 = v67;
          Block = v67;
        }
        *(_QWORD *)&v54[2 * v64] = *(_QWORD *)L";;;";
        v68 = v65 - 1;
        v123 = v65 - 1;
        v69 = -1LL;
        do
          ++v69;
        while ( v47[v69] );
        v70 = v69 + 1;
        if ( v70 <= 0x7FFFFFFF - v68 && v60 <= 0x3FFFFFFF )
        {
          v71 = v70 + v68;
          if ( v70 + v68 <= v60 )
            goto LABEL_119;
          v60 *= 2;
          if ( v71 > v60 )
          {
            v60 = v70 + v68;
            v124 = v70 + v68;
          }
          else
          {
            v124 = v60;
          }
          v72 = (char *)operator new(saturated_mul(v60, 2uLL));
          v73 = v72;
          if ( v72 )
          {
            if ( v54 )
              memcpy_0(v72, v54, 2LL * v123);
            operator delete(v54);
            v54 = v73;
            Block = v73;
            v68 = v123;
LABEL_119:
            memcpy_0(&v54[2 * v68], v47, 2LL * v70);
            v74 = v71 - 1;
            v123 = v71 - 1;
            if ( 0x80000000 - v71 >= 2 && v60 <= 0x3FFFFFFF )
            {
              v75 = v71 + 1;
              if ( v75 <= v60 )
              {
LABEL_122:
                *(_DWORD *)&v54[2 * v74] = *(_DWORD *)L")";
                operator delete(0LL);
                v42 = v126;
                goto LABEL_123;
              }
              v112 = 2 * v60;
              if ( v75 > 2 * v60 )
                v112 = v75;
              v124 = v112;
              v113 = (char *)operator new(saturated_mul(v112, 2uLL));
              v114 = v113;
              if ( v113 )
              {
                if ( v54 )
                  memcpy_0(v113, v54, 2LL * (unsigned int)v74);
                operator delete(v54);
                v54 = v114;
                goto LABEL_122;
              }
            }
          }
        }
      }
    }
  }
LABEL_218:
  operator delete(v54);
  v42 = v126;
LABEL_223:
  v54 = 0LL;
LABEL_123:
  operator delete(v48);
  TokenInformationLength = v54;
  if ( v54 )
  {
    if ( (_BYTE)v128 )
    {
      v76 = -1LL;
      do
        ++v76;
      while ( *(_WORD *)&v54[2 * v76] );
      v77 = v76 + 1;
      if ( v77 <= 0x7FFFFFFF - v42 && (unsigned int)SecurityDescriptor <= 0x3FFFFFFF )
      {
        v78 = v77 + v42;
        if ( v77 + v42 <= (unsigned int)SecurityDescriptor )
        {
          v81 = (char *)v129;
LABEL_136:
          memcpy_0(&v81[2 * v42], v54, 2LL * v77);
          v126 = v78 - 1;
          v83 = 0;
          goto LABEL_137;
        }
        v79 = 2 * (_DWORD)SecurityDescriptor;
        if ( v78 > 2 * (int)SecurityDescriptor )
          v79 = v77 + v42;
        v127 = v79;
        v80 = (char *)operator new(saturated_mul(v79, 2uLL));
        v81 = v80;
        if ( v80 )
        {
          v82 = v129;
          if ( v129 )
            memcpy_0(v80, v129, 2LL * v126);
          operator delete(v82);
          v129 = v81;
          Src = v81;
          v42 = v126;
          goto LABEL_136;
        }
      }
      v81 = (char *)v129;
      v83 = -2147467259;
    }
    else
    {
      LOBYTE(v128) = 1;
      v83 = StringSd::_AddAcl((StringSd *)&Src, L"D", (const unsigned __int16 *)v54);
      v81 = (char *)Src;
      v129 = Src;
    }
LABEL_137:
    if ( v83 >= 0 )
    {
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW((LPCWSTR)v81, 1u, &SecurityDescriptor, 0LL) )
        goto LABEL_139;
      LastError = GetLastError();
      v116 = LastError < 0;
      if ( LastError > 0 )
        v116 = 1;
      if ( !v116 )
      {
LABEL_139:
        v84 = SecurityDescriptor;
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
          WPP_SF_s(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            16LL,
            &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
            "PENSERVICE_CreateEventInSession");
        TokenInformationLength = 0LL;
        v85 = _OpenSessionDirectory(a2);
        if ( v85 )
        {
          RtlInitUnicodeString(&DestinationString, L"ShellDesktopSwitchEvent");
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = v85;
          ObjectAttributes.Attributes = 0;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.SecurityDescriptor = v84;
          ObjectAttributes.SecurityQualityOfService = 0LL;
          v87 = NtCreateEvent(&TokenInformationLength, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
          if ( v87 < 0 )
          {
            if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
              WPP_SF_sSd(
                *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
                17,
                v88,
                (unsigned int)"PENSERVICE_CreateEventInSession",
                (__int64)L"ShellDesktopSwitchEvent",
                v87);
            TokenInformationLength = 0LL;
          }
          NtClose(v85);
        }
        hObject = TokenInformationLength;
        if ( !TokenInformationLength )
        {
          if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
            WPP_SF_s(
              *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
              18LL,
              &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
              "PENSERVICE_CreateEventInSession");
          hObject = OpenEventInSession(a2, L"ShellDesktopSwitchEvent", v86);
          TokenInformationLength = hObject;
        }
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        {
          WPP_SF_s(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            19LL,
            &WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
            "PENSERVICE_CreateEventInSession");
          hObject = TokenInformationLength;
        }
      }
      LocalFree(SecurityDescriptor);
    }
  }
  operator delete[](v54);
  v2 = v130;
LABEL_151:
  if ( phToken )
  {
    CloseHandle(phToken);
    phToken = 0LL;
  }
  LocalFree(StringSid);
LABEL_154:
  operator delete[](v2);
  v89 = hObject;
  if ( hObject )
  {
    v90 = operator new(0x18uLL);
    v91 = v90;
    if ( !v90 )
    {
LABEL_162:
      CloseHandle(v89);
      goto LABEL_163;
    }
    *v90 = v89;
    *((_DWORD *)v90 + 2) = a2;
    v92 = this;
    v90[2] = this;
    v93 = *((_DWORD *)this + 139);
    v94 = v93 + 1;
    if ( v93 + 1 < v93 )
    {
LABEL_252:
      operator delete(v91);
      goto LABEL_162;
    }
    v95 = 0;
    v96 = *((_DWORD *)this + 138);
    if ( v96 >= v94 )
      goto LABEL_158;
    if ( v96 >= 0x7FFFFFFF )
    {
      v95 = -2147024882;
      goto LABEL_159;
    }
    v117 = 2 * v96;
    v118 = v94;
    if ( v117 > v94 )
      v118 = v117;
    if ( *((CServiceModule **)this + 68) == (CServiceModule *)((char *)this + 384) )
    {
      v119 = operator new[](saturated_mul(v118, 0x10uLL));
      *((_QWORD *)this + 68) = v119;
      if ( v119 )
      {
        v95 = 0;
        memcpy_0(v119, (char *)this + 384, 16LL * *((unsigned int *)this + 138));
LABEL_250:
        *((_DWORD *)this + 138) = v118;
        v89 = hObject;
        v92 = this;
LABEL_158:
        *((_DWORD *)this + 139) = v94;
        goto LABEL_159;
      }
    }
    else
    {
      v120 = operator new[](saturated_mul(v118, 0x10uLL));
      v121 = v120;
      if ( v120 )
      {
        v95 = 0;
        memcpy_0(v120, *((const void **)this + 68), 16LL * *((unsigned int *)this + 138));
        operator delete[](*((void **)this + 68));
        *((_QWORD *)this + 68) = v121;
        goto LABEL_250;
      }
    }
    v95 = -2147024882;
    v89 = hObject;
    v92 = this;
LABEL_159:
    if ( v95 >= 0 )
    {
      v97 = *((_DWORD *)this + 139) - 1;
      v98 = 16LL * v97;
      *(_QWORD *)(v98 + *((_QWORD *)v92 + 68)) = v89;
      if ( RegisterWaitForSingleObject(
             (PHANDLE)(*((_QWORD *)v92 + 68) + v98 + 8),
             v89,
             CServiceModule::s_LogonCallback,
             v91,
             0xEA60u,
             8u) )
      {
        v89 = 0LL;
        v142 = 1;
      }
      else
      {
        operator delete(v91);
        CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Remove((char *)this + 384, v97);
      }
      goto LABEL_162;
    }
    goto LABEL_252;
  }
LABEL_163:
  v99 = v129;
LABEL_164:
  operator delete(v99);
  return v142;
}
