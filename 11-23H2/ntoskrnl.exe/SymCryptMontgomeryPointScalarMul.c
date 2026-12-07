/*
 * XREFs of SymCryptMontgomeryPointScalarMul
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptDigitsFromBits
 *     SymCryptIntGetBit
 *     SymCryptModElementConditionalSwap
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModElementSetValueUint32
 *     SymCryptMontgomeryDoubleAndAdd
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptMontgomeryPointScalarMul(__int64 a1, __int64 a2, _BYTE *a3, int a4, _BYTE *a5, __int64 a6)
{
  _BYTE *v6; // r13
  __int64 v7; // rsi
  unsigned int v8; // edi
  _DWORD *v9; // rbp
  int v10; // r14d
  __int64 v11; // rbx
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // rbx
  unsigned int *v18; // r15
  unsigned int *v19; // r12
  _BYTE *v20; // rbx
  __int64 v21; // rax
  char v22; // r14
  __int64 v23; // r13
  int v24; // eax
  char Bit; // al
  char v26; // r14
  char v27; // bl
  int v28; // ebx
  unsigned int v30; // [rsp+60h] [rbp-78h]
  void *v31; // [rsp+60h] [rbp-78h]
  int v32; // [rsp+60h] [rbp-78h]
  void *v33; // [rsp+68h] [rbp-70h]
  __int64 v34; // [rsp+70h] [rbp-68h]
  __int64 v35; // [rsp+78h] [rbp-60h]
  __int64 v36; // [rsp+80h] [rbp-58h]
  __int64 v37; // [rsp+88h] [rbp-50h]
  __int64 v38; // [rsp+90h] [rbp-48h]
  __int64 v39; // [rsp+98h] [rbp-40h]
  char v42; // [rsp+F8h] [rbp+20h]
  __int64 v43; // [rsp+108h] [rbp+30h]
  __int64 v44; // [rsp+108h] [rbp+30h]
  __int64 v45; // [rsp+108h] [rbp+30h]
  __int64 v46; // [rsp+108h] [rbp+30h]
  __int64 v47; // [rsp+108h] [rbp+30h]

  v42 = a4;
  v6 = a3;
  v7 = a1;
  if ( (a4 & 0xFFFFFFDF) != 0 )
  {
    return 32782;
  }
  else
  {
    v8 = 0;
    if ( !a3 )
    {
      v6 = *(_BYTE **)(a1 + 648);
    }
    v9 = *(_DWORD **)(a1 + 616);
    v10 = SymCryptDigitsFromBits(*(_DWORD *)(a1 + 12));
    v30 = SymCryptSizeofModElementFromModulus((__int64)v9);
    v11 = (unsigned int)(v10 << 8);
    v12 = (unsigned int)(v11 + 64);
    v13 = v12 + (unsigned int)(v10 << 6) + 64LL + 2 * ((unsigned int)(v10 << 6) + 64LL) + v11;
    v14 = (unsigned int)SymCryptSizeofIntFromDigits(v10);
    v15 = v13;
    if ( v12 > v13 )
    {
      v15 = v12;
    }
    if ( v14 <= v15 )
    {
      v16 = (unsigned int)(704 * v10 + 256);
      if ( v12 > v13 )
      {
        v16 = (unsigned int)v12;
      }
    }
    else
    {
      v16 = (unsigned int)SymCryptSizeofIntFromDigits(v10);
    }
    v17 = v30;
    v18 = (unsigned int *)SymCryptModElementCreate(a6, v30, (__int64)v9);
    v19 = (unsigned int *)SymCryptModElementCreate(v17 + a6, (unsigned int)v17, (__int64)v9);
    v43 = v30 + v30 + a6;
    v31 = (void *)SymCryptModElementCreate(v43, v30, (__int64)v9);
    v44 = v17 + v43;
    v33 = (void *)SymCryptModElementCreate(v44, (unsigned int)v17, (__int64)v9);
    v45 = v17 + v44;
    v36 = SymCryptModElementCreate(v45, (unsigned int)v17, (__int64)v9);
    v46 = v17 + v45;
    v35 = SymCryptModElementCreate(v46, (unsigned int)v17, (__int64)v9);
    v37 = *(_QWORD *)(v7 + 632);
    v47 = v17 + v46;
    v34 = v16;
    v20 = &v6[*(unsigned int *)(v7 + 36) + 32];
    v38 = (__int64)(v6 + 32);
    SymCryptModElementSetValueUint32(1u, v9, v18, v47, v16);
    SymCryptModElementSetValueUint32(0, v9, v19, v47, v16);
    SymCryptModElementCopy((__int64)v9, v6 + 32, v31);
    SymCryptModElementCopy((__int64)v9, v20, v33);
    v21 = 0LL;
    if ( !*v6 )
    {
      v21 = (__int64)v20;
    }
    v39 = v21;
    v22 = 0;
    v23 = (__int64)v31;
    v24 = *(_DWORD *)(v7 + 64) + *(_DWORD *)(v7 + 24);
    if ( v24 )
    {
      do
      {
        v32 = v24 - 1;
        Bit = SymCryptIntGetBit(a2, v24 - 1);
        v26 = Bit ^ v22;
        v27 = Bit;
        SymCryptModElementConditionalSwap((__int64)v9, (__int64)v18, v23, v26);
        SymCryptModElementConditionalSwap((__int64)v9, (__int64)v19, (__int64)v33, v26);
        v22 = v27;
        SymCryptMontgomeryDoubleAndAdd(
          v9,
          v38,
          v39,
          v37,
          (__int64)v18,
          (__int64)v19,
          v23,
          (__int64)v33,
          v36,
          v35,
          v47,
          v34);
        v24 = v32;
      }
      while ( v32 );
      v7 = a1;
    }
    SymCryptModElementConditionalSwap((__int64)v9, (__int64)v18, v23, v22);
    SymCryptModElementConditionalSwap((__int64)v9, (__int64)v19, (__int64)v33, v22);
    if ( (v42 & 0x20) != 0 )
    {
      v28 = *(_DWORD *)(v7 + 64);
      if ( v28 )
      {
        do
        {
          SymCryptMontgomeryDoubleAndAdd(
            v9,
            v38,
            0LL,
            v37,
            (__int64)v18,
            (__int64)v19,
            v23,
            (__int64)v33,
            v36,
            v35,
            v47,
            v34);
          --v28;
        }
        while ( v28 );
        v7 = a1;
      }
    }
    SymCryptModElementCopy(*(_QWORD *)(v7 + 616), v18, a5 + 32);
    SymCryptModElementCopy(*(_QWORD *)(v7 + 616), v19, &a5[*(unsigned int *)(v7 + 36) + 32]);
    *a5 = 0;
  }
  return v8;
}
