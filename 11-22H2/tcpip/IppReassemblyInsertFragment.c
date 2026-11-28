/*
 * XREFs of IppReassemblyInsertFragment @ 0x1C019C1A8
 * Callers:
 *     IppCreateAndInsertFragmentIntoGroup @ 0x1C01A00C4 (IppCreateAndInsertFragmentIntoGroup.c)
 *     Ipv4pReceiveFragment @ 0x1C01B19AC (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01B7BE0 (Ipv6pReceiveFragment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppReassemblyInsertFragment(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int16 v5; // cx
  __int64 v6; // rdx

  result = *(_QWORD *)(a1 + 104);
  if ( a2 == (__int64 *)result )
  {
    *(_QWORD *)result = a3;
    *(_QWORD *)(a1 + 104) = a3;
    v5 = *(_WORD *)(a1 + 84) + *(_WORD *)(a3 + 8);
    *(_WORD *)(a1 + 84) = v5;
    while ( 1 )
    {
      v6 = *(_QWORD *)(a1 + 112);
      if ( !v6 )
        break;
      if ( *(_WORD *)(v6 + 10) == v5 )
      {
        **(_QWORD **)(a1 + 104) = v6;
        *(_QWORD *)(a1 + 104) = v6;
        *(_WORD *)(a1 + 84) += *(_WORD *)(v6 + 8);
        *(_QWORD *)(a1 + 112) = *(_QWORD *)v6;
        result = 0xFFFFLL;
        *(_QWORD *)v6 = 0LL;
        --*(_WORD *)(a1 + 88);
        v5 = *(_WORD *)(a1 + 84);
      }
      else if ( *(_WORD *)(v6 + 10) > v5 )
      {
        return result;
      }
    }
  }
  else
  {
    result = *a2;
    *(_QWORD *)a3 = *a2;
    *a2 = a3;
    ++*(_WORD *)(a1 + 88);
    if ( !*(_QWORD *)a3 )
      *(_WORD *)(a1 + 86) = *(_WORD *)(a3 + 8) + *(_WORD *)(a3 + 10);
  }
  return result;
}
