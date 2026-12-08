/*
 * XREFs of SymCryptEcpointSetValue
 * Callers:
 *     SymCryptEckeySetValue
 *     SymCryptEcurveAllocate
 * Callees:
 *     SymCryptEcpointCreateEx
 *     SymCryptEcpointTransform
 *     SymCryptEcurveSizeofFieldElement
 *     SymCryptFdefSizeofModElementFromModulus
 *     SymCryptIntCreate
 *     SymCryptIntFromModulus
 *     SymCryptIntIsLessThan
 *     SymCryptIntSetValue
 *     SymCryptModElementSetValue
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptEcpointSetValue(
        __int64 a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        _BYTE *a6,
        int a7,
        _DWORD *a8,
        __int64 a9)
{
  int v13; // r14d
  unsigned __int64 v14; // rdi
  __int64 result; // rax
  unsigned __int64 v16; // rbp
  unsigned int v17; // eax
  unsigned int v18; // ebx
  _DWORD *v19; // rdi
  __int64 v20; // rax
  _DWORD *v21; // rbp
  __int64 v22; // r14
  _BYTE *v23; // r13
  int v24; // edi
  __int64 v25; // rbx
  _DWORD *v26; // rbp
  __int64 v27; // rax
  unsigned __int64 v28; // [rsp+90h] [rbp+18h]

  v13 = SymCryptFdefSizeofModElementFromModulus(a1);
  v14 = *((unsigned int *)SymCryptEcpointFormatNumberofElements + (int)a5);
  if ( a3 != (_DWORD)v14 * (unsigned int)SymCryptEcurveSizeofFieldElement(a1) )
  {
    return 32781LL;
  }
  v16 = a3 / v14;
  v28 = a3 / v14;
  v17 = SymCryptSizeofIntFromDigits(v13);
  v18 = 0;
  v19 = SymCryptIntCreate(a8, v17, v13);
  if ( !*((_DWORD *)SymCryptEcpointFormatNumberofElements + (int)a5) )
  {
LABEL_7:
    v21 = a8;
    v22 = (unsigned int)(4 * *(_DWORD *)(a1 + 36) + 32);
    v23 = (_BYTE *)SymCryptEcpointCreateEx((__int64)a8, v22, a1, 4u);
    if ( v23 )
    {
      v24 = 0;
      if ( !*((_DWORD *)SymCryptEcpointFormatNumberofElements + (int)a5) )
      {
        v25 = a9 - v22;
        v26 = (_DWORD *)((char *)a8 + v22);
        return SymCryptEcpointTransform(a1, v23, a6, a5, 1, a7, (__int64)v26, v25);
      }
      while ( 1 )
      {
        v27 = (unsigned int)(*(_DWORD *)(a1 + 36) * v24);
        if ( !&v23[v27 + 32] )
        {
          break;
        }
        v26 = (_DWORD *)((char *)v21 + v22);
        v25 = a9 - v22;
        result = SymCryptModElementSetValue(a2, v28, a4, *(_DWORD **)(a1 + 616), &v23[v27 + 32], v26, a9 - v22);
        if ( (_DWORD)result )
        {
          return result;
        }
        a2 += v28;
        if ( (unsigned int)++v24 >= *((_DWORD *)SymCryptEcpointFormatNumberofElements + (int)a5) )
        {
          return SymCryptEcpointTransform(a1, v23, a6, a5, 1, a7, (__int64)v26, v25);
        }
        v21 = a8;
      }
    }
    return 32780LL;
  }
  while ( 1 )
  {
    result = SymCryptIntSetValue(&a2[v16 * v18], v16, a4, (__int64)v19);
    if ( (_DWORD)result )
    {
      return result;
    }
    v20 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 616));
    if ( !(unsigned int)SymCryptIntIsLessThan((__int64)v19, v20) )
    {
      return 32782LL;
    }
    if ( ++v18 >= *((_DWORD *)SymCryptEcpointFormatNumberofElements + (int)a5) )
    {
      goto LABEL_7;
    }
  }
}
