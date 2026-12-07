/*
 * XREFs of IommuDomainDelete
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuFreeDmaDomain
 */

__int64 __fastcall IommuDomainDelete(__int64 a1)
{
  return HalpIommuFreeDmaDomain(a1);
}
