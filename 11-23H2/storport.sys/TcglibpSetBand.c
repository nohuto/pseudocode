/*
 * XREFs of TcglibpSetBand
 * Callers:
 *     TcglibSetBand
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     TcglibpSetTableColumns
 */

__int64 __fastcall TcglibpSetBand(int **a1, __int64 a2, unsigned int a3, int a4, int a5, char a6, char a7, __int64 a8)
{
  __int64 v8; // rbx
  int v11; // r9d
  int v12; // r9d
  __int64 *v14; // r8
  int *v15; // r10
  int *v16; // r11
  __int64 *v17; // r14
  int *v18; // r15
  int *v19; // r12
  char *v20; // r13
  unsigned int v21; // r9d
  char *v22; // rax
  _DWORD *v23; // rax
  _DWORD *v24; // rax
  __int64 v25; // r8
  __int16 *v26; // rax
  __int64 v27; // r8
  char v28; // [rsp+20h] [rbp-E0h] BYREF
  char v29; // [rsp+21h] [rbp-DFh] BYREF
  char v30; // [rsp+22h] [rbp-DEh] BYREF
  char v31; // [rsp+23h] [rbp-DDh] BYREF
  __int16 v32; // [rsp+24h] [rbp-DCh] BYREF
  char v33; // [rsp+26h] [rbp-DAh]
  int v34; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE *v35; // [rsp+30h] [rbp-D0h]
  _BYTE *v36; // [rsp+38h] [rbp-C8h]
  char *v37; // [rsp+40h] [rbp-C0h]
  _BYTE *v38; // [rsp+48h] [rbp-B8h]
  _BYTE *v39; // [rsp+50h] [rbp-B0h]
  char *v40; // [rsp+58h] [rbp-A8h]
  _BYTE *v41; // [rsp+60h] [rbp-A0h]
  _BYTE *v42; // [rsp+68h] [rbp-98h]
  char *v43; // [rsp+70h] [rbp-90h]
  _BYTE *v44; // [rsp+78h] [rbp-88h]
  _BYTE *v45; // [rsp+80h] [rbp-80h]
  char *v46; // [rsp+88h] [rbp-78h]
  char *v47; // [rsp+90h] [rbp-70h]
  char *v48; // [rsp+98h] [rbp-68h]
  char *v49; // [rsp+A0h] [rbp-60h]
  char *v50; // [rsp+A8h] [rbp-58h]
  char *v51; // [rsp+B0h] [rbp-50h]
  __int128 v52; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v53; // [rsp+C8h] [rbp-38h]
  __int64 v54; // [rsp+D0h] [rbp-30h] BYREF
  int v55; // [rsp+D8h] [rbp-28h] BYREF
  int v56; // [rsp+DCh] [rbp-24h] BYREF
  __int64 v57; // [rsp+E0h] [rbp-20h] BYREF
  int v58; // [rsp+E8h] [rbp-18h] BYREF
  int v59; // [rsp+ECh] [rbp-14h] BYREF
  char v60; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v61[4]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v62[4]; // [rsp+FCh] [rbp-4h] BYREF
  char v63; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v64[4]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v65[4]; // [rsp+10Ch] [rbp+Ch] BYREF
  char v66; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v67[4]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v68[4]; // [rsp+11Ch] [rbp+1Ch] BYREF
  char v69; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v70[4]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v71[4]; // [rsp+12Ch] [rbp+2Ch] BYREF
  char v72; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v73[4]; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v74[4]; // [rsp+13Ch] [rbp+3Ch] BYREF
  char v75; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v76[4]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v77[4]; // [rsp+14Ch] [rbp+4Ch] BYREF
  char v78; // [rsp+150h] [rbp+50h] BYREF
  char v79; // [rsp+158h] [rbp+58h] BYREF
  char v80; // [rsp+15Ch] [rbp+5Ch] BYREF
  char v81; // [rsp+160h] [rbp+60h] BYREF
  char v82; // [rsp+168h] [rbp+68h] BYREF
  char v83; // [rsp+16Ch] [rbp+6Ch] BYREF

  v8 = a3;
  v53 = 0LL;
  v32 = 240;
  v33 = -15;
  v34 = -251461392;
  v52 = 0LL;
  v11 = a4 - 1;
  if ( !v11 )
  {
    v28 = 0;
    goto LABEL_8;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v28 = 1;
LABEL_8:
    v30 = 0;
    goto LABEL_9;
  }
  if ( v12 != 1 )
  {
    return 3221225485LL;
  }
  v28 = 1;
  v30 = 1;
LABEL_9:
  if ( a5 == 1 )
  {
    v29 = 0;
    goto LABEL_15;
  }
  if ( a5 == 2 )
  {
    v29 = 1;
LABEL_15:
    v31 = 0;
    goto LABEL_16;
  }
  if ( a5 != 3 )
  {
    return 3221225485LL;
  }
  v29 = 1;
  v31 = 1;
LABEL_16:
  memset_0(&v54, 0, 0xC0uLL);
  if ( a8 )
  {
    v57 = a8;
    v14 = (__int64 *)&v60;
    v55 = 1;
    v35 = v67;
    v15 = (int *)v61;
    v56 = 8;
    v36 = v68;
    v16 = (int *)v62;
    v58 = 32;
    v37 = &v69;
    v17 = (__int64 *)&v63;
    v59 = 16;
    v38 = v70;
    v18 = (int *)v64;
    v39 = v71;
    v19 = (int *)v65;
    LODWORD(v52) = 2;
    v40 = &v72;
    v20 = &v66;
    v54 = 2LL;
    v41 = v73;
    v21 = 5;
    v42 = v74;
    v43 = &v75;
    v44 = v76;
    v45 = v77;
    v46 = &v78;
    v47 = &v79;
    v48 = &v80;
    v49 = &v81;
    v50 = &v82;
    v22 = &v83;
  }
  else
  {
    LODWORD(v52) = 5;
    v35 = v61;
    v14 = &v54;
    v21 = 4;
    v36 = v62;
    v15 = &v55;
    v37 = &v63;
    v16 = &v56;
    v38 = v64;
    v17 = &v57;
    v39 = v65;
    v18 = &v58;
    v40 = &v66;
    v19 = &v59;
    v41 = v67;
    v20 = &v60;
    v42 = v68;
    v43 = &v69;
    v44 = v70;
    v45 = v71;
    v46 = &v72;
    v47 = v73;
    v48 = v74;
    v49 = &v75;
    v50 = v76;
    v22 = v77;
  }
  v51 = v22;
  *v15 = 1;
  *v14 = 5LL;
  *v17 = (__int64)&v28;
  v23 = v35;
  *v16 = 8;
  *v19 = 8;
  DWORD1(v52) = (a6 != 0) + 8;
  *v18 = 1;
  *v23 = 1;
  v24 = v36;
  *(_QWORD *)v20 = 6LL;
  *v24 = 8;
  *(_QWORD *)v37 = &v29;
  *(_DWORD *)v38 = 1;
  *(_DWORD *)v39 = 8;
  *(_QWORD *)v40 = 7LL;
  *(_DWORD *)v41 = 1;
  *(_DWORD *)v42 = 8;
  *(_QWORD *)v43 = &v30;
  *(_DWORD *)v44 = 1;
  *(_DWORD *)v45 = 8;
  *(_QWORD *)v46 = 8LL;
  *(_DWORD *)v47 = 1;
  *(_DWORD *)v48 = 8;
  *(_QWORD *)v49 = &v31;
  *(_DWORD *)v50 = 1;
  *(_DWORD *)v51 = 8;
  if ( a6 )
  {
    v25 = 32LL * v21;
    v26 = &v32;
    *(int *)((char *)&v56 + v25) = 8;
    *(__int64 *)((char *)&v54 + v25) = 9LL;
    *(int *)((char *)&v55 + v25) = 1;
    if ( a7 )
    {
      v26 = (__int16 *)&v34;
    }
    ++v21;
    *(__int64 *)((char *)&v57 + v25) = (__int64)v26;
    *(int *)((char *)&v58 + v25) = (a7 != 0) + 3;
    *(int *)((char *)&v59 + v25) = 1;
  }
  LODWORD(v53) = v21;
  *((_QWORD *)&v52 + 1) = &v54;
  if ( (_DWORD)v8 )
  {
    v27 = v8 + 0x80200030000LL;
  }
  else
  {
    v27 = 0x80200000001LL;
  }
  return TcglibpSetTableColumns(a1, a2, v27, (unsigned int *)&v52);
}
