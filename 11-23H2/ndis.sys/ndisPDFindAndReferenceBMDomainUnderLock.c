/*
 * XREFs of ?ndisPDFindAndReferenceBMDomainUnderLock@@YAPEAUNDIS_PD_BM_DOMAIN@@K@Z
 * Callers:
 *     ?ndisPDInitializeMiniportBufferManagement@@YAJPEAU_NDIS_PD_BLOCK@@@Z
 * Callees:
 *     <none>
 */

struct NDIS_PD_BM_DOMAIN *__fastcall ndisPDFindAndReferenceBMDomainUnderLock(int a1)
{
  _QWORD *i; // rdx
  struct NDIS_PD_BM_DOMAIN *result; // rax

  for ( i = *(_QWORD **)(*(_QWORD *)&qword_1C00F5708 + 8240LL); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(*(_QWORD *)&qword_1C00F5708 + 8240LL) )
    {
      return 0LL;
    }
    result = (struct NDIS_PD_BM_DOMAIN *)(i - 1);
    if ( *((_DWORD *)i + 4) == a1 )
    {
      break;
    }
  }
  ++*(_DWORD *)result;
  return result;
}
