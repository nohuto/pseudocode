/*
 * XREFs of SymCryptEcpointMultiScalarMulWnafWithInterleaving
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SymCryptEcpointAdd
 *     SymCryptEcpointCopy
 *     SymCryptEcpointCreate
 *     SymCryptEcpointDouble
 *     SymCryptEcpointIsZero
 *     SymCryptEcpointNegate
 *     SymCryptEcpointSetZero
 *     SymCryptIntCopy
 *     SymCryptIntCreate
 *     SymCryptIntIsEqualUint32
 *     SymCryptPrecomputation
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 *     SymCryptWidthNafRecoding
 */

__int64 __fastcall SymCryptEcpointMultiScalarMulWnafWithInterleaving(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        unsigned int a4,
        int a5,
        _BYTE *a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v9; // ebp
  __int64 *v10; // r12
  __int64 v11; // r15
  unsigned int v14; // edi
  __int64 v15; // r14
  unsigned int v16; // ebx
  unsigned int v17; // ebp
  __int64 *v18; // r14
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // r13
  _BYTE *v24; // rbp
  __int64 v25; // rax
  _DWORD *v26; // r13
  _DWORD *v27; // rax
  _DWORD *v28; // r13
  __int64 v29; // rax
  char *v30; // r13
  unsigned __int64 v31; // r14
  __int64 v32; // rcx
  __int64 v33; // r15
  int IsZero; // ebx
  int v35; // eax
  int v36; // ebx
  __int64 *v37; // rbx
  int i; // r12d
  unsigned int v39; // ebx
  unsigned int v40; // eax
  __int64 *v41; // rcx
  __int64 v42; // rax
  unsigned int v43; // ebx
  __int64 v45; // [rsp+20h] [rbp-2E8h]
  char v46; // [rsp+40h] [rbp-2C8h]
  __int64 v48; // [rsp+48h] [rbp-2C0h]
  int v49; // [rsp+48h] [rbp-2C0h]
  unsigned int v50; // [rsp+50h] [rbp-2B8h]
  unsigned __int64 v51; // [rsp+58h] [rbp-2B0h]
  __int64 *v52; // [rsp+58h] [rbp-2B0h]
  __int64 v53; // [rsp+58h] [rbp-2B0h]
  int v54; // [rsp+60h] [rbp-2A8h]
  unsigned int v55; // [rsp+64h] [rbp-2A4h]
  __int64 v56; // [rsp+68h] [rbp-2A0h]
  __int64 *v57; // [rsp+68h] [rbp-2A0h]
  _BYTE *v59; // [rsp+70h] [rbp-298h]
  __int64 v61; // [rsp+78h] [rbp-290h]
  char *v62; // [rsp+80h] [rbp-288h]
  int v63; // [rsp+88h] [rbp-280h]
  int v64; // [rsp+8Ch] [rbp-27Ch]
  __int64 v65; // [rsp+98h] [rbp-270h] BYREF
  _BYTE *v66; // [rsp+A0h] [rbp-268h]
  _QWORD v67[64]; // [rsp+B0h] [rbp-258h] BYREF

  v9 = *(_DWORD *)(a1 + 92);
  v10 = a3;
  v11 = a8;
  v14 = 0;
  v54 = -1;
  v66 = a6;
  v63 = *(_DWORD *)(a1 + 88);
  v64 = *(_DWORD *)(a1 + 24);
  v55 = v64 + 1;
  v50 = v9;
  v65 = 0LL;
  v46 = 0;
  memset(v67, 0, sizeof(v67));
  v15 = (unsigned int)SymCryptSizeofEcpointFromCurve(a1);
  v48 = v15;
  v51 = (unsigned int)SymCryptSizeofIntFromDigits(*(_DWORD *)(a1 + 28));
  if ( (a5 & 0xFFFFFFDE) != 0 )
  {
    return 32782;
  }
  if ( a4 > 2 )
  {
    return 32779;
  }
  if ( !*v10 )
  {
    *v10 = *(_QWORD *)(a1 + 648);
    v46 = 1;
  }
  if ( (a5 & 1) == 0 )
  {
    return 32779;
  }
  v16 = v9 * a4;
  v17 = 0;
  if ( v16 )
  {
    v18 = v67;
    v19 = a1 - (_QWORD)v67;
    do
    {
      if ( v17 < v50 && v46 )
      {
        v20 = *(__int64 *)((char *)v18 + v19 + 104);
      }
      else
      {
        v21 = SymCryptEcpointCreate(a7, v48, a1);
        a7 += v48;
        v20 = v21;
        v19 = a1 - (_QWORD)v67;
      }
      *v18 = v20;
      ++v17;
      ++v18;
    }
    while ( v17 < v16 );
    v11 = a8;
    v10 = a3;
    v15 = v48;
  }
  v22 = SymCryptEcpointCreate(a7, v15, a1);
  v23 = v15 + a7;
  v24 = (_BYTE *)v22;
  v25 = SymCryptEcpointCreate(v23, v15, a1);
  v26 = (_DWORD *)(v15 + v23);
  v59 = (_BYTE *)v25;
  v27 = SymCryptIntCreate(v26, v51, *(_DWORD *)(a1 + 28));
  v28 = (_DWORD *)((char *)v26 + v51);
  v56 = (__int64)v27;
  SymCryptIntCreate(v28, v51, *(_DWORD *)(a1 + 28));
  v62 = (char *)v28 + v51;
  v29 = 4LL * v55 * a4;
  v30 = (char *)v28 + v51 + v29;
  v31 = (unsigned __int64)&v30[v29 + 31] & 0xFFFFFFFFFFFFFFE0uLL;
  v32 = v48 * (v16 + 2);
  v49 = 0;
  v33 = v11 - (v32 + 2 * (v51 + 16 * ((4 * (unsigned __int64)(2 * v55 * a4) + 31) >> 5)));
  if ( a4 )
  {
    v61 = a2 - (_QWORD)v10;
    v52 = &v65;
    do
    {
      IsZero = SymCryptEcpointIsZero(a1, *v10, v31, v33);
      v35 = IsZero | SymCryptIntIsEqualUint32(*(__int64 *)((char *)v10 + v61), 0);
      v54 &= v35;
      *(_DWORD *)v52 = v35;
      if ( !v35 )
      {
        SymCryptIntCopy(*(__int64 *)((char *)v10 + v61), v56);
        v36 = v49;
        SymCryptWidthNafRecoding(v63, v56, (__int64)&v62[4 * v49 * v55], &v30[4 * v49 * v55], v55);
        if ( !v49 && v46 )
        {
          goto LABEL_23;
        }
        v37 = &v67[v49 * v50];
        SymCryptEcpointCopy(a1, (_BYTE *)*v10, (_BYTE *)*v37);
        SymCryptPrecomputation(a1, v50, v37, (__int64)v24, v31, v33);
      }
      v36 = v49;
LABEL_23:
      v52 = (__int64 *)((char *)v52 + 4);
      ++v10;
      v49 = v36 + 1;
    }
    while ( v36 + 1 < a4 );
  }
  SymCryptEcpointSetZero(a1, (__int64)v24, v31, v33);
  if ( !v54 )
  {
    for ( i = v64; i > -1; --i )
    {
      SymCryptEcpointDouble(a1, (__int64)v24, (__int64)v24, 0LL, v31, v33);
      v39 = 0;
      if ( a4 )
      {
        v40 = a4;
        v41 = &v65;
        v57 = &v65;
        do
        {
          if ( !*(_DWORD *)v41 )
          {
            v42 = i + v39 * v55;
            v53 = v42;
            if ( *(_DWORD *)&v30[4 * v42] )
            {
              SymCryptEcpointCopy(a1, (_BYTE *)v67[v39 * v50 + (*(_DWORD *)&v62[4 * v42] >> 1)], v59);
              if ( *(_DWORD *)&v30[4 * v53] == -1 )
              {
                SymCryptEcpointNegate(a1, (__int64)v59, 0xFFFFFFFFLL, v31, v33);
              }
              LODWORD(v45) = 1;
              SymCryptEcpointAdd(a1, (__int64)v24, (__int64)v59, (__int64)v24, v45, v31, v33);
              v41 = v57;
            }
            v40 = a4;
          }
          v41 = (__int64 *)((char *)v41 + 4);
          ++v39;
          v57 = v41;
        }
        while ( v39 < v40 );
      }
    }
  }
  if ( *(_DWORD *)(a1 + 64) && (a5 & 0x20) != 0 )
  {
    v43 = 0;
    do
    {
      SymCryptEcpointDouble(a1, (__int64)v24, (__int64)v24, 0LL, v31, v33);
      ++v43;
    }
    while ( v43 < *(_DWORD *)(a1 + 64) );
  }
  if ( (unsigned int)SymCryptEcpointIsZero(a1, (__int64)v24, v31, v33) )
  {
    SymCryptEcpointSetZero(a1, (__int64)v24, v31, v33);
  }
  SymCryptEcpointCopy(a1, v24, v66);
  return v14;
}
