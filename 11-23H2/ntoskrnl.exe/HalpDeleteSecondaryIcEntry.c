/*
 * XREFs of HalpDeleteSecondaryIcEntry
 * Callers:
 *     HalpUnregisterSecondaryIcInterface
 * Callees:
 *     ExFreePoolWithTag
 *     HalpAcquireSecondaryIcEntryExclusive
 *     HalpReleaseSecondaryIcEntryExclusive
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall HalpDeleteSecondaryIcEntry(PVOID P)
{
  unsigned int v1; // edi
  _QWORD *v3; // rcx
  PVOID *v4; // rax
  unsigned __int8 v5; // dl
  unsigned __int8 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v7 = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)P + 29, 0, 0) <= 0 )
  {
    HalpAcquireSecondaryIcEntryExclusive((volatile signed __int32 *)P, &v7);
    v3 = *(_QWORD **)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P || (v4 = (PVOID *)*((_QWORD *)P + 1), *v4 != P) )
    {
      __fastfail(3u);
    }
    v5 = v7;
    *v4 = v3;
    v3[1] = v4;
    HalpReleaseSecondaryIcEntryExclusive((__int64)P, v5);
    ObfDereferenceObjectWithTag(*((PVOID *)P + 6), 'tlfD');
    ExFreePoolWithTag(P, '2laH');
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v1;
}
