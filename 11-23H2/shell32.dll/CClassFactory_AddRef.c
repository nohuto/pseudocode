/*
 * XREFs of CClassFactory_AddRef
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CClassFactory_AddRef(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
}
