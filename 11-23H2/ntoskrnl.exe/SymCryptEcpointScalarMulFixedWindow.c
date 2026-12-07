/*
 * XREFs of SymCryptEcpointScalarMulFixedWindow
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SymCryptEcpointAdd
 *     SymCryptEcpointAddDiffNonZero
 *     SymCryptEcpointCopy
 *     SymCryptEcpointCreate
 *     SymCryptEcpointDouble
 *     SymCryptEcpointIsZero
 *     SymCryptEcpointMaskedCopy
 *     SymCryptEcpointNegate
 *     SymCryptEcpointSetZero
 *     SymCryptFixedWindowRecoding
 *     SymCryptIntCopy
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntGetBit
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntMaskedCopy
 *     SymCryptIntSubSameSize
 *     SymCryptModElementCreate
 *     SymCryptPrecomputation
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptEcpointScalarMulFixedWindow(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        int a4,
        _BYTE *a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r12
  __int64 v10; // rdi
  __int64 v12; // r15
  unsigned int v13; // ebp
  __int64 v14; // r13
  __int64 v15; // r14
  __int64 *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r13
  __m128i *v20; // r14
  __int64 v21; // rax
  _DWORD *v22; // r13
  __m128i *v23; // rax
  _DWORD *v24; // r13
  __m128i *v25; // rdi
  const __m128i *v26; // rbx
  __int64 v27; // rcx
  char *v28; // r13
  unsigned __int64 v29; // r15
  __int64 v30; // r12
  __int64 v31; // rax
  unsigned int v32; // ebx
  unsigned int v33; // edi
  const __m128i **v34; // r15
  __m128i *v35; // rdi
  bool v36; // zf
  signed __int64 v37; // rcx
  unsigned int v38; // r13d
  __int64 v39; // rdi
  const __m128i **v40; // r15
  unsigned int i; // r13d
  __int64 v42; // rdi
  const __m128i **v43; // r13
  unsigned int j; // r14d
  unsigned int v45; // ebx
  unsigned int v46; // ebx
  __int64 v48; // [rsp+20h] [rbp-2E8h]
  unsigned int v49; // [rsp+40h] [rbp-2C8h]
  unsigned int v50; // [rsp+40h] [rbp-2C8h]
  unsigned int v51; // [rsp+44h] [rbp-2C4h]
  unsigned int v52; // [rsp+48h] [rbp-2C0h]
  unsigned int v53; // [rsp+4Ch] [rbp-2BCh]
  unsigned __int64 v54; // [rsp+50h] [rbp-2B8h]
  int IsEqualUint32; // [rsp+50h] [rbp-2B8h]
  int v56; // [rsp+50h] [rbp-2B8h]
  int v57; // [rsp+58h] [rbp-2B0h]
  char *v58; // [rsp+58h] [rbp-2B0h]
  __m128i *v59; // [rsp+60h] [rbp-2A8h]
  char *v60; // [rsp+68h] [rbp-2A0h]
  __int64 v61; // [rsp+70h] [rbp-298h]
  unsigned int v62; // [rsp+70h] [rbp-298h]
  char v63; // [rsp+78h] [rbp-290h]
  _BYTE *v64; // [rsp+80h] [rbp-288h]
  unsigned __int64 v65; // [rsp+88h] [rbp-280h]
  char *v66; // [rsp+90h] [rbp-278h]
  signed __int64 v68; // [rsp+98h] [rbp-270h]
  __m128i *v70; // [rsp+A8h] [rbp-260h]
  __int64 v71[64]; // [rsp+C0h] [rbp-248h] BYREF

  v7 = *(unsigned int *)(a1 + 92);
  v10 = *(_QWORD *)(a1 + 616);
  v57 = *(_DWORD *)(a1 + 88);
  v53 = v57 - 1;
  v63 = a4;
  v64 = a3;
  v52 = *(_DWORD *)(a1 + 92);
  v51 = (v57 - 2 + *(_DWORD *)(a1 + 24)) / (unsigned int)(v57 - 1);
  v49 = v51 + 1;
  memset(v71, 0, sizeof(v71));
  v12 = (unsigned int)SymCryptSizeofEcpointFromCurve(a1);
  v61 = v12;
  v54 = (unsigned int)SymCryptSizeofIntFromDigits(*(_DWORD *)(a1 + 28));
  if ( (a4 & 0xFFFFFFDF) != 0 )
  {
    return 32782;
  }
  else
  {
    v13 = 0;
    if ( !a3 )
    {
      v64 = *(_BYTE **)(a1 + 648);
    }
    SymCryptModElementCreate(a6, *(unsigned int *)(a1 + 36), v10);
    v14 = *(unsigned int *)(a1 + 36) + a6;
    if ( (_DWORD)v7 )
    {
      v15 = v7;
      v16 = v71;
      do
      {
        if ( a3 )
        {
          v17 = SymCryptEcpointCreate(v14, v12, a1);
          v14 += v12;
        }
        else
        {
          v17 = *(__int64 *)((char *)v16 + a1 - (_QWORD)v71 + 104);
        }
        *v16++ = v17;
        --v15;
      }
      while ( v15 );
      LODWORD(v7) = v52;
    }
    v18 = SymCryptEcpointCreate(v14, v12, a1);
    v19 = v12 + v14;
    v70 = (__m128i *)v18;
    v20 = (__m128i *)v18;
    v21 = SymCryptEcpointCreate(v19, v12, a1);
    v22 = (_DWORD *)(v12 + v19);
    v59 = (__m128i *)v21;
    v23 = (__m128i *)SymCryptIntCreate(v22, v54, *(_DWORD *)(a1 + 28));
    v24 = (_DWORD *)((char *)v22 + v54);
    v25 = v23;
    v26 = (const __m128i *)SymCryptIntCreate(v24, v54, *(_DWORD *)(a1 + 28));
    v60 = (char *)v24 + v54;
    v27 = 4LL * v49;
    v28 = (char *)v24 + v54 + v27;
    v66 = v28;
    v29 = (unsigned __int64)&v28[v27 + 31] & 0xFFFFFFFFFFFFFFE0uLL;
    v65 = v29;
    v30 = a7
        - (*(unsigned int *)(a1 + 36)
         + v61 * (unsigned int)(v7 + 2)
         + 2 * (v54 + 16 * ((4 * (unsigned __int64)(2 * v49) + 31) >> 5)));
    SymCryptIntCopy(a2, (__int64)v25);
    IsEqualUint32 = SymCryptIntIsEqualUint32((__int64)v25, 0);
    v56 = SymCryptEcpointIsZero(a1, (__int64)v64, v29, v30) | IsEqualUint32;
    v62 = ~((unsigned __int64)-(__int64)(unsigned int)SymCryptIntGetBit((__int64)v25, 0) >> 32);
    v31 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 624));
    SymCryptIntSubSameSize(v31, (__int64)v25, (__int64)v26);
    SymCryptIntMaskedCopy(v26, v25, v62);
    SymCryptFixedWindowRecoding(v57, (__int64)v25, v26, (__int64)v60, v28, v49);
    if ( a3 )
    {
      SymCryptEcpointCopy(a1, v64, (_BYTE *)v71[0]);
      v32 = v52;
      SymCryptPrecomputation(a1, v52, v71, (__int64)v20, v29, v30);
    }
    else
    {
      v32 = v52;
    }
    v33 = 0;
    if ( v32 )
    {
      v34 = (const __m128i **)v71;
      do
      {
        SymCryptEcpointMaskedCopy(
          a1,
          *v34++,
          v20,
          ~((unsigned __int64)-(__int64)(v33++ ^ (unsigned __int64)*(unsigned int *)&v60[4 * v51]) >> 32));
      }
      while ( v33 < v32 );
      v29 = v65;
    }
    v35 = v59;
    v36 = v49 == 2;
    v50 = v51 - 1;
    if ( !v36 )
    {
      v37 = v60 - v28;
      v58 = &v28[4 * v51 - 4];
      v38 = v53;
      v68 = v37;
      do
      {
        if ( v38 )
        {
          v39 = v38;
          do
          {
            SymCryptEcpointDouble(a1, (__int64)v20, (__int64)v20, 0LL, v29, v30);
            --v39;
          }
          while ( v39 );
          v35 = v59;
        }
        if ( v32 )
        {
          v40 = (const __m128i **)v71;
          for ( i = 0; i < v32; ++i )
          {
            SymCryptEcpointMaskedCopy(
              a1,
              *v40++,
              v35,
              ~((unsigned __int64)-(__int64)(i ^ (unsigned __int64)*(unsigned int *)&v58[v68]) >> 32));
          }
          v20 = v70;
          v13 = 0;
          v29 = v65;
          v38 = v53;
        }
        SymCryptEcpointNegate(a1, (__int64)v35, *(unsigned int *)v58, v29, v30);
        SymCryptEcpointAddDiffNonZero(a1, (__int64)v20, (__int64)v35, (__int64)v20, v29, v30);
        v58 -= 4;
        --v50;
      }
      while ( v50 );
      v28 = v66;
    }
    if ( v53 )
    {
      v42 = v53;
      do
      {
        SymCryptEcpointDouble(a1, (__int64)v20, (__int64)v20, 0LL, v29, v30);
        --v42;
      }
      while ( v42 );
      v35 = v59;
    }
    if ( v32 )
    {
      v43 = (const __m128i **)v71;
      for ( j = 0; j < v32; ++j )
      {
        SymCryptEcpointMaskedCopy(
          a1,
          *v43++,
          v35,
          ~((unsigned __int64)-(__int64)(j ^ (unsigned __int64)*(unsigned int *)v60) >> 32));
      }
      v20 = v70;
      v29 = v65;
      v28 = v66;
    }
    SymCryptEcpointNegate(a1, (__int64)v35, *(unsigned int *)v28, v29, v30);
    LODWORD(v48) = 0;
    SymCryptEcpointAdd(a1, (__int64)v20, (__int64)v35, (__int64)v20, v48, v29, v30);
    SymCryptEcpointNegate(a1, (__int64)v20, v62, v29, v30);
    if ( *(_DWORD *)(a1 + 64) && (v63 & 0x20) != 0 )
    {
      v45 = 0;
      do
      {
        SymCryptEcpointDouble(a1, (__int64)v20, (__int64)v20, 0LL, v29, v30);
        ++v45;
      }
      while ( v45 < *(_DWORD *)(a1 + 64) );
    }
    v46 = SymCryptEcpointIsZero(a1, (__int64)v20, v29, v30) | v56;
    SymCryptEcpointSetZero(a1, (__int64)v35, v29, v30);
    SymCryptEcpointMaskedCopy(a1, v35, v20, v46);
    SymCryptEcpointCopy(a1, v20, a5);
  }
  return v13;
}
