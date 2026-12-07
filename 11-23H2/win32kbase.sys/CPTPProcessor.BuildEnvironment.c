/*
 * XREFs of ?BuildEnvironment@CPTPProcessor@@AEAAXQEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callers:
 *     ?InitState@CPTPProcessor@@AEAAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?UpdateEnvironment@CPTPProcessor@@AEAAXW4EnvironmentUpdateOptions@@PEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     EngMulDiv
 *     memset
 */

void __fastcall CPTPProcessor::BuildEnvironment(CPTPProcessor *this, struct tagHID_POINTER_DEVICE_INFO *const a2)
{
  char *v2; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8
  _OWORD *v8; // rdx
  _OWORD *v9; // rax
  __int64 v10; // rcx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  _OWORD *v19; // rcx
  __int128 v20; // xmm1
  __int64 v21; // rax
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  _OWORD *v36; // rbp
  int v37; // r9d
  int v38; // r8d
  int v39; // edx
  int v40; // r8d
  bool v41; // sf
  int v42; // r9d
  int v43; // r8d
  int v44; // edx
  int v45; // r8d
  INT v46; // esi
  int v47; // esi
  INT v48; // eax
  INT v49; // r8d
  int v50; // eax
  int v51; // ecx
  int v52; // edx
  int v53; // eax
  _OWORD *v54; // rcx
  _BYTE v55[304]; // [rsp+20h] [rbp-138h] BYREF

  v2 = (char *)this + 568;
  memset((char *)this + 568, 0, 0x22CuLL);
  v6 = SGDGetUserSessionState(v5);
  v7 = 2LL;
  v8 = v55;
  v9 = (_OWORD *)(v6 + 16504);
  v10 = 2LL;
  do
  {
    v11 = v9[1];
    *v8 = *v9;
    v12 = v9[2];
    v8[1] = v11;
    v13 = v9[3];
    v8[2] = v12;
    v14 = v9[4];
    v8[3] = v13;
    v15 = v9[5];
    v8[4] = v14;
    v16 = v9[6];
    v8[5] = v15;
    v17 = v9[7];
    v9 += 8;
    v8[6] = v16;
    v8 += 8;
    *(v8 - 1) = v17;
    --v10;
  }
  while ( v10 );
  v18 = *v9;
  v19 = (_OWORD *)((char *)this + 708);
  v20 = v9[1];
  v21 = *((_QWORD *)v9 + 4);
  *v8 = v18;
  v8[1] = v20;
  *((_QWORD *)v8 + 4) = v21;
  v22 = v55;
  do
  {
    v23 = v22[1];
    *v19 = *v22;
    v24 = v22[2];
    v19[1] = v23;
    v25 = v22[3];
    v19[2] = v24;
    v26 = v22[4];
    v19[3] = v25;
    v27 = v22[5];
    v19[4] = v26;
    v28 = v22[6];
    v19[5] = v27;
    v29 = v22[7];
    v22 += 8;
    v19[6] = v28;
    v19 += 8;
    *(v19 - 1) = v29;
    --v7;
  }
  while ( v7 );
  v30 = *v22;
  v31 = v22[1];
  v32 = *((_QWORD *)v22 + 4);
  *v19 = v30;
  v19[1] = v31;
  *((_QWORD *)v19 + 4) = v32;
  v33 = SGDGetUserSessionState(v19);
  *(_QWORD *)&v30 = *(_QWORD *)(v33 + 16816);
  *(_OWORD *)((char *)this + 1004) = *(_OWORD *)(v33 + 16800);
  *(_QWORD *)((char *)this + 1020) = v30;
  v35 = SGDGetUserSessionState(v34);
  v36 = v2 + 16;
  *(_OWORD *)((char *)this + 1028) = *(_OWORD *)(v35 + 16376);
  *(_OWORD *)((char *)this + 1044) = *(_OWORD *)(v35 + 16392);
  *(_OWORD *)((char *)this + 1060) = *(_OWORD *)(v35 + 16408);
  *(_OWORD *)((char *)this + 1076) = *(_OWORD *)(v35 + 16424);
  *(_OWORD *)((char *)this + 1092) = *(_OWORD *)(v35 + 16440);
  *(_OWORD *)((char *)this + 1108) = *(_OWORD *)(v35 + 16456);
  *(_DWORD *)v2 = *((_DWORD *)a2 + 192);
  *((_OWORD *)v2 + 1) = *(_OWORD *)((char *)a2 + 140);
  *((_DWORD *)v2 + 22) = *((_DWORD *)a2 + 238);
  *((_DWORD *)v2 + 3) = *((_DWORD *)gpsi + 497) != 0;
  *((LARGE_INTEGER *)v2 + 10) = gliQpcFreq;
  *((_DWORD *)v2 + 1) = *((_DWORD *)a2 + 67);
  *((_OWORD *)v2 + 2) = *(_OWORD *)((char *)a2 + 140);
  *((_DWORD *)v2 + 8) += *((_DWORD *)a2 + 68);
  v37 = *((_DWORD *)v2 + 9) + *((_DWORD *)a2 + 69);
  v38 = *((_DWORD *)v2 + 11);
  v39 = *((_DWORD *)v2 + 8);
  *((_DWORD *)v2 + 9) = v37;
  *((_DWORD *)v2 + 10) -= *((_DWORD *)a2 + 70);
  v40 = v38 - *((_DWORD *)a2 + 71);
  v41 = *((_DWORD *)v2 + 10) - v39 < 0;
  *((_DWORD *)v2 + 11) = v40;
  if ( v41 || v40 - v37 < 0 )
  {
    *((_OWORD *)v2 + 2) = *(_OWORD *)((char *)a2 + 140);
  }
  *((_OWORD *)v2 + 3) = *(_OWORD *)((char *)a2 + 140);
  *((_DWORD *)v2 + 12) += *((_DWORD *)a2 + 72);
  v42 = *((_DWORD *)v2 + 13) + *((_DWORD *)a2 + 73);
  v43 = *((_DWORD *)v2 + 15);
  v44 = *((_DWORD *)v2 + 12);
  *((_DWORD *)v2 + 13) = v42;
  *((_DWORD *)v2 + 14) -= *((_DWORD *)a2 + 74);
  v45 = v43 - *((_DWORD *)a2 + 75);
  v41 = *((_DWORD *)v2 + 14) - v44 < 0;
  *((_DWORD *)v2 + 15) = v45;
  if ( v41 || v45 - v42 < 0 )
  {
    *((_OWORD *)v2 + 3) = *(_OWORD *)((char *)a2 + 140);
  }
  *((_OWORD *)v2 + 4) = *(_OWORD *)((char *)a2 + 140);
  v46 = *((_DWORD *)a2 + 37);
  v47 = v46 - EngMulDiv(v46, *((_DWORD *)a2 + 76), 100);
  *((_DWORD *)v2 + 16) = v47;
  v48 = EngMulDiv(*((_DWORD *)a2 + 38), 100 - *((_DWORD *)a2 + 77), 100);
  *((_DWORD *)v2 + 17) = v48;
  v49 = v48;
  v50 = *((_DWORD *)a2 + 37);
  v51 = v47;
  if ( v47 >= v50 )
  {
    v51 = *((_DWORD *)a2 + 37);
  }
  if ( v51 <= *((_DWORD *)a2 + 35) )
  {
    v47 = *((_DWORD *)a2 + 35);
  }
  else if ( v47 >= v50 )
  {
    v47 = *((_DWORD *)a2 + 37);
  }
  *((_DWORD *)v2 + 16) = v47;
  v52 = *((_DWORD *)a2 + 38) - ((*((_DWORD *)a2 + 90) & 8) == 0 ? 0x3E8 : 0);
  v53 = v52;
  if ( v49 < v52 )
  {
    v53 = v49;
  }
  if ( v53 <= *((_DWORD *)a2 + 36) )
  {
    v52 = *((_DWORD *)a2 + 36);
  }
  else if ( v49 < v52 )
  {
    v52 = v49;
  }
  *((_DWORD *)v2 + 17) = v52;
  *(_OWORD *)(v2 + 92) = *(_OWORD *)((char *)a2 + 328);
  *(_OWORD *)(v2 + 108) = *(_OWORD *)((char *)a2 + 344);
  if ( !IsRectEmptyInl((const struct tagRECT *)((char *)a2 + 312)) )
  {
    v36 = v54;
  }
  *(_OWORD *)(v2 + 124) = *v36;
}
