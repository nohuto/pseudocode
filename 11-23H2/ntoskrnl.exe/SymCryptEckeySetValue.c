/*
 * XREFs of SymCryptEckeySetValue
 * Callers:
 *     HashpVerifyEcdsaSignature
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptDivisorFromModulus
 *     SymCryptEckeyPerformPublicKeyValidation
 *     SymCryptEcpointCreate
 *     SymCryptEcpointIsEqual
 *     SymCryptEcpointScalarMul
 *     SymCryptEcpointSetValue
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptEcurveSizeofFieldElement
 *     SymCryptFdefIntGetValueLsbits32
 *     SymCryptIntCopy
 *     SymCryptIntCreate
 *     SymCryptIntDivMod
 *     SymCryptIntDivPow2
 *     SymCryptIntFromModulus
 *     SymCryptIntGetBits
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntIsLessThan
 *     SymCryptIntSetValue
 *     SymCryptIntToModElement
 *     SymCryptModDivPow2
 *     SymCryptModElementCreate
 *     SymCryptModElementToInt
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptEckeySetValue(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  unsigned __int64 v9; // rdi
  unsigned __int8 *v10; // r15
  __int64 v12; // rsi
  int v13; // r13d
  unsigned int v14; // ebx
  __int64 v16; // rbx
  _DWORD *v17; // rbp
  unsigned __int64 v18; // rdi
  _DWORD *v19; // r15
  __int64 v20; // rax
  int v21; // r8d
  int v22; // r8d
  unsigned int v23; // eax
  _DWORD *v24; // rdi
  _DWORD *v25; // rax
  __int64 v26; // r15
  __int64 v27; // rax
  __int64 v28; // rdi
  unsigned int v29; // ecx
  __int64 v30; // rdi
  __int64 v31; // [rsp+20h] [rbp-98h]
  unsigned int v32; // [rsp+50h] [rbp-68h]
  unsigned int v33; // [rsp+50h] [rbp-68h]
  int v34; // [rsp+58h] [rbp-60h]
  _DWORD *v35; // [rsp+58h] [rbp-60h]
  void *v36; // [rsp+68h] [rbp-50h]
  __int64 v37; // [rsp+68h] [rbp-50h]
  unsigned int v42; // [rsp+F8h] [rbp+40h]

  v9 = a4;
  v10 = a3;
  v12 = *(_QWORD *)(a8 + 8);
  v32 = *(_DWORD *)(v12 + 36);
  v34 = SymCryptEcurveDigitsofScalarMultiplier(v12);
  if ( (a7 & 0x7FFFFF8F) != 0 )
  {
    return 32782;
  }
  v13 = a7 & 0x30;
  if ( a2 )
  {
    if ( a2 != (unsigned int)SymCryptFdefIntGetValueLsbits32(*(_QWORD *)(a8 + 8)) )
    {
      return 32782;
    }
    if ( !v9 )
    {
LABEL_9:
      v42 = *(_DWORD *)(v12 + 60);
      v16 = v42;
      v17 = (_DWORD *)SymCryptCallbackAlloc(v42);
      if ( !v17 )
      {
        return 32783;
      }
      if ( a1 )
      {
        v18 = (unsigned int)SymCryptSizeofIntFromDigits(v34);
        v19 = SymCryptIntCreate(v17, v18, v34);
        v35 = (_DWORD *)((char *)v17 + v18 + v32);
        v36 = (void *)SymCryptModElementCreate((__int64)v17 + v18, v32, *(_QWORD *)(v12 + 624));
        v33 = v42 - v32 - v18;
        v14 = SymCryptIntSetValue(a1, a2, a5, (__int64)v19);
        if ( v14 )
        {
          goto LABEL_47;
        }
        if ( v13 != 16 )
        {
          if ( ((v13 - 32) & 0xFFFFFFEF) == 0 && *(_DWORD *)(v12 + 68) == 1 )
          {
            v20 = SymCryptIntFromModulus(*(_QWORD *)(v12 + 624));
            if ( !(unsigned int)SymCryptIntIsLessThan((__int64)v19, v20) )
            {
              goto LABEL_17;
            }
          }
          v21 = *(_DWORD *)(v12 + 64);
          if ( v21 )
          {
            if ( *(_DWORD *)(v12 + 68) == 3 && (unsigned int)SymCryptIntGetBits((__int64)v19, 0, v21) )
            {
              goto LABEL_17;
            }
          }
          v22 = *(_DWORD *)(v12 + 72);
          if ( v22 )
          {
            if ( (unsigned int)SymCryptIntGetBits((__int64)v19, *(_DWORD *)(v12 + 76), v22) != *(_DWORD *)(v12 + 80) )
            {
              goto LABEL_17;
            }
          }
        }
        v23 = *(_DWORD *)(v12 + 64);
        if ( v23 )
        {
          if ( *(_DWORD *)(v12 + 68) == 3 )
          {
            SymCryptIntDivPow2((__int64)v19, v23, (__int64)v19);
          }
          v24 = v35;
          if ( *(_DWORD *)(v12 + 68) == 1 )
          {
            SymCryptIntToModElement((__int64)v19, *(_DWORD **)(v12 + 624), v36, v35, v33);
            SymCryptModDivPow2(
              *(_QWORD *)(v12 + 624),
              (unsigned int *)v36,
              *(_DWORD *)(v12 + 64),
              (unsigned int *)v36,
              (__int64)v35,
              v33);
            SymCryptModElementToInt(*(_DWORD **)(v12 + 624), (__int64)v36, (__int64)v19, (__int64)v35, v33);
          }
        }
        else
        {
          v24 = v35;
        }
        v25 = (_DWORD *)SymCryptDivisorFromModulus(*(_QWORD *)(v12 + 624));
        SymCryptIntDivMod((__int64)v19, v25, 0LL, (__int64)v19, v24, v33);
        if ( v13 != 16 )
        {
          if ( (unsigned int)SymCryptIntIsEqualUint32((__int64)v19, 0) )
          {
LABEL_17:
            v14 = 32782;
            goto LABEL_47;
          }
        }
        SymCryptIntCopy((__int64)v19, *(_QWORD *)(a8 + 24));
        v16 = v42;
        v9 = a4;
        v10 = a3;
        *(_BYTE *)a8 = 1;
      }
      if ( v10 )
      {
        LODWORD(v31) = a6;
        v14 = SymCryptEcpointSetValue(v12, v10, v9, a5, v31, *(_BYTE **)(a8 + 16), 1u, v17, v16);
        if ( v14 )
        {
          goto LABEL_47;
        }
        if ( v13 != 16 )
        {
          v14 = SymCryptEckeyPerformPublicKeyValidation(a8, a7, (__int64)v17, v42);
          if ( v14 )
          {
            goto LABEL_47;
          }
        }
        if ( (a7 & 0x40) == 0 || !a1 )
        {
          goto LABEL_47;
        }
      }
      v26 = (__int64)v17;
      v27 = *(_QWORD *)(a8 + 16);
      v37 = v27;
      if ( a3 )
      {
        v28 = (unsigned int)SymCryptSizeofEcpointFromCurve(v12);
        v27 = SymCryptEcpointCreate((__int64)v17, v28, v12);
        v26 = (__int64)v17 + v28;
        v29 = v42 - v28;
        v37 = v27;
      }
      else
      {
        v29 = v42;
      }
      v30 = v29;
      v14 = SymCryptEcpointScalarMul(v12, *(_QWORD *)(a8 + 24), 0LL, 32LL, v27, v26, v29);
      if ( v14 )
      {
        goto LABEL_47;
      }
      if ( !a3 )
      {
        if ( v13 != 16 )
        {
          v14 = SymCryptEckeyPerformPublicKeyValidation(a8, a7, (__int64)v17, v42);
        }
        goto LABEL_47;
      }
      if ( !(unsigned int)SymCryptEcpointIsEqual(v12, v37, *(_QWORD *)(a8 + 16), 0LL, v26, v30) )
      {
        goto LABEL_17;
      }
LABEL_47:
      SymCryptWipe((__int64)v17, v42);
      SymCryptCallbackFree((__int64)v17);
      return v14;
    }
LABEL_8:
    if ( v9 != *((_DWORD *)SymCryptEcpointFormatNumberofElements + a6)
             * (unsigned int)SymCryptEcurveSizeofFieldElement(*(_QWORD *)(a8 + 8)) )
    {
      return 32782;
    }
    goto LABEL_9;
  }
  if ( v9 )
  {
    goto LABEL_8;
  }
  return 32782;
}
