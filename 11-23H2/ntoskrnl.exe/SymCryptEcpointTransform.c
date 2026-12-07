/*
 * XREFs of SymCryptEcpointTransform
 * Callers:
 *     SymCryptEcpointGetValue
 *     SymCryptEcpointSetValue
 * Callees:
 *     SymCryptEcpointCopy
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModElementIsZero
 *     SymCryptModElementSetValueUint32
 *     SymCryptModInv
 *     SymCryptModMul
 */

__int64 __fastcall SymCryptEcpointTransform(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        int a4,
        char a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // ebx
  int v12; // r9d
  int v13; // ecx
  int v14; // esi
  int v15; // ecx
  __int64 v16; // r15
  __int64 v17; // rax
  _BYTE *v18; // rbp
  __int64 v19; // rax
  __int64 *v20; // rbx
  __int64 v21; // r12
  __int64 v22; // r15
  __int64 v23; // rax
  __int64 v24; // r15
  _BYTE *v25; // rbx
  __int64 v26; // r13
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r13
  __int64 v30; // r15
  __int64 v31; // rcx
  __int64 v32; // r12
  _BYTE *v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r13
  __int64 v37; // r15
  __int64 v38; // r12
  _BYTE *v39; // rbx
  __int128 v41; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0;
  v41 = 0LL;
  v12 = a4 - 1;
  if ( v12 )
  {
    if ( v12 != 1 )
    {
      return 32782;
    }
    v13 = 34;
  }
  else
  {
    v13 = 17;
  }
  v14 = *(_DWORD *)(a1 + 8);
  if ( !a5 )
  {
    v14 = v13;
    v13 = *(_DWORD *)(a1 + 8);
  }
  if ( v13 == v14 )
  {
    SymCryptEcpointCopy(a1, a2, a3);
    return v8;
  }
  switch ( v13 )
  {
    case 17:
      if ( v14 == 34 )
      {
        SymCryptModElementCopy(*(_QWORD *)(a1 + 616), a2 + 32, a3 + 32);
        SymCryptModElementSetValueUint32(
          0,
          *(_DWORD **)(a1 + 616),
          (unsigned int *)&a3[*(unsigned int *)(a1 + 36) + 32],
          a7,
          a8);
        return v8;
      }
      if ( v14 == 98 )
      {
        SymCryptModElementCopy(*(_QWORD *)(a1 + 616), a2 + 32, a3 + 32);
        goto LABEL_22;
      }
      return 32779;
    case 34:
      if ( v14 == 17 || (unsigned int)(v14 - 67) <= 0x1F && (v15 = -2147352575, _bittest(&v15, v14 - 67)) )
      {
        v16 = (__int64)(a2 + 32);
        SymCryptModElementCopy(*(_QWORD *)(a1 + 616), a2 + 32, a3 + 32);
        if ( v14 == 67 || v14 == 84 )
        {
          v17 = *(unsigned int *)(a1 + 36);
          v18 = &a2[v17];
          SymCryptModElementCopy(*(_QWORD *)(a1 + 616), v18 + 32, &a3[v17 + 32]);
          SymCryptModElementSetValueUint32(
            1u,
            *(_DWORD **)(a1 + 616),
            (unsigned int *)&a3[2 * *(_DWORD *)(a1 + 36) + 32],
            a7,
            a8);
          if ( v14 == 84 )
          {
            SymCryptModMul(
              *(_DWORD **)(a1 + 616),
              v16,
              (__int64)(v18 + 32),
              (__int64)&a3[3 * *(_DWORD *)(a1 + 36) + 32],
              a7,
              a8);
          }
          goto LABEL_25;
        }
        if ( v14 != 98 )
        {
          return v8;
        }
LABEL_22:
        SymCryptModElementSetValueUint32(
          1u,
          *(_DWORD **)(a1 + 616),
          (unsigned int *)&a3[*(unsigned int *)(a1 + 36) + 32],
          a7,
          a8);
LABEL_25:
        *a3 = 1;
        return v8;
      }
      return 32779;
    case 67:
      if ( v14 != 17 && v14 != 34 )
      {
        return 32779;
      }
      v19 = *(unsigned int *)(a1 + 36);
      v20 = (__int64 *)&v41;
      v21 = a7;
      v22 = 2LL;
      do
      {
        *v20++ = SymCryptModElementCreate(v21, v19, *(_QWORD *)(a1 + 616));
        v19 = *(unsigned int *)(a1 + 36);
        v21 += v19;
        --v22;
      }
      while ( v22 );
      v23 = (unsigned int)(2 * v19);
      v24 = a8 - (unsigned int)v23;
      v25 = &a2[v23];
      if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(a1 + 616), &a2[v23 + 32]) )
      {
        return 32785;
      }
      v8 = SymCryptModInv(*(_DWORD **)(a1 + 616), (__int64)(v25 + 32), v41, a6, v21, v24);
      if ( !v8 )
      {
        v26 = *((_QWORD *)&v41 + 1);
        SymCryptModMul(*(_DWORD **)(a1 + 616), v41, v41, *((__int64 *)&v41 + 1), v21, v24);
        SymCryptModMul(*(_DWORD **)(a1 + 616), (__int64)(a2 + 32), v26, (__int64)(a3 + 32), v21, v24);
        if ( v14 == 34 )
        {
          SymCryptModMul(*(_DWORD **)(a1 + 616), v41, v26, v26, v21, v24);
          SymCryptModMul(
            *(_DWORD **)(a1 + 616),
            (__int64)&a2[*(unsigned int *)(a1 + 36) + 32],
            v26,
            (__int64)&a3[*(unsigned int *)(a1 + 36) + 32],
            v21,
            v24);
        }
      }
      break;
    case 84:
      if ( v14 != 17 && v14 != 34 )
      {
        return 32779;
      }
      v27 = SymCryptModElementCreate(a7, *(unsigned int *)(a1 + 36), *(_QWORD *)(a1 + 616));
      v28 = *(unsigned int *)(a1 + 36);
      v29 = v27;
      v30 = v28 + a7;
      v31 = (unsigned int)(2 * v28);
      v32 = a8 - (unsigned int)v31;
      v33 = &a2[v31];
      if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(a1 + 616), &a2[v31 + 32]) )
      {
        return 32785;
      }
      v8 = SymCryptModInv(*(_DWORD **)(a1 + 616), (__int64)(v33 + 32), v29, a6, v30, v32);
      if ( !v8 )
      {
        SymCryptModMul(*(_DWORD **)(a1 + 616), (__int64)(a2 + 32), v29, (__int64)(a3 + 32), v30, v32);
        if ( v14 == 34 )
        {
          SymCryptModMul(
            *(_DWORD **)(a1 + 616),
            (__int64)&a2[*(unsigned int *)(a1 + 36) + 32],
            v29,
            (__int64)&a3[*(unsigned int *)(a1 + 36) + 32],
            v30,
            v32);
        }
      }
      break;
    case 98:
      if ( v14 == 17 || v14 == 34 )
      {
        v34 = SymCryptModElementCreate(a7, *(unsigned int *)(a1 + 36), *(_QWORD *)(a1 + 616));
        v35 = *(unsigned int *)(a1 + 36);
        v36 = v34;
        v37 = v35 + a7;
        v38 = a8 - v35;
        v39 = &a2[v35];
        if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(a1 + 616), &a2[v35 + 32]) )
        {
          return 32785;
        }
        v8 = SymCryptModInv(*(_DWORD **)(a1 + 616), (__int64)(v39 + 32), v36, a6, v37, v38);
        if ( !v8 )
        {
          SymCryptModMul(*(_DWORD **)(a1 + 616), (__int64)(a2 + 32), v36, (__int64)(a3 + 32), v37, v38);
          if ( v14 == 34 )
          {
            SymCryptModElementSetValueUint32(
              0,
              *(_DWORD **)(a1 + 616),
              (unsigned int *)&a3[*(unsigned int *)(a1 + 36) + 32],
              v37,
              v38);
          }
        }
      }
      break;
    default:
      return 32779;
  }
  return v8;
}
