/*
 * XREFs of IppFillUnicastAddressRod @ 0x1C00AEA28
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00AE690 (IpGetAllLocalUnicastAddressParameters.c)
 * Callees:
 *     IppGetExternalScopeId @ 0x1C008DF20 (IppGetExternalScopeId.c)
 */

__int64 __fastcall IppFillUnicastAddressRod(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // r8d

  *(_QWORD *)a2 = 0LL;
  result = IppGetExternalScopeId(*(unsigned int **)(a1 + 8), **(_QWORD **)(a1 + 16));
  *(_DWORD *)a2 = result;
  v5 = *(_DWORD *)(a1 + 104);
  if ( v5 == 4 )
  {
    result = *(_QWORD *)(a1 + 8);
    if ( !*(_DWORD *)(result + 40) )
      v5 = 3;
  }
  *(_DWORD *)(a2 + 4) = v5;
  return result;
}
