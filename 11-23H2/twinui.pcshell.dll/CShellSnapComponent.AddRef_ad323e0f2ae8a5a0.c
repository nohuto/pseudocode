/*
 * XREFs of ?AddRef@CShellSnapComponent@@WDA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@HolographicPositioner@@UEAAKXZ
 */

__int64 __fastcall CShellSnapComponent::AddRef(__int64 a1)
{
  return HolographicPositioner::AddRef((HolographicPositioner *)(a1 - 48));
}
