/*
 * XREFs of StorFreeAnsiString
 * Callers:
 *     StorDeleteNVMeIdentity
 *     StorDeleteScsiIdentity
 * Callees:
 *     <none>
 */

void __fastcall StorFreeAnsiString(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'SDaR');
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)a1 = 0;
}
