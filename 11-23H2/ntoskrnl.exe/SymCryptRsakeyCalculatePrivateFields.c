/*
 * XREFs of SymCryptRsakeyCalculatePrivateFields
 * Callers:
 *     SymCryptRsakeySetValue
 * Callees:
 *     __security_check_cookie
 *     SymCryptCrtGenerateInverses
 *     SymCryptDigitsFromBits
 *     SymCryptIntCopyMixedSize
 *     SymCryptIntCreate
 *     SymCryptIntDivMod
 *     SymCryptIntExtendedGcd
 *     SymCryptIntFromDivisor
 *     SymCryptIntFromModulus
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntMulMixedSize
 *     SymCryptIntSetValueUint32
 *     SymCryptIntSetValueUint64
 *     SymCryptIntSubUint32
 *     SymCryptIntToDivisor
 */

__int64 __fastcall SymCryptRsakeyCalculatePrivateFields(
        __int64 a1,
        _DWORD *a2,
        _KSEMAPHORE *a3,
        __int64 a4,
        _DWORD *a5,
        _KSEMAPHORE *a6)
{
  _KSEMAPHORE *v9; // rbp
  int v10; // eax
  unsigned int Inverses; // esi
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 i; // rbp
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 j; // rbx
  _DWORD *v25; // [rsp+58h] [rbp-100h]
  char v26; // [rsp+7Fh] [rbp-D9h] BYREF

  v9 = (_KSEMAPHORE *)SymCryptIntFromDivisor((__int64)a2);
  v10 = SymCryptDigitsFromBits(0x40u);
  v25 = SymCryptIntCreate((_DWORD *)((unsigned __int64)&v26 & 0xFFFFFFFFFFFFFFE0uLL), 0x80uLL, v10);
  Inverses = SymCryptCrtGenerateInverses(
               *(_DWORD *)(a1 + 24),
               (PRKSEMAPHORE *)(a1 + 120),
               0,
               (void **)(a1 + 136),
               a5,
               a6);
  if ( !Inverses )
  {
    SymCryptIntSetValueUint32(1, (__int64)a3);
    v12 = 0LL;
    if ( *(_DWORD *)(a1 + 24) )
    {
      while ( 1 )
      {
        v13 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 8 * v12 + 120));
        Inverses = SymCryptIntCopyMixedSize(v13, (__int64)v9);
        if ( Inverses )
        {
          break;
        }
        SymCryptIntSubUint32((__int64)v9, 1u, (__int64)v9);
        SymCryptIntMulMixedSize((__int64)v9, (__int64)a3, a4, (__int64)a5, (__int64)a6);
        Inverses = SymCryptIntCopyMixedSize(a4, (__int64)a3);
        if ( Inverses )
        {
          break;
        }
        v12 = (unsigned int)(v12 + 1);
        if ( (unsigned int)v12 >= *(_DWORD *)(a1 + 24) )
        {
          goto LABEL_6;
        }
      }
    }
    else
    {
LABEL_6:
      v14 = 0LL;
      if ( *(_DWORD *)(a1 + 20) )
      {
        while ( 1 )
        {
          v15 = *(_QWORD *)(a1 + 8 * v14 + 48);
          if ( v15 == 1 )
          {
            return 32782;
          }
          if ( (v15 & 1) == 0 )
          {
            return 32782;
          }
          SymCryptIntSetValueUint64(v15, (__int64)v9);
          SymCryptIntExtendedGcd(a3, v9, 2LL, (__int64)v25, 0LL, 0LL, *(_QWORD *)(a1 + 8 * v14 + 152), a5, (__int64)a6);
          if ( !(unsigned int)SymCryptIntIsEqualUint32((__int64)v25, 1) )
          {
            return 32782;
          }
          v14 = (unsigned int)(v14 + 1);
          if ( (unsigned int)v14 >= *(_DWORD *)(a1 + 20) )
          {
            goto LABEL_11;
          }
        }
      }
      else
      {
LABEL_11:
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 24); i = (unsigned int)(i + 1) )
        {
          v17 = SymCryptIntFromDivisor((__int64)a2);
          v18 = SymCryptIntFromModulus(*(_QWORD *)(a1 + 8 * i + 120));
          Inverses = SymCryptIntCopyMixedSize(v18, v17);
          if ( Inverses )
          {
            break;
          }
          v19 = SymCryptIntFromDivisor((__int64)a2);
          v20 = SymCryptIntFromDivisor((__int64)a2);
          SymCryptIntSubUint32(v20, 1u, v19);
          v21 = SymCryptIntFromDivisor((__int64)a2);
          SymCryptIntToDivisor(v21, (__int64)a2, *(unsigned int *)(a1 + 20), 0LL, (__int64)a5, (__int64)a6);
          for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 20); j = (unsigned int)(j + 1) )
          {
            SymCryptIntDivMod(*(_QWORD *)(a1 + 8 * j + 152), a2, 0LL, (__int64)a3, a5, (__int64)a6);
            Inverses = SymCryptIntCopyMixedSize(
                         (__int64)a3,
                         *(_QWORD *)(a1 + 8LL * (unsigned int)(i + *(_DWORD *)(a1 + 24) * j) + 160));
            if ( Inverses )
            {
              return Inverses;
            }
          }
        }
      }
    }
  }
  return Inverses;
}
