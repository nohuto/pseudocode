/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded @ 0x1C02ACBB8
 * Callers:
 *     EfspClipSpDecryptFek @ 0x1C02AC81C (EfspClipSpDecryptFek.c)
 *     EfspClipSpFree @ 0x1C02ACAC0 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C02ACB2C (EfspCreateFileLicenseHeaderAndKey.c)
 * Callees:
 *     <none>
 */

__int64 EfspEnsureClipSpFunctionTableLoaded()
{
  __int64 result; // rax

  result = 0LL;
  if ( !g_kernelCallbacks )
    return ClipSpInitialize(0LL, &g_kernelCallbacks);
  return result;
}
