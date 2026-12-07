/*
 * XREFs of SymCryptFdefIntSubMixedSize
 * Callers:
 *     SymCryptIntSubMixedSize
 * Callees:
 *     SymCryptFdefRawNeg
 *     SymCryptFdefRawSubAsm
 *     SymCryptFdefRawSubUint32
 */

__int64 __fastcall SymCryptFdefIntSubMixedSize(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  unsigned int v5; // esi
  int v6; // ebx
  _QWORD *v9; // r8
  _QWORD *v10; // rdx
  unsigned __int64 *v11; // rcx
  BOOL v12; // eax
  __int64 result; // rax
  unsigned int v14; // esi
  BOOL v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rcx
  _DWORD *v18; // rdi

  v3 = *(_DWORD *)(a1 + 4);
  v5 = *(_DWORD *)(a2 + 4);
  v6 = *(_DWORD *)(a3 + 4);
  v9 = (_QWORD *)(a3 + 32);
  v10 = (_QWORD *)(a2 + 32);
  v11 = (unsigned __int64 *)(a1 + 32);
  if ( v3 >= v5 )
  {
    v15 = SymCryptFdefRawSubAsm(v11, v10, v9, v5);
    LODWORD(result) = SymCryptFdefRawSubUint32(a1 + 32 + 64LL * v5, v15, (_DWORD *)(a3 + 32 + 64LL * v5), v3 - v5);
    v14 = 16 * v3;
  }
  else
  {
    v12 = SymCryptFdefRawSubAsm(v11, v10, v9, v3);
    LODWORD(result) = SymCryptFdefRawNeg(a2 + 4 * (16 * v3 + 8LL), v12, (_DWORD *)(a3 + 32 + 64LL * v3), v5 - v3);
    v14 = 16 * v5;
  }
  v16 = 16 * v6;
  if ( v14 < v16 )
  {
    v17 = v16 - v14;
    v18 = (_DWORD *)(a3 + 4LL * v14 + 32);
    while ( v17 )
    {
      *v18++ = -(int)result;
      --v17;
    }
  }
  return (unsigned int)result;
}
