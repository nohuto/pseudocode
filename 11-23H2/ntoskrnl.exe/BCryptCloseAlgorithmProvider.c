/*
 * XREFs of BCryptCloseAlgorithmProvider
 * Callers:
 *     RtlGenerateClass5Guid
 *     SecureDump_EncryptSymmetricKeyWithPublicKey
 *     SecureDump_Init
 *     SecureDump_ReInitialize
 *     SmCrEncCleanup
 * Callees:
 *     _guard_dispatch_icall
 *     ExGetExtensionTable
 *     ExReleaseRundownProtection_0
 */

NTSTATUS __stdcall BCryptCloseAlgorithmProvider(BCRYPT_ALG_HANDLE hAlgorithm, ULONG dwFlags)
{
  NTSTATUS v3; // ebx
  unsigned __int64 ExtensionTable; // rax

  v3 = STATUS_NOT_IMPLEMENTED;
  ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost);
  if ( ExtensionTable )
  {
    v3 = (*(__int64 (__fastcall **)(BCRYPT_ALG_HANDLE, _QWORD))(ExtensionTable + 32))(hAlgorithm, 0LL);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(SepBCryptExtensionHost + 64));
  }
  return v3;
}
