/*
 * XREFs of ReservedForLocalUse::PackageListEntry::TraverseToNextPackage @ 0x180164AD4
 * Callers:
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180164B00 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::PackageListEntry::TraverseToNextPackage(__int64 a1)
{
  if ( a1 )
    return (*(_QWORD *)(a1 + 8) - 8LL) & -(__int64)(*(_QWORD *)(a1 + 8) != 0LL);
  else
    return 0LL;
}
