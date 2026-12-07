/*
 * XREFs of PnpFinalizeDeviceRemovalForReset
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     IopEnumerateRelations
 *     IopLogDeviceResetComplete
 *     IopMarkDeviceToBeReset
 */

void __fastcall PnpFinalizeDeviceRemovalForReset(__int64 a1, unsigned int **a2)
{
  int v4; // [rsp+50h] [rbp+18h] BYREF
  int v5; // [rsp+54h] [rbp+1Ch]
  ULONG_PTR MaxDataSize; // [rsp+58h] [rbp+20h] BYREF

  MaxDataSize = 0LL;
  v5 = 0;
  v4 = 1;
  while ( IopEnumerateRelations(a2, &v4, &MaxDataSize, 0LL, 0LL) )
  {
    IopMarkDeviceToBeReset(MaxDataSize);
  }
  IopLogDeviceResetComplete(a1, 0);
}
