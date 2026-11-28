/*
 * XREFs of IppReassemblyInsertFragment @ 0x1C018EE44
 * Callers:
 *     IppCreateAndInsertFragmentIntoGroup @ 0x1C0192F88 (IppCreateAndInsertFragmentIntoGroup.c)
 *     Ipv4pReceiveFragment @ 0x1C01A52EC (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01AC860 (Ipv6pReceiveFragment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppReassemblyInsertFragment(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 *v3; // rax
  __int64 result; // rax
  __int64 i; // rcx

  v3 = *(__int64 **)(a1 + 104);
  if ( a2 == v3 )
  {
    *v3 = a3;
    *(_QWORD *)(a1 + 104) = a3;
    result = *(unsigned __int16 *)(a3 + 8);
    *(_WORD *)(a1 + 84) += result;
    for ( i = *(_QWORD *)(a1 + 112); i; i = *(_QWORD *)(a1 + 112) )
    {
      result = *(unsigned __int16 *)(i + 10);
      if ( (_WORD)result == *(_WORD *)(a1 + 84) )
      {
        **(_QWORD **)(a1 + 104) = i;
        *(_QWORD *)(a1 + 104) = i;
        *(_WORD *)(a1 + 84) += *(_WORD *)(i + 8);
        *(_QWORD *)(a1 + 112) = *(_QWORD *)i;
        result = 0xFFFFLL;
        *(_QWORD *)i = 0LL;
        --*(_WORD *)(a1 + 88);
      }
      else if ( (unsigned __int16)result > *(_WORD *)(a1 + 84) )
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
