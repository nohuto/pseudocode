/*
 * XREFs of sub_18013A888 @ 0x18013A888
 * Callers:
 *     sub_18013AE44 @ 0x18013AE44 (sub_18013AE44.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18013A888(__int64 a1, int a2, unsigned __int16 *a3, int a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rcx

  v5 = (*(_DWORD *)(a1 + 420) & 0xF) + 5LL;
  v6 = 5 * v5;
  if ( *(_DWORD *)(a1 + 20 * v5 + 16) == a2
    && (result = *((unsigned int *)a3 + 1), *(_DWORD *)(a1 + 4 * v6) == (_DWORD)result) )
  {
    *(_DWORD *)(a1 + 4 * v6 + 12) = a4;
  }
  else
  {
    v8 = 5LL * (((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 420), 1u) + 1) & 0xF);
    *(_DWORD *)(a1 + 4 * v8 + 100) = *((_DWORD *)a3 + 1);
    *(_BYTE *)(a1 + 4 * v8 + 104) = *((_BYTE *)a3 + 8);
    *(_WORD *)(a1 + 4 * v8 + 106) = a3[1];
    result = *a3;
    *(_WORD *)(a1 + 4 * v8 + 108) = result;
    *(_DWORD *)(a1 + 4 * v8 + 116) = a2;
    *(_DWORD *)(a1 + 4 * v8 + 112) = a4;
  }
  return result;
}
