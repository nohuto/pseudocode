/*
 * XREFs of EfspEnsureClipSpFunctionTableLoaded @ 0x1C029F2BC
 * Callers:
 *     EfspClipSpDecryptFek @ 0x1C029EFE0 (EfspClipSpDecryptFek.c)
 *     EfspClipSpFree @ 0x1C029F1C4 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C029F230 (EfspCreateFileLicenseHeaderAndKey.c)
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
