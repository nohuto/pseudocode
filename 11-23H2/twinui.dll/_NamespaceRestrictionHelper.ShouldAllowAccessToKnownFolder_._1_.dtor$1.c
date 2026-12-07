/*
 * XREFs of _NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ
 */

void __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((HKEY *)(a2 + 120));
}
