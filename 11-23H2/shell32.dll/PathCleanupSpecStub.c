/*
 * XREFs of PathCleanupSpecStub
 * Callers:
 *     <none>
 * Callees:
 *     PathCleanupSpec
 */

// attributes: thunk
int __stdcall PathCleanupSpecStub(PCWSTR pszDir, PWSTR pszSpec)
{
  return PathCleanupSpec(pszDir, pszSpec);
}
