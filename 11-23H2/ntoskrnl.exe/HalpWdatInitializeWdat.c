/*
 * XREFs of HalpWdatInitializeWdat
 * Callers:
 *     HalpWdatInitialize
 * Callees:
 *     WdInstrInitializeInstruction
 */

__int64 __fastcall HalpWdatInitializeWdat(__int64 a1)
{
  _DWORD *v1; // rbx
  __int64 v2; // rsi
  __int64 result; // rax

  v1 = *(_DWORD **)(a1 + 8);
  v2 = 0LL;
  *(_DWORD *)(a1 + 16) = v1[13];
  *(_DWORD *)(a1 + 20) = v1[14];
  *(_DWORD *)(a1 + 24) = v1[12];
  *(_DWORD *)(a1 + 44) = v1[16];
  for ( result = 0LL; (unsigned int)v2 < v1[16]; v2 = (unsigned int)(v2 + 1) )
  {
    result = WdInstrInitializeInstruction(
               (_BYTE *)(((unsigned __int64)(unsigned int)v2 << 6) + a1 + 48),
               v1[6 * v2 + 17],
               BYTE1(v1[6 * v2 + 17]),
               (__int64)&v1[6 * v2 + 18],
               v1[6 * v2 + 21],
               v1[6 * v2 + 22],
               0);
    if ( (int)result < 0 )
    {
      break;
    }
  }
  return result;
}
