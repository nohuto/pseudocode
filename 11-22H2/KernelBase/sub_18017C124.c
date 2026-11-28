/*
 * XREFs of sub_18017C124 @ 0x18017C124
 * Callers:
 *     sub_18017BA0C @ 0x18017BA0C (sub_18017BA0C.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18017CAC0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18017C124(__int64 a1)
{
  __int16 v1; // ax

  if ( *(_WORD *)(a1 + 70) && (v1 = *(_WORD *)(a1 + 154)) != 0 && *(__int16 *)(a1 + 70) < v1 )
    return (unsigned int)(*(_DWORD *)a1 + *(_DWORD *)(a1 + 168));
  else
    return (unsigned int)(*(_DWORD *)a1 + *(_DWORD *)(a1 + 84));
}
