/*
 * XREFs of SymCryptFdefModInvGeneric
 * Callers:
 *     SymCryptFdef369ModInvMontgomery
 *     SymCryptFdefModInvMontgomery
 *     SymCryptFdefModInvMontgomery256
 * Callees:
 *     memmove
 *     SymCryptFdefModElementSetValueUint32Generic
 *     SymCryptFdefModElementToIntGeneric
 *     SymCryptFdefModMulGeneric
 *     SymCryptFdefModSetRandomGeneric
 *     SymCryptFdefModSubGeneric
 *     SymCryptIntCopy
 *     SymCryptIntCreate
 *     SymCryptIntDivPow2
 *     SymCryptIntFromModulus
 *     SymCryptIntGetValueLsbits32
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntNeg
 *     SymCryptIntSubSameSize
 *     SymCryptModDivPow2
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptFdefModInvGeneric(
        __int64 a1,
        const void *a2,
        unsigned int *a3,
        char a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v6; // ebp
  int v7; // r12d
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rsi
  unsigned int *v13; // r15
  __int64 v14; // r13
  _DWORD *v15; // rsi
  unsigned __int64 v16; // rdi
  _DWORD *v17; // rax
  _DWORD *v18; // rsi
  __int64 v19; // r12
  _DWORD *v20; // rax
  _DWORD *v21; // rsi
  __int64 v22; // r13
  __m128i *v23; // rsi
  __int64 v24; // rax
  unsigned __int8 ValueLsbits32; // di
  BOOL v26; // edi
  int v27; // ebx
  __int64 v28; // rbx
  __m128i *v29; // rdi
  __int64 v30; // rax
  __m128i *v31; // rax
  void *v33; // [rsp+30h] [rbp-78h]
  _DWORD *v34; // [rsp+38h] [rbp-70h]
  __int64 v35; // [rsp+40h] [rbp-68h]
  unsigned __int64 *v36; // [rsp+48h] [rbp-60h]
  unsigned int *v37; // [rsp+50h] [rbp-58h]
  int v38; // [rsp+B0h] [rbp+8h]
  BOOL v39; // [rsp+B0h] [rbp+8h]
  int v43; // [rsp+C8h] [rbp+20h]

  v6 = 0;
  v7 = *(_DWORD *)(a1 + 4);
  v38 = v7;
  if ( (*(_BYTE *)(a1 + 12) & 9) != 9 )
  {
    return 32782;
  }
  v9 = (unsigned int)SymCryptSizeofModElementFromModulus(a1);
  v36 = (unsigned __int64 *)SymCryptModElementCreate(a5, v9, a1);
  v10 = v9 + v9 + a5;
  v33 = (void *)SymCryptModElementCreate(v9 + a5, (unsigned int)v9, a1);
  v11 = SymCryptModElementCreate(v10, (unsigned int)v9, a1);
  v12 = v9 + v10;
  v13 = (unsigned int *)v11;
  v14 = a6 - (unsigned int)(4 * v9);
  v37 = (unsigned int *)SymCryptModElementCreate(v12, (unsigned int)v9, a1);
  v15 = (_DWORD *)(v9 + v12);
  v16 = (unsigned int)SymCryptSizeofIntFromDigits(v7);
  v17 = SymCryptIntCreate(v15, v16, v7);
  v18 = (_DWORD *)((char *)v15 + v16);
  v19 = (__int64)v17;
  v20 = SymCryptIntCreate(v18, (unsigned int)v16, v38);
  v21 = (_DWORD *)((char *)v18 + v16);
  v35 = (__int64)v20;
  v34 = SymCryptIntCreate(v21, (unsigned int)v16, v38);
  v22 = v14 - (unsigned int)(3 * v16);
  v23 = (__m128i *)((char *)v21 + v16);
  v43 = a4 & 1;
  if ( !v43 )
  {
    SymCryptFdefModSetRandomGeneric((int *)a1, (__int64)v36, 6, v23, v22);
  }
  if ( a2 != v33 )
  {
    memmove(v33, a2, *(unsigned int *)(a1 + 16));
  }
  SymCryptFdefModElementToIntGeneric(a1, v33, v19, (__int64)v23, v22);
  v24 = SymCryptIntFromModulus(a1);
  SymCryptIntCopy(v24, v35);
  ValueLsbits32 = SymCryptIntGetValueLsbits32(v35);
  v26 = (((unsigned __int8)SymCryptIntGetValueLsbits32(v19) | ValueLsbits32) & 1) == 0;
  v27 = v26 | SymCryptIntIsEqualUint32(v35, 0);
  if ( v27 | (unsigned int)SymCryptIntIsEqualUint32(v19, 0) )
  {
    return 32782;
  }
  else
  {
    v28 = v35;
    if ( (unsigned int)SymCryptIntIsEqualUint32(v35, 2) )
    {
      SymCryptModElementCopy(a1, a2, a3);
    }
    else
    {
      SymCryptFdefModElementSetValueUint32Generic(1u, (_DWORD *)a1, v13, (__int64)v23, v22);
      v29 = (__m128i *)v37;
      SymCryptFdefModElementSetValueUint32Generic(0, (_DWORD *)a1, v37, (__int64)v23, v22);
      while ( 1 )
      {
        while ( (SymCryptIntGetValueLsbits32(v19) & 1) == 0 )
        {
          SymCryptIntDivPow2(v19, 1uLL, v19);
          SymCryptModDivPow2(a1, v13, 1u, v13, (__int64)v23, v22);
        }
        if ( (unsigned int)SymCryptIntIsEqualUint32(v19, 1) )
        {
          break;
        }
        v39 = SymCryptIntSubSameSize(v28, v19, (__int64)v34);
        if ( (unsigned int)SymCryptIntIsEqualUint32((__int64)v34, 0) )
        {
          return 32782;
        }
        if ( v39 )
        {
          SymCryptIntNeg((__int64)v34, v19);
          v31 = (__m128i *)v13;
        }
        else
        {
          SymCryptIntCopy((__int64)v34, v28);
          v30 = v28;
          v28 = v19;
          v19 = v30;
          v31 = v29;
          v29 = (__m128i *)v13;
          v13 = (unsigned int *)v31;
        }
        SymCryptFdefModSubGeneric(a1, (unsigned __int64 *)v31, v29, v31, v23, v22);
      }
      SymCryptFdefModMulGeneric(a1, (unsigned __int64 *)v13, (unsigned __int64 *)v33, v29, v23, v22);
      if ( v43 )
      {
        if ( v13 != a3 )
        {
          memmove(a3, v13, *(unsigned int *)(a1 + 16));
        }
      }
      else
      {
        SymCryptFdefModMulGeneric(a1, (unsigned __int64 *)v13, v36, a3, v23, v22);
      }
    }
  }
  return v6;
}
