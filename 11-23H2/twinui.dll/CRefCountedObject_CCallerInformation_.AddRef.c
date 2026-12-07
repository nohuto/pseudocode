/*
 * XREFs of ?AddRef@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<CCallerInformation>::AddRef(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
}
