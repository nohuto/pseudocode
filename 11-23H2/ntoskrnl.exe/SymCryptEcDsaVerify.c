/*
 * XREFs of SymCryptEcDsaVerify
 * Callers:
 *     HashpVerifyEcdsaSignature
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptDigitsFromBits
 *     SymCryptEcDsaTruncateHash
 *     SymCryptEcpointCreate
 *     SymCryptEcpointGetValue
 *     SymCryptEcpointIsZero
 *     SymCryptEcpointMultiScalarMul
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptEcurveSizeofFieldElement
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntIsLessThan
 *     SymCryptIntSetValue
 *     SymCryptIntToModElement
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModElementIsZero
 *     SymCryptModElementToInt
 *     SymCryptModInv
 *     SymCryptModMul
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 *     SymCryptSizeofModElementFromModulus
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptEcDsaVerify(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        int a6,
        int a7)
{
  __int64 v7; // rsi
  _DWORD *v8; // rbp
  unsigned __int64 v9; // rdx
  unsigned int v10; // r15d
  int v11; // r12d
  __int64 v12; // rdi
  unsigned int v13; // eax
  int v14; // r10d
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rdx
  __int64 v19; // rbx
  unsigned __int64 v20; // r11
  __int64 v21; // rdi
  unsigned __int64 v22; // rax
  _DWORD *v23; // rdi
  _DWORD *v24; // r15
  _DWORD *v25; // rax
  _DWORD *v26; // rdi
  _DWORD *v27; // rax
  __int64 v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rdi
  __int64 v31; // rdi
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rdi
  __int64 v35; // rax
  __int64 v36; // rdi
  __int64 v37; // rax
  __int64 v38; // rdi
  _DWORD *v39; // r12
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned int v42; // ebx
  int IsEqual; // eax
  unsigned __int64 v45; // [rsp+50h] [rbp-B8h]
  unsigned int v46; // [rsp+58h] [rbp-B0h]
  _DWORD *v47; // [rsp+58h] [rbp-B0h]
  unsigned int v48; // [rsp+60h] [rbp-A8h]
  void *v49; // [rsp+60h] [rbp-A8h]
  unsigned int v50; // [rsp+68h] [rbp-A0h]
  _DWORD *v51; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v52; // [rsp+70h] [rbp-98h]
  __int128 v53; // [rsp+78h] [rbp-90h]
  _BYTE *v54; // [rsp+88h] [rbp-80h]
  unsigned __int8 *v55; // [rsp+90h] [rbp-78h]
  __int128 v56; // [rsp+98h] [rbp-70h] BYREF
  __int128 v57; // [rsp+A8h] [rbp-60h] BYREF

  v7 = *(_QWORD *)(a1 + 8);
  v8 = 0LL;
  v9 = 0LL;
  v57 = 0LL;
  v56 = 0LL;
  if ( (a7 & 0xFFFFFFF7) == 0 )
  {
    v10 = *(_DWORD *)(v7 + 16);
    if ( v10 <= *(_DWORD *)(v7 + 28) )
    {
      v10 = *(_DWORD *)(v7 + 28);
    }
    if ( v10 <= (unsigned int)SymCryptDigitsFromBits(4 * (int)a5) )
    {
      v10 = SymCryptDigitsFromBits(4 * (int)a5);
    }
    v11 = SymCryptEcurveDigitsofScalarMultiplier(v7);
    v12 = (unsigned int)SymCryptSizeofIntFromDigits(v10);
    v50 = SymCryptSizeofIntFromDigits(v11);
    v46 = SymCryptSizeofEcpointFromCurve(v7);
    v48 = SymCryptSizeofModElementFromModulus(*(_QWORD *)(v7 + 624));
    v13 = SymCryptEcurveSizeofFieldElement(v7);
    v14 = *(_DWORD *)(v7 + 28);
    v15 = *(unsigned int *)(v7 + 44);
    v16 = (unsigned int)(*(_DWORD *)(v7 + 48) + 2 * *(_DWORD *)(v7 + 52));
    v52 = v13;
    v17 = (unsigned int)((v14 << 8) + 64);
    if ( v16 <= v17 )
    {
      v16 = (unsigned int)v17;
    }
    v18 = (unsigned int)((*(_DWORD *)(v7 + 16) << 8) + 64);
    if ( v16 > v18 )
    {
      v18 = (unsigned int)v16;
    }
    v19 = (unsigned int)v12;
    v20 = v17 + (unsigned int)(v14 << 6) + 64LL + 2 * ((unsigned int)(v14 << 6) + 64LL) + (unsigned int)(v14 << 8);
    if ( v18 > v20 )
    {
      v20 = v18;
    }
    if ( v20 <= *(unsigned int *)(v7 + 56) )
    {
      v20 = *(unsigned int *)(v7 + 56);
    }
    if ( v20 > v15 )
    {
      v15 = v20;
    }
    v21 = v15 + v13 + 4 * v48 + v12 + 2 * v46 + 2 * v50;
    v45 = v21;
    v22 = SymCryptCallbackAlloc(v21);
    v8 = (_DWORD *)v22;
    if ( v22 )
    {
      v23 = (_DWORD *)(v19 + v15 + v22);
      v24 = SymCryptIntCreate((_DWORD *)(v15 + v22), (unsigned int)v19, v10);
      v25 = SymCryptIntCreate(v23, v50, v11);
      v26 = (_DWORD *)((char *)v23 + v50);
      *(_QWORD *)&v53 = v25;
      v27 = SymCryptIntCreate(v26, v50, v11);
      v28 = (__int64)v26 + v50;
      *((_QWORD *)&v53 + 1) = v27;
      v29 = SymCryptEcpointCreate(v28, v46, v7);
      v30 = v46 + v28;
      v54 = (_BYTE *)v29;
      SymCryptEcpointCreate(v30, v46, v7);
      v31 = v46 + v30;
      v32 = v48;
      v33 = SymCryptModElementCreate(v31, v48, *(_QWORD *)(v7 + 624));
      v34 = v48 + v31;
      v49 = (void *)v33;
      v35 = SymCryptModElementCreate(v34, (unsigned int)v32, *(_QWORD *)(v7 + 624));
      v36 = v32 + v34;
      v51 = (_DWORD *)v35;
      v37 = SymCryptModElementCreate(v36, (unsigned int)v32, *(_QWORD *)(v7 + 624));
      v38 = v32 + v36;
      v39 = (_DWORD *)v37;
      v47 = (_DWORD *)SymCryptModElementCreate(v38, (unsigned int)v32, *(_QWORD *)(v7 + 624));
      v55 = (unsigned __int8 *)(v32 + v38);
      if ( (unsigned int)SymCryptIntSetValue(a4, a5 >> 1, a6, (__int64)v24) )
      {
        goto LABEL_32;
      }
      v40 = SymCryptIntFromModulus(*(_QWORD *)(v7 + 624));
      if ( !(unsigned int)SymCryptIntIsLessThan((__int64)v24, v40) )
      {
        goto LABEL_32;
      }
      SymCryptIntToModElement((__int64)v24, *(_DWORD **)(v7 + 624), v51, v8, v15);
      if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(v7 + 624), v51) )
      {
        goto LABEL_32;
      }
      if ( (unsigned int)SymCryptIntSetValue(&a4[a5 >> 1], a5 >> 1, a6, (__int64)v24) )
      {
        goto LABEL_32;
      }
      v41 = SymCryptIntFromModulus(*(_QWORD *)(v7 + 624));
      if ( !(unsigned int)SymCryptIntIsLessThan((__int64)v24, v41) )
      {
        goto LABEL_32;
      }
      SymCryptIntToModElement((__int64)v24, *(_DWORD **)(v7 + 624), v39, v8, v15);
      if ( (unsigned int)SymCryptModElementIsZero(*(_QWORD *)(v7 + 624), v39)
        || (unsigned int)SymCryptModInv(*(_DWORD **)(v7 + 624), (__int64)v39)
        || (unsigned int)SymCryptEcDsaTruncateHash(v7, a2, a3, a7, v49, (__int64)v24, v8, v15)
        || (SymCryptModMul(*(_DWORD **)(v7 + 624), (__int64)v49),
            SymCryptModMul(*(_DWORD **)(v7 + 624), (__int64)v51),
            SymCryptModElementToInt(*(_DWORD **)(v7 + 624), (__int64)v49, v53, (__int64)v8, v15),
            SymCryptModElementToInt(*(_DWORD **)(v7 + 624), (__int64)v47, *((__int64 *)&v53 + 1), (__int64)v8, v15),
            *((_QWORD *)&v57 + 1) = *(_QWORD *)(a1 + 16),
            v56 = v53,
            (unsigned int)SymCryptEcpointMultiScalarMul(v7, (__int64)&v56, (__int64)&v57))
        || (unsigned int)SymCryptEcpointIsZero(v7)
        || (unsigned int)SymCryptEcpointGetValue(v7, v54, 2, 1, v55, v52, 1, (__int64)v8, v15)
        || (v42 = SymCryptIntSetValue(v55, v52, 2, (__int64)v24)) != 0 )
      {
LABEL_32:
        v9 = v45;
      }
      else
      {
        SymCryptIntToModElement((__int64)v24, *(_DWORD **)(v7 + 624), v47, v8, v15);
        IsEqual = SymCryptModElementIsEqual(*(_QWORD *)(v7 + 624), (__int64)v51, v47);
        v9 = v45;
        if ( IsEqual )
        {
LABEL_34:
          SymCryptWipe((__int64)v8, v9);
          SymCryptCallbackFree((__int64)v8);
          return v42;
        }
      }
    }
    else
    {
      v9 = v21;
    }
  }
  v42 = 32784;
  if ( v8 )
  {
    goto LABEL_34;
  }
  return v42;
}
