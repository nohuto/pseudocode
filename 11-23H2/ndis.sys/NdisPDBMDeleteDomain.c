/*
 * XREFs of ?NdisPDBMDeleteDomain@@YAXPEAUNDIS_PD_BM_DOMAIN_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NdisPDBMDeleteDomain(struct NDIS_PD_BM_DOMAIN_HANDLE__ *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'mADN');
  }
}
