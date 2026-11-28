/*
 * XREFs of BuildExplicitAccessWithNameA @ 0x180094330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall BuildExplicitAccessWithNameA(
        PEXPLICIT_ACCESS_A pExplicitAccess,
        LPSTR pTrusteeName,
        DWORD AccessPermissions,
        ACCESS_MODE AccessMode,
        DWORD Inheritance)
{
  *(_QWORD *)&pExplicitAccess->Trustee.TrusteeForm = 1LL;
  pExplicitAccess->Trustee.pMultipleTrustee = 0LL;
  pExplicitAccess->Trustee.MultipleTrusteeOperation = NO_MULTIPLE_TRUSTEE;
  pExplicitAccess->grfInheritance = Inheritance;
  pExplicitAccess->Trustee.ptstrName = pTrusteeName;
  pExplicitAccess->grfAccessPermissions = AccessPermissions;
  pExplicitAccess->grfAccessMode = AccessMode;
}
