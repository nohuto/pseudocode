/*
 * XREFs of ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180087B00
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18000BC00 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x18000C0D0 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180086C00 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x18061DC30 (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18061DF64 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18061E364 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x18005C730 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::_CheckUpdateNMax(CUADBLog *this, char *a2, struct CUACount *a3)
{
  _OWORD *v5; // rax
  _DWORD *v6; // rdx
  __int64 v7; // r8
  CUADBLog *v8; // r15
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  int v18; // eax
  _WORD *v19; // rcx
  __int64 v20; // rdx
  signed __int64 v21; // rbx
  __int16 v22; // ax
  __int64 v23; // rbx
  __int64 v24; // rax
  int v25; // r13d
  int v26; // eax
  float v27; // xmm6_4
  float v28; // xmm7_4
  float v29; // xmm6_4
  int v30; // r14d
  int v31; // edi
  int v32; // esi
  double v33; // xmm9_8
  int v34; // eax
  float v35; // xmm6_4
  float v36; // xmm7_4
  unsigned __int64 v37; // rcx
  __int64 v38; // r8
  float v39; // xmm6_4
  float v40; // xmm0_4
  unsigned int v41; // edi
  double v42; // xmm8_8
  _OWORD *v43; // rcx
  __int64 v44; // rdx
  _OWORD *v45; // rax
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  int v55; // eax
  int v56; // r14d
  int v57; // r15d
  __int64 v58; // rsi
  int v59; // eax
  float v60; // xmm6_4
  float v61; // xmm7_4
  float v62; // xmm6_4
  double v63; // xmm6_8
  BOOL v64; // edx
  int v65; // eax
  __int64 v66; // rdx
  _OWORD *v67; // rax
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm0
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  int v77; // eax
  int v79; // [rsp+30h] [rbp-D0h]
  _OWORD v81[34]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v82[34]; // [rsp+260h] [rbp+160h] BYREF
  _DWORD v83[3]; // [rsp+480h] [rbp+380h] BYREF
  WCHAR v84[266]; // [rsp+48Ch] [rbp+38Ch] BYREF
  _BYTE v85[16]; // [rsp+6A0h] [rbp+5A0h] BYREF
  _BYTE v86[16]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v5 = (_OWORD *)((char *)this + 2312);
  v6 = v83;
  v7 = 4LL;
  v8 = this;
  do
  {
    v6 += 32;
    v9 = *v5;
    v10 = v5[1];
    v5 += 8;
    *((_OWORD *)v6 - 8) = v9;
    v11 = *(v5 - 6);
    *((_OWORD *)v6 - 7) = v10;
    v12 = *(v5 - 5);
    *((_OWORD *)v6 - 6) = v11;
    v13 = *(v5 - 4);
    *((_OWORD *)v6 - 5) = v12;
    v14 = *(v5 - 3);
    *((_OWORD *)v6 - 4) = v13;
    v15 = *(v5 - 2);
    *((_OWORD *)v6 - 3) = v14;
    v16 = *(v5 - 1);
    *((_OWORD *)v6 - 2) = v15;
    *((_OWORD *)v6 - 1) = v16;
    --v7;
  }
  while ( v7 );
  v17 = *v5;
  v18 = *((_DWORD *)v5 + 4);
  *(_OWORD *)v6 = v17;
  v6[4] = v18;
  memset_0((char *)v81 + 12, 0, 0x208uLL);
  v19 = (_WORD *)v81 + 6;
  LODWORD(v81[0]) = *((_DWORD *)a3 + 1);
  v20 = 260LL;
  *(_QWORD *)((char *)v81 + 4) = *((_QWORD *)a3 + 1);
  v21 = a2 - ((char *)v81 + 12);
  while ( v20 != -2147483386 )
  {
    v22 = *(_WORD *)((char *)v19 + v21);
    if ( !v22 )
      break;
    *v19++ = v22;
    if ( !--v20 )
      return 2147942522LL;
  }
  v23 = (__int64)v8 + 1224;
  v24 = *((_QWORD *)v8 + 153);
  v25 = 0;
  *v19 = 0;
  v79 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64))(v24 + 56))((__int64)v8 + 1224) )
    v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 56LL))((__int64)v8 + 1224);
  else
    v26 = 1;
  v27 = (float)v26;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 40LL))((__int64)v8 + 1224) )
    v28 = v27 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v23 + 40LL))((__int64)v8 + 1224);
  else
    v28 = 0.0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))((__int64)v8 + 1224) )
    v29 = v27 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))((__int64)v8 + 1224);
  else
    v29 = 0.0;
  v30 = v83[0];
  v31 = v83[2];
  v32 = v83[1];
  v33 = (float)((float)((float)((float)SLODWORD(v81[0]) * v29) + (float)SDWORD2(v81[0]))
              + (float)((float)SDWORD1(v81[0]) * v28));
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 56LL))((__int64)v8 + 1224) )
    v34 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 56LL))((__int64)v8 + 1224);
  else
    v34 = 1;
  v35 = (float)v34;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 40LL))((__int64)v8 + 1224) )
    v36 = v35 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v23 + 40LL))((__int64)v8 + 1224);
  else
    v36 = 0.0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))((__int64)v8 + 1224) )
    v39 = v35 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))((__int64)v8 + 1224);
  else
    v39 = 0.0;
  v40 = (float)v31;
  v41 = 0;
  v42 = (float)((float)((float)((float)v30 * v39) + v40) + (float)((float)v32 * v36));
  while ( v41 < 2 )
  {
    v43 = v82;
    v44 = 4LL;
    v45 = (_OWORD *)((char *)v8 + 532 * *((int *)&unk_180744AE0 + v41) + 1248);
    do
    {
      v43 += 8;
      v46 = *v45;
      v47 = v45[1];
      v45 += 8;
      *(v43 - 8) = v46;
      v48 = *(v45 - 6);
      *(v43 - 7) = v47;
      v49 = *(v45 - 5);
      *(v43 - 6) = v48;
      v50 = *(v45 - 4);
      *(v43 - 5) = v49;
      v51 = *(v45 - 3);
      *(v43 - 4) = v50;
      v52 = *(v45 - 2);
      *(v43 - 3) = v51;
      v53 = *(v45 - 1);
      *(v43 - 2) = v52;
      *(v43 - 1) = v53;
      --v44;
    }
    while ( v44 );
    v54 = *v45;
    v55 = *((_DWORD *)v45 + 4);
    v25 = 0;
    *v43 = v54;
    *((_DWORD *)v43 + 4) = v55;
    v56 = v82[0];
    v57 = DWORD2(v82[0]);
    v58 = HIDWORD(*(_QWORD *)&v82[0]);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 56LL))(v23) )
      v59 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 56LL))(v23);
    else
      v59 = 1;
    v60 = (float)v59;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 40LL))(v23) )
      v61 = v60 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v23 + 40LL))(v23);
    else
      v61 = 0.0;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23) )
      v62 = v60 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
    else
      v62 = 0.0;
    v63 = (float)((float)((float)((float)v56 * v62) + (float)v57) + (float)((float)(int)v58 * v61));
    if ( *((_DWORD *)&unk_180744AE0 + v41) )
    {
      v64 = DWORD1(v81[0]) > DWORD1(v82[0]);
      if ( DWORD1(v81[0]) == DWORD1(v82[0]) )
      {
LABEL_40:
        v65 = 1;
        goto LABEL_33;
      }
    }
    else
    {
      v64 = LODWORD(v81[0]) > LODWORD(v82[0]);
      if ( LODWORD(v81[0]) == LODWORD(v82[0]) )
        goto LABEL_40;
    }
    v65 = 0;
LABEL_33:
    v37 = v33 > v63;
    if ( v64 || v65 && v33 > v63 || CompareStringOrdinal((LPCWCH)v81 + 6, -1, (LPCWCH)v82 + 6, -1, 1) == 2 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v37, &Shell32_UA_ReplaceNMaxCandidate_Info, v38, 1LL, v86);
      CUASession::SetNMaxCandidate(v23, *((_DWORD *)&unk_180744AE0 + v41), v81);
      v37 = (unsigned __int64)v82;
      v66 = 4LL;
      v67 = v81;
      do
      {
        v37 += 128LL;
        v68 = *v67;
        v69 = v67[1];
        v67 += 8;
        *(_OWORD *)(v37 - 128) = v68;
        v70 = *(v67 - 6);
        *(_OWORD *)(v37 - 112) = v69;
        v71 = *(v67 - 5);
        *(_OWORD *)(v37 - 96) = v70;
        v72 = *(v67 - 4);
        *(_OWORD *)(v37 - 80) = v71;
        v73 = *(v67 - 3);
        *(_OWORD *)(v37 - 64) = v72;
        v74 = *(v67 - 2);
        *(_OWORD *)(v37 - 48) = v73;
        v75 = *(v67 - 1);
        *(_OWORD *)(v37 - 32) = v74;
        *(_OWORD *)(v37 - 16) = v75;
        --v66;
      }
      while ( v66 );
      v76 = *v67;
      v77 = *((_DWORD *)v67 + 4);
      v63 = v33;
      *(_OWORD *)v37 = v76;
      *(_DWORD *)(v37 + 16) = v77;
    }
    if ( v63 > v42 )
    {
      v42 = v63;
      v79 = 1;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v37, &Shell32_UA_ReplaceNMaxCandidate_Info, v38, 1LL, v85);
      v25 = CUASession::SetNMaxCandidate(v23, 2, v82);
    }
    v8 = this;
    ++v41;
    if ( v25 < 0 )
      return (unsigned int)v25;
  }
  if ( (v79 || CompareStringOrdinal((LPCWCH)v81 + 6, -1, v84, -1, 1) != 2) && v33 <= v42 )
    return (unsigned int)v25;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v37, &Shell32_UA_ReplaceNMaxCandidate_Info, v38, 1LL, v85);
  return CUASession::SetNMaxCandidate(v23, 2, v81);
}
