/*
 * XREFs of SspiPromptForCredentialsW @ 0x180096C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall SspiPromptForCredentialsW(
        PCWSTR pszTargetName,
        PVOID pUiInfo,
        unsigned int dwAuthError,
        PCWSTR pszPackage,
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE pInputAuthIdentity,
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE *ppAuthIdentity,
        int *pfSave,
        unsigned int dwFlags)
{
  return 127;
}
