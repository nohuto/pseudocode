/*
 * XREFs of ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??_V@YAXPEAX@Z
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z
 *     ?_OpenSessionDirectory@@YAPEAXK@Z
 *     ?Append@StringBuffer@@QEAAJPEBG@Z
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z
 *     memcpy_0
 *     WPP_SF_s
 *     WPP_SF_sSd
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
  HANDLE v85; // rbx
  NTSTATUS v86; // eax
  __int64 v87; // r8
  HANDLE v88; // r15
  _QWORD *v89; // rax
  void *v90; // rbx
  CServiceModule *v91; // rdx
  unsigned int v92; // eax
  unsigned int v93; // esi
  int v94; // r14d
  unsigned int v95; // eax
  unsigned int v96; // esi
  __int64 v97; // rcx
  void *v98; // rcx
  void *v100; // rcx
  char *v101; // rax
  char *v102; // r15
  unsigned int v103; // eax
  char *v104; // rax
  char *v105; // rdi
  char *v106; // rax
  void *v107; // rbx
  char *v108; // rax
  char *v109; // rbx
  void *v110; // rcx
  unsigned int v111; // eax
  char *v112; // rax
  char *v113; // r14
  signed int LastError; // eax
  bool v115; // sf
  unsigned int v116; // eax
  unsigned int v117; // r15d
  void *v118; // rax
  void *v119; // rax
  void *v120; // r12
  void *Block; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v122; // [rsp+38h] [rbp-91h]
  unsigned int v123; // [rsp+3Ch] [rbp-8Dh]
  void *Src; // [rsp+40h] [rbp-89h] BYREF
  unsigned int v125; // [rsp+48h] [rbp-81h]
  unsigned int v126; // [rsp+4Ch] [rbp-7Dh]
  __int16 v127; // [rsp+50h] [rbp-79h]
  void *v128; // [rsp+58h] [rbp-71h]
  char *v129; // [rsp+60h] [rbp-69h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+68h] [rbp-61h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-59h]
  HANDLE phToken; // [rsp+78h] [rbp-51h] BYREF
  LPWSTR StringSid; // [rsp+80h] [rbp-49h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-41h] BYREF
  _WORD *v135; // [rsp+98h] [rbp-31h]
  int v136; // [rsp+A0h] [rbp-29h]
  int v137; // [rsp+A4h] [rbp-25h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-21h] BYREF
  unsigned __int8 v141; // [rsp+140h] [rbp+77h]
  HANDLE TokenInformationLength; // [rsp+148h] [rbp+7Fh] BYREF

  v141 = 0;
  v2 = 0LL;
  v128 = 0LL;
  Src = 0LL;
  v125 = 0;
  v127 = 0;
  hObject = 0LL;
  v126 = 3;
  v3 = operator new(6uLL);
  if ( !v3 )
  {
    goto LABEL_163;
  }
  operator delete(0LL);
  Src = v3;
  *(_DWORD *)v3 = *(_DWORD *)L"O:";
  v3[2] = aO[2];
  v125 = 2;
  if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
  {
    goto LABEL_253;
  }
  v4 = v125;
  if ( 0x7FFFFFFF - v125 < 3 || v126 > 0x3FFFFFFF )
  {
    goto LABEL_253;
  }
  if ( v125 + 3 <= v126 )
  {
    v7 = (char *)Src;
  }
  else
  {
    v5 = 2 * v126;
    if ( v125 + 3 > 2 * v126 )
    {
      v5 = v125 + 3;
    }
    v126 = v5;
    v6 = (char *)operator new(saturated_mul(v5, 2uLL));
    v7 = v6;
    if ( !v6 )
    {
      goto LABEL_253;
    }
    v8 = Src;
    if ( Src )
    {
      memcpy_0(v6, Src, 2LL * (unsigned int)v4);
    }
    operator delete(v8);
    Src = v7;
  }
  v9 = &v7[2 * v4];
  *(_DWORD *)v9 = *(_DWORD *)L"G:";
  *((_WORD *)v9 + 2) = aG[2];
  v125 = v4 + 2;
  if ( (int)StringBuffer::Append((StringBuffer *)&Src, L"SY") < 0 )
  {
LABEL_253:
    v98 = Src;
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
  v135 = v10;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( v10[v11] );
  v136 = v11;
  v137 = v11;
  Block = 0LL;
  v122 = 0;
  v123 = 2;
  v12 = operator new(4uLL);
  if ( !v12 )
  {
    v100 = 0LL;
    goto LABEL_187;
  }
  operator delete(0LL);
  Block = v12;
  *v12 = *(_DWORD *)L"(";
  v122 = 1;
  if ( (int)StringBuffer::Append((StringBuffer *)&Block, L"A") < 0 )
  {
    goto LABEL_166;
  }
  v13 = v122;
  if ( 0x7FFFFFFF - v122 < 3 || v123 > 0x3FFFFFFF )
  {
    goto LABEL_166;
  }
  if ( v122 + 3 <= v123 )
  {
    v16 = (char *)Block;
    goto LABEL_26;
  }
  v14 = 2 * v123;
  if ( v122 + 3 > 2 * v123 )
  {
    v14 = v122 + 3;
  }
  v123 = v14;
  v15 = (char *)operator new(saturated_mul(v14, 2uLL));
  v16 = v15;
  if ( !v15 )
  {
LABEL_166:
    v100 = Block;
LABEL_187:
    operator delete(v100);
    goto LABEL_188;
  }
  v17 = Block;
  if ( Block )
  {
    memcpy_0(v15, Block, 2 * v13);
  }
  operator delete(v17);
  Block = v16;
LABEL_26:
  v18 = &v16[2 * v13];
  *(_DWORD *)v18 = *(_DWORD *)L";;";
  *((_WORD *)v18 + 2) = asc_180032484[2];
  v122 = v13 + 2;
  if ( (int)StringBuffer::Append((StringBuffer *)&Block, v10) < 0 )
  {
    v100 = Block;
    goto LABEL_187;
  }
  v19 = v122;
  if ( 0x7FFFFFFF - v122 < 4 )
  {
    goto LABEL_185;
  }
  v20 = v123;
  if ( v123 > 0x3FFFFFFF )
  {
    goto LABEL_185;
  }
  v21 = v122 + 4;
  if ( v122 + 4 <= v123 )
  {
    v2 = (char *)Block;
    v129 = (char *)Block;
    goto LABEL_36;
  }
  v20 = 2 * v123;
  if ( v21 > 2 * v123 )
  {
    v20 = v122 + 4;
    v123 = v122 + 4;
  }
  else
  {
    v123 *= 2;
  }
  v22 = (char *)operator new(saturated_mul(v20, 2uLL));
  v2 = v22;
  v129 = v22;
  if ( !v22 )
  {
    v2 = 0LL;
LABEL_185:
    v100 = Block;
    goto LABEL_187;
  }
  v23 = Block;
  if ( Block )
  {
    memcpy_0(v22, Block, 2 * v19);
  }
  operator delete(v23);
  Block = v2;
LABEL_36:
  *(_QWORD *)&v2[2 * v19] = *(_QWORD *)L";;;";
  v24 = (unsigned int)(v19 + 3);
  v122 = v21 - 1;
  if ( 0x80000000 - v21 >= 3 && v20 <= 0x3FFFFFFF )
  {
    v25 = v21 + 2;
    if ( v25 <= v20 )
    {
      goto LABEL_39;
    }
    v20 *= 2;
    if ( v25 > v20 )
    {
      v20 = v25;
    }
    v123 = v20;
    v101 = (char *)operator new(saturated_mul(v20, 2uLL));
    v102 = v101;
    if ( v101 )
    {
      if ( v2 )
      {
        memcpy_0(v101, v2, 2LL * (unsigned int)v24);
      }
      operator delete(v2);
      v2 = v102;
      v129 = v102;
      Block = v102;
LABEL_39:
      v26 = &v2[2 * v24];
      *(_DWORD *)v26 = *(_DWORD *)L"SY";
      *((_WORD *)v26 + 2) = aSy[2];
      v27 = v25 - 1;
      v122 = v25 - 1;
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
        v103 = 2 * v20;
        if ( v28 > 2 * v20 )
        {
          v103 = v28;
        }
        v123 = v103;
        v104 = (char *)operator new(saturated_mul(v103, 2uLL));
        v105 = v104;
        if ( v104 )
        {
          if ( v2 )
          {
            memcpy_0(v104, v2, 2LL * (unsigned int)v27);
          }
          operator delete(v2);
          v2 = v105;
          v129 = v105;
          goto LABEL_42;
        }
      }
    }
  }
  operator delete(v2);
  v2 = 0LL;
LABEL_188:
  v129 = 0LL;
LABEL_43:
  operator delete(v10);
  v135 = v2;
  if ( !v2 )
  {
    v128 = Src;
    goto LABEL_154;
  }
  if ( (_BYTE)v127 )
  {
    v43 = StringSd::_AddAcl((StringSd *)&Src, 0LL, (const unsigned __int16 *)v2);
    SecurityDescriptor = (PSECURITY_DESCRIPTOR)v126;
LABEL_205:
    v128 = Src;
    goto LABEL_206;
  }
  LOBYTE(v127) = 1;
  v29 = v125;
  if ( 0x7FFFFFFF - v125 < 2 )
  {
    SecurityDescriptor = (PSECURITY_DESCRIPTOR)v126;
LABEL_204:
    v43 = -2147467259;
    goto LABEL_205;
  }
  LODWORD(v30) = v126;
  SecurityDescriptor = (PSECURITY_DESCRIPTOR)v126;
  if ( v126 > 0x3FFFFFFF )
  {
    goto LABEL_204;
  }
  v31 = v125 + 2;
  if ( v125 + 2 <= v126 )
  {
    v32 = (char *)Src;
    v128 = Src;
    goto LABEL_49;
  }
  v30 = v31;
  if ( v31 <= 2 * v126 )
  {
    v30 = 2 * v126;
  }
  SecurityDescriptor = (PSECURITY_DESCRIPTOR)v30;
  v126 = v30;
  v106 = (char *)operator new(saturated_mul(v30, 2uLL));
  v32 = v106;
  v128 = v106;
  if ( !v106 )
  {
    goto LABEL_204;
  }
  v107 = Src;
  if ( Src )
  {
    memcpy_0(v106, Src, 2 * v29);
  }
  operator delete(v107);
  Src = v32;
LABEL_49:
  *(_DWORD *)&v32[2 * v29] = *(_DWORD *)L"D";
  v33 = (unsigned int)(v29 + 1);
  v125 = v31 - 1;
  if ( 0x80000000 - v31 >= 2 && (unsigned int)v30 <= 0x3FFFFFFF )
  {
    v34 = v31 + 1;
    if ( (unsigned int)v34 <= (unsigned int)v30 )
    {
      goto LABEL_52;
    }
    if ( (unsigned int)v34 <= 2 * (int)v30 )
    {
      v34 = (unsigned int)(2 * v30);
    }
    LODWORD(v30) = v34;
    SecurityDescriptor = (PSECURITY_DESCRIPTOR)(unsigned int)v34;
    v126 = v34;
    v108 = (char *)operator new(saturated_mul(v34, 2uLL));
    v109 = v108;
    if ( v108 )
    {
      if ( v32 )
      {
        memcpy_0(v108, v32, 2LL * (unsigned int)v33);
      }
      operator delete(v32);
      v32 = v109;
      v128 = v109;
      Src = v109;
LABEL_52:
      *(_DWORD *)&v32[2 * v33] = *(_DWORD *)L":";
      v35 = v31;
      v125 = v31;
      v36 = -1LL;
      do
      {
        ++v36;
      }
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
          v125 = v38 - 1;
          v43 = 0;
          goto LABEL_64;
        }
        v39 = 2 * v30;
        if ( v38 > 2 * (int)v30 )
        {
          v39 = v38;
        }
        SecurityDescriptor = (PSECURITY_DESCRIPTOR)v39;
        v126 = v39;
        v40 = (char *)operator new(saturated_mul(v39, 2uLL));
        v41 = v40;
        if ( v40 )
        {
          if ( v32 )
          {
            memcpy_0(v40, v32, 2 * v35);
          }
          operator delete(v32);
          v32 = v41;
          v128 = v41;
          Src = v41;
          goto LABEL_63;
        }
      }
    }
  }
  v43 = -2147467259;
LABEL_206:
  v42 = v125;
LABEL_64:
  if ( v43 < 0 )
  {
    goto LABEL_154;
  }
  phToken = 0LL;
  StringSid = 0LL;
  if ( !WTSQueryUserToken(a2, &phToken) )
  {
    goto LABEL_151;
  }
  v44 = phToken;
  v45 = -2147467259;
  LODWORD(TokenInformationLength) = 0;
  if ( GetTokenInformation(phToken, TokenLogonSid, 0LL, 0, (PDWORD)&TokenInformationLength) )
  {
    goto LABEL_151;
  }
  if ( GetLastError() != 122 )
  {
    goto LABEL_151;
  }
  v46 = (PSID *)operator new[]((unsigned int)TokenInformationLength);
  if ( !v46 )
  {
    goto LABEL_151;
  }
  if ( GetTokenInformation(v44, TokenLogonSid, v46, (DWORD)TokenInformationLength, (PDWORD)&TokenInformationLength)
    && *(_DWORD *)v46 == 1
    && ConvertSidToStringSidW(v46[1], &StringSid) )
  {
    v45 = 0;
  }
  operator delete[](v46);
  if ( v45 < 0 )
  {
    goto LABEL_151;
  }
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
  {
    ++v49;
  }
  while ( v48[v49] );
  LODWORD(DestinationString.Buffer) = v49;
  HIDWORD(DestinationString.Buffer) = v49;
  if ( !v47 )
  {
    goto LABEL_223;
  }
  Block = 0LL;
  v122 = 0;
  v123 = 2;
  v50 = operator new(4uLL);
  if ( !v50 )
  {
    v110 = 0LL;
    goto LABEL_222;
  }
  operator delete(0LL);
  Block = v50;
  *v50 = *(_DWORD *)L"(";
  v122 = 1;
  if ( (int)StringBuffer::Append((StringBuffer *)&Block, L"A") < 0 )
  {
    v110 = Block;
LABEL_222:
    operator delete(v110);
    goto LABEL_223;
  }
  v51 = v122;
  if ( 0x7FFFFFFF - v122 < 3 || (LODWORD(TokenInformationLength) = v123, v123 > 0x3FFFFFFF) )
  {
LABEL_220:
    v110 = Block;
    goto LABEL_222;
  }
  if ( v122 + 3 > v123 )
  {
    v52 = 2 * v123;
    LODWORD(TokenInformationLength) = 2 * v123;
    if ( v122 + 3 > 2 * v123 )
    {
      v52 = v122 + 3;
      LODWORD(TokenInformationLength) = v122 + 3;
    }
    v123 = v52;
    v53 = (char *)operator new(saturated_mul(v52, 2uLL));
    v54 = v53;
    if ( v53 )
    {
      v55 = Block;
      if ( Block )
      {
        memcpy_0(v53, Block, 2 * v51);
      }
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
  v122 = v51 + 2;
  v58 = -1LL;
  do
  {
    ++v58;
  }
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
          v123 = v57 + v59;
        }
        else
        {
          v123 = 2 * (_DWORD)TokenInformationLength;
        }
        v62 = (char *)operator new(saturated_mul(v60, 2uLL));
        v63 = v62;
        if ( !v62 )
        {
          goto LABEL_218;
        }
        if ( v54 )
        {
          memcpy_0(v62, v54, 2LL * v122);
        }
        operator delete(v54);
        v54 = v63;
        Block = v63;
        v57 = v122;
      }
      memcpy_0(&v54[2 * v57], v48, 2LL * v59);
      v64 = v61 - 1;
      v122 = v61 - 1;
      if ( 0x80000000 - v61 >= 4 && v60 <= 0x3FFFFFFF )
      {
        v65 = v61 + 3;
        if ( v65 > v60 )
        {
          v60 *= 2;
          if ( v65 > v60 )
          {
            v60 = v65;
            v123 = v65;
          }
          else
          {
            v123 = v60;
          }
          v66 = (char *)operator new(saturated_mul(v60, 2uLL));
          v67 = v66;
          if ( !v66 )
          {
            goto LABEL_218;
          }
          if ( v54 )
          {
            memcpy_0(v66, v54, 2LL * (unsigned int)v64);
          }
          operator delete(v54);
          v54 = v67;
          Block = v67;
        }
        *(_QWORD *)&v54[2 * v64] = *(_QWORD *)L";;;";
        v68 = v65 - 1;
        v122 = v65 - 1;
        v69 = -1LL;
        do
        {
          ++v69;
        }
        while ( v47[v69] );
        v70 = v69 + 1;
        if ( v70 <= 0x7FFFFFFF - v68 && v60 <= 0x3FFFFFFF )
        {
          v71 = v70 + v68;
          if ( v70 + v68 <= v60 )
          {
            goto LABEL_119;
          }
          v60 *= 2;
          if ( v71 > v60 )
          {
            v60 = v70 + v68;
            v123 = v70 + v68;
          }
          else
          {
            v123 = v60;
          }
          v72 = (char *)operator new(saturated_mul(v60, 2uLL));
          v73 = v72;
          if ( v72 )
          {
            if ( v54 )
            {
              memcpy_0(v72, v54, 2LL * v122);
            }
            operator delete(v54);
            v54 = v73;
            Block = v73;
            v68 = v122;
LABEL_119:
            memcpy_0(&v54[2 * v68], v47, 2LL * v70);
            v74 = v71 - 1;
            v122 = v71 - 1;
            if ( 0x80000000 - v71 >= 2 && v60 <= 0x3FFFFFFF )
            {
              v75 = v71 + 1;
              if ( v75 <= v60 )
              {
LABEL_122:
                *(_DWORD *)&v54[2 * v74] = *(_DWORD *)L")";
                operator delete(0LL);
                v42 = v125;
                goto LABEL_123;
              }
              v111 = 2 * v60;
              if ( v75 > 2 * v60 )
              {
                v111 = v75;
              }
              v123 = v111;
              v112 = (char *)operator new(saturated_mul(v111, 2uLL));
              v113 = v112;
              if ( v112 )
              {
                if ( v54 )
                {
                  memcpy_0(v112, v54, 2LL * (unsigned int)v74);
                }
                operator delete(v54);
                v54 = v113;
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
  v42 = v125;
LABEL_223:
  v54 = 0LL;
LABEL_123:
  operator delete(v48);
  TokenInformationLength = v54;
  if ( v54 )
  {
    if ( (_BYTE)v127 )
    {
      v76 = -1LL;
      do
      {
        ++v76;
      }
      while ( *(_WORD *)&v54[2 * v76] );
      v77 = v76 + 1;
      if ( v77 <= 0x7FFFFFFF - v42 && (unsigned int)SecurityDescriptor <= 0x3FFFFFFF )
      {
        v78 = v77 + v42;
        if ( v77 + v42 <= (unsigned int)SecurityDescriptor )
        {
          v81 = (char *)v128;
LABEL_136:
          memcpy_0(&v81[2 * v42], v54, 2LL * v77);
          v125 = v78 - 1;
          v83 = 0;
          goto LABEL_137;
        }
        v79 = 2 * (_DWORD)SecurityDescriptor;
        if ( v78 > 2 * (int)SecurityDescriptor )
        {
          v79 = v77 + v42;
        }
        v126 = v79;
        v80 = (char *)operator new(saturated_mul(v79, 2uLL));
        v81 = v80;
        if ( v80 )
        {
          v82 = v128;
          if ( v128 )
          {
            memcpy_0(v80, v128, 2LL * v125);
          }
          operator delete(v82);
          v128 = v81;
          Src = v81;
          v42 = v125;
          goto LABEL_136;
        }
      }
      v81 = (char *)v128;
      v83 = -2147467259;
    }
    else
    {
      LOBYTE(v127) = 1;
      v83 = StringSd::_AddAcl((StringSd *)&Src, L"D", (const unsigned __int16 *)v54);
      v81 = (char *)Src;
      v128 = Src;
    }
LABEL_137:
    if ( v83 >= 0 )
    {
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW((LPCWSTR)v81, 1u, &SecurityDescriptor, 0LL) )
      {
        goto LABEL_139;
      }
      LastError = GetLastError();
      v115 = LastError < 0;
      if ( LastError > 0 )
      {
        v115 = 1;
      }
      if ( !v115 )
      {
LABEL_139:
        v84 = SecurityDescriptor;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
        {
          WPP_SF_s(
            WPP_GLOBAL_Control->Logger,
            0x10u,
            (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
            "PENSERVICE_CreateEventInSession");
        }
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
          v86 = NtCreateEvent(&TokenInformationLength, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
          if ( v86 < 0 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
            {
              WPP_SF_sSd(
                WPP_GLOBAL_Control->Logger,
                0x11u,
                v87,
                "PENSERVICE_CreateEventInSession",
                L"ShellDesktopSwitchEvent",
                v86);
            }
            TokenInformationLength = 0LL;
          }
          NtClose(v85);
        }
        hObject = TokenInformationLength;
        if ( !TokenInformationLength )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
          {
            WPP_SF_s(
              WPP_GLOBAL_Control->Logger,
              0x12u,
              (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
              "PENSERVICE_CreateEventInSession");
          }
          hObject = OpenEventInSession(a2, L"ShellDesktopSwitchEvent");
          TokenInformationLength = hObject;
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
        {
          WPP_SF_s(
            WPP_GLOBAL_Control->Logger,
            0x13u,
            (__int64)&WPP_5dcd8414c92c33ed143342dc983ec5b8_Traceguids,
            "PENSERVICE_CreateEventInSession");
          hObject = TokenInformationLength;
        }
      }
      LocalFree(SecurityDescriptor);
    }
  }
  operator delete[](v54);
  v2 = v129;
LABEL_151:
  if ( phToken )
  {
    CloseHandle(phToken);
    phToken = 0LL;
  }
  LocalFree(StringSid);
LABEL_154:
  operator delete[](v2);
  v88 = hObject;
  if ( hObject )
  {
    v89 = operator new(0x18uLL);
    v90 = v89;
    if ( !v89 )
    {
LABEL_162:
      CloseHandle(v88);
      goto LABEL_163;
    }
    *v89 = v88;
    *((_DWORD *)v89 + 2) = a2;
    v91 = this;
    v89[2] = this;
    v92 = *((_DWORD *)this + 139);
    v93 = v92 + 1;
    if ( v92 + 1 < v92 )
    {
LABEL_252:
      operator delete(v90);
      goto LABEL_162;
    }
    v94 = 0;
    v95 = *((_DWORD *)this + 138);
    if ( v95 >= v93 )
    {
      goto LABEL_158;
    }
    if ( v95 >= 0x7FFFFFFF )
    {
      v94 = -2147024882;
      goto LABEL_159;
    }
    v116 = 2 * v95;
    v117 = v93;
    if ( v116 > v93 )
    {
      v117 = v116;
    }
    if ( *((CServiceModule **)this + 68) == (CServiceModule *)((char *)this + 384) )
    {
      v118 = operator new[](saturated_mul(v117, 0x10uLL));
      *((_QWORD *)this + 68) = v118;
      if ( v118 )
      {
        v94 = 0;
        memcpy_0(v118, (char *)this + 384, 16LL * *((unsigned int *)this + 138));
LABEL_250:
        *((_DWORD *)this + 138) = v117;
        v88 = hObject;
        v91 = this;
LABEL_158:
        *((_DWORD *)this + 139) = v93;
        goto LABEL_159;
      }
    }
    else
    {
      v119 = operator new[](saturated_mul(v117, 0x10uLL));
      v120 = v119;
      if ( v119 )
      {
        v94 = 0;
        memcpy_0(v119, *((const void **)this + 68), 16LL * *((unsigned int *)this + 138));
        operator delete[](*((void **)this + 68));
        *((_QWORD *)this + 68) = v120;
        goto LABEL_250;
      }
    }
    v94 = -2147024882;
    v88 = hObject;
    v91 = this;
LABEL_159:
    if ( v94 >= 0 )
    {
      v96 = *((_DWORD *)this + 139) - 1;
      v97 = 16LL * v96;
      *(_QWORD *)(v97 + *((_QWORD *)v91 + 68)) = v88;
      if ( RegisterWaitForSingleObject(
             (PHANDLE)(*((_QWORD *)v91 + 68) + v97 + 8),
             v88,
             CServiceModule::s_LogonCallback,
             v90,
             0xEA60u,
             8u) )
      {
        v88 = 0LL;
        v141 = 1;
      }
      else
      {
        operator delete(v90);
        CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Remove((__int64)this + 384, v96);
      }
      goto LABEL_162;
    }
    goto LABEL_252;
  }
LABEL_163:
  v98 = v128;
LABEL_164:
  operator delete(v98);
  return v141;
}
