/*
 * XREFs of NtfsCanContinueIndexEnumeration @ 0x1C0241C28
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsInvalidateLookupStackBoundsTarget @ 0x1C0053870 (NtfsInvalidateLookupStackBoundsTarget.c)
 */

char __fastcall NtfsCanContinueIndexEnumeration(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  char v4; // si
  unsigned __int64 i; // rbx
  void *v6; // rcx
  unsigned __int64 v7; // rdx

  v3 = *(_QWORD *)(a2 + 136);
  v4 = 1;
  if ( *(_DWORD *)(v3 + 312) != *(_DWORD *)(a3 + 660) )
    return 0;
  for ( i = *(_QWORD *)(v3 + 96); ; i += 64LL )
  {
    v7 = *(_QWORD *)(v3 + 304);
    if ( i > v7 )
      break;
    if ( i == *(_QWORD *)(v3 + 96) )
    {
      if ( *(_QWORD *)(v3 + 16) && *(_QWORD *)(i + 40) != *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) )
        return 0;
    }
    else if ( *(_QWORD *)i && *(_QWORD *)(i + 40) != *(_QWORD *)(*(_QWORD *)(i + 8) + 8LL) )
    {
      if ( i == v7 )
        return 0;
      v6 = *(void **)i;
      if ( *(_QWORD *)i )
      {
        CcUnpinData(v6);
        *(_QWORD *)i = 0LL;
      }
      NtfsInvalidateLookupStackBoundsTarget((__int64)v6, v3, i);
    }
  }
  return v4;
}
