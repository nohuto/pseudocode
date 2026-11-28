/*
 * XREFs of sub_18001E650 @ 0x18001E650
 * Callers:
 *     sub_18001E454 @ 0x18001E454 (sub_18001E454.c)
 *     sub_18013570C @ 0x18013570C (sub_18013570C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001E650(__int64 a1, unsigned __int16 *a2)
{
  __int64 result; // rax

  while ( 1 )
  {
    result = *a2;
    if ( !(_WORD)result || (unsigned __int16)result > 0x20u )
      break;
    ++a2;
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 28) = 1LL;
  return result;
}
