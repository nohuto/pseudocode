/*
 * XREFs of VfSuspectDriversAllocateEntry
 * Callers:
 *     VfAddVerifierEntry
 *     VfDriverEnableVerifierForAll
 *     VfSuspectDriversLoadCallback
 *     VfSuspectDriversParseRegistryString
 *     VfTriageAddDrivers
 *     VfVolatileApplyDifVerification
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     memset
 *     RtlUShortAdd
 */

void **__fastcall VfSuspectDriversAllocateEntry(const void **a1)
{
  USHORT v2; // cx
  USHORT v3; // di
  void **Pool2; // rax
  void **v5; // rbx
  USHORT v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_WORD *)a1 + 1);
  v7 = v2 + 2;
  if ( RtlUShortAdd(v2, 2u, &v7) == STATUS_INTEGER_OVERFLOW )
  {
    v3 = -1;
  }
  else
  {
    v3 = v7;
  }
  Pool2 = (void **)ExAllocatePool2(POOL_FLAG_NON_PAGED, v3 + 40LL, 'DSfV');
  v5 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 4) = 0;
    *((_DWORD *)Pool2 + 5) = 0;
    Pool2[4] = Pool2 + 5;
    *((_WORD *)Pool2 + 12) = *(_WORD *)a1;
    *((_WORD *)Pool2 + 13) = v3;
    memset(Pool2 + 5, 0, v3);
    memmove(v5[4], a1[1], *(unsigned __int16 *)a1);
  }
  return v5;
}
