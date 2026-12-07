/*
 * XREFs of IoGetAdapterCryptoEngineExtension
 * Callers:
 *     <none>
 * Callees:
 *     IopIrpHasExtensionType
 */

__int64 __fastcall IoGetAdapterCryptoEngineExtension(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  _QWORD *v4; // r9

  if ( !IopIrpHasExtensionType(a1, 7u, a3, a2) )
  {
    return 3221226021LL;
  }
  *v4 = *(_QWORD *)(v3 + 200) + 40LL;
  return 0LL;
}
