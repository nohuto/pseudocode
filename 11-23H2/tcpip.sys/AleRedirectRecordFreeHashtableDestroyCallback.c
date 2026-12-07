/*
 * XREFs of AleRedirectRecordFreeHashtableDestroyCallback
 * Callers:
 *     <none>
 * Callees:
 *     AleRedirectRecordDereference
 */

unsigned __int64 __fastcall AleRedirectRecordFreeHashtableDestroyCallback(_QWORD *a1)
{
  __int64 v1; // rcx

  v1 = *a1 - 16LL;
  *(_BYTE *)(v1 + 40) = 0;
  return AleRedirectRecordDereference((volatile signed __int32 *)v1);
}
