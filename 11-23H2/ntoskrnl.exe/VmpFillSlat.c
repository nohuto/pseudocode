/*
 * XREFs of VmpFillSlat
 * Callers:
 *     VmpProcessUpdateSlat
 * Callees:
 *     _tlgKeywordOn
 *     HvlMapGpaPages
 *     HvlMapSparseGpaPages
 *     VmpLogLargeSlatFill
 *     VmpLogSparseSlatFill
 */

__int64 __fastcall VmpFillSlat(__int64 a1, ULONG a2, unsigned __int64 a3, __int64 *a4, __int64 *a5)
{
  __int64 *v9; // r14
  __int64 v10; // rcx
  __int64 *v11; // rdx
  __int64 *i; // rcx
  __int64 v13; // rcx
  __int64 result; // rax
  __int64 v15; // rcx

  if ( a3 != 512 )
  {
    goto LABEL_17;
  }
  if ( (*a4 & 0x1FF) != 0 )
  {
    goto LABEL_17;
  }
  v9 = a4 + 1;
  v10 = a4[1];
  if ( (v10 & 0x1FF) != 0 )
  {
    goto LABEL_17;
  }
  v11 = a4 + 1024;
  if ( a4[1022] != *a4 + 511 || a4[1023] != v10 + 511 )
  {
    goto LABEL_17;
  }
  for ( i = a4 + 2; i < v11; i += 2 )
  {
    if ( *i != *(i - 2) + 1 )
    {
      goto LABEL_17;
    }
    if ( i[1] != *(i - 1) + 1 )
    {
      break;
    }
  }
  if ( i == v11 )
  {
    *(_WORD *)(a1 + 104) |= 1u;
    if ( VmpTraceLoggingProvider && *(_DWORD *)VmpTraceLoggingProvider )
    {
      if ( tlgKeywordOn(VmpTraceLoggingProvider, 1LL) )
      {
        VmpLogLargeSlatFill(v13, *a4, *v9, a2);
      }
    }
    result = HvlMapGpaPages(*(_QWORD *)(a1 + 72), *a4, a2 | 0x80000000, 1uLL, (__int64)v9, a5);
    *a5 <<= 9;
  }
  else
  {
LABEL_17:
    if ( VmpTraceLoggingProvider && *(_DWORD *)VmpTraceLoggingProvider && tlgKeywordOn(VmpTraceLoggingProvider, 1LL) )
    {
      VmpLogSparseSlatFill(v15, (__int64)a4, a3, a2);
    }
    return HvlMapSparseGpaPages(*(_QWORD *)(a1 + 72), a2, a3, (__int64)a4, a5);
  }
  return result;
}
