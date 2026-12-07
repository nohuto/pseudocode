/*
 * XREFs of SymCryptModExpWindowed
 * Callers:
 *     SymCryptModExpGeneric
 * Callees:
 *     MiSetPfnOriginalPte
 *     SymCryptIntBitsizeOfObject
 *     SymCryptIntGetBits
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModElementSetValueUint32
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptScsTableInit
 *     SymCryptScsTableLoad
 *     SymCryptScsTableStore
 *     SymCryptSizeofModElementFromModulus
 */

void *__fastcall SymCryptModExpWindowed(
        _DWORD *a1,
        const void *a2,
        __int64 a3,
        unsigned int a4,
        void *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v7; // r14d
  __int64 v8; // r12
  unsigned int v10; // eax
  __int64 v11; // rbp
  unsigned int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // r13
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r13
  __int64 v20; // rdx
  __m128i *v21; // rbp
  __int64 v22; // r13
  unsigned int v23; // edi
  unsigned int v24; // ebx
  unsigned int v25; // eax
  unsigned int v26; // ebx
  unsigned int Bits; // eax
  __int64 v28; // r14
  unsigned int v29; // eax
  __int64 v31; // [rsp+38h] [rbp-70h]
  unsigned int v32; // [rsp+40h] [rbp-68h]
  _BYTE v33[96]; // [rsp+48h] [rbp-60h] BYREF
  unsigned int v36; // [rsp+C8h] [rbp+20h]
  unsigned int v37; // [rsp+C8h] [rbp+20h]
  __m128i *v38; // [rsp+D8h] [rbp+30h]
  __int64 v39; // [rsp+E0h] [rbp+38h]

  v36 = a4;
  v7 = a4;
  memset(v33, 0, 32);
  v8 = a3;
  v10 = SymCryptSizeofModElementFromModulus((__int64)a1);
  v11 = v10;
  v32 = v10;
  if ( v7 >= (unsigned int)SymCryptIntBitsizeOfObject(v8) )
  {
    v7 = SymCryptIntBitsizeOfObject(v8);
    v36 = v7;
  }
  v12 = 4;
  v13 = 0LL;
  do
  {
    if ( *((_DWORD *)&qword_140014248 + v13) >= v7 )
    {
      break;
    }
    ++v12;
    v13 = (unsigned int)(v13 + 1);
  }
  while ( !(_DWORD)v13 );
  v14 = (unsigned int)SymCryptScsTableInit((__int64)v33, 1 << v12, v11);
  MiSetPfnOriginalPte((__int64)v33, a6, v14);
  v15 = v14 + a6;
  v16 = (unsigned int)v14;
  v17 = v11;
  v18 = SymCryptModElementCreate(v15, v11, (__int64)a1);
  v19 = v11 + v15;
  v20 = v11;
  v21 = (__m128i *)v18;
  v38 = (__m128i *)SymCryptModElementCreate(v19, v20, (__int64)a1);
  v22 = v17 + v19;
  v39 = -2 * v17 - v16 + a7;
  SymCryptModElementSetValueUint32(1u, a1, (unsigned int *)v21, v22, v39);
  v23 = v17;
  SymCryptScsTableStore((__int64)v33, 0, v21, (unsigned int)v17);
  SymCryptModElementCopy((__int64)a1, a2, v21);
  SymCryptScsTableStore((__int64)v33, 1, v21, (unsigned int)v17);
  v24 = 2;
  if ( (unsigned int)(1 << v12) > 2 )
  {
    do
    {
      SymCryptModMul(a1, (__int64)v21, (__int64)a2, (__int64)v21, v22, v39);
      SymCryptScsTableStore((__int64)v33, v24++, v21, v23);
    }
    while ( v24 < 1 << v12 );
    v7 = v36;
    v8 = a3;
  }
  v25 = (v7 - 1) / v12;
  v37 = v25;
  v26 = v12 * v25;
  Bits = SymCryptIntGetBits(v8, v12 * v25, (unsigned __int8)v7 - (unsigned __int8)v12 * (unsigned __int8)v25);
  SymCryptScsTableLoad((__int64)v33, Bits, v21, v23);
  if ( v37 )
  {
    v31 = v37;
    do
    {
      v28 = v12;
      do
      {
        SymCryptModSquare(a1, (__int64)v21, (__int64)v21, v22, v39);
        --v28;
      }
      while ( v28 );
      v26 -= v12;
      v29 = SymCryptIntGetBits(v8, v26, v12);
      SymCryptScsTableLoad((__int64)v33, v29, v38, v32);
      SymCryptModMul(a1, (__int64)v21, (__int64)v38, (__int64)v21, v22, v39);
      --v31;
    }
    while ( v31 );
  }
  return SymCryptModElementCopy((__int64)a1, v21, a5);
}
