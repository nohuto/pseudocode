/*
 * XREFs of SspiPromptForCredentialsA @ 0x18008F720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall SspiPromptForCredentialsA(
        PCSTR pszTargetName,
        PVOID pUiInfo,
        unsigned int dwAuthError,
        PCSTR pszPackage,
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE pInputAuthIdentity,
        PSEC_WINNT_AUTH_IDENTITY_OPAQUE *ppAuthIdentity,
        int *pfSave,
        unsigned int dwFlags)
{
  return 127;
}
