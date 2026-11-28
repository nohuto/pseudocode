/*
 * XREFs of ??$DPA_LocalFreeCB@U_tagDPAProfilePaths@@@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x1802EF9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DPA_LocalFreeCB<_tagDPAProfilePaths>(void *p, void *pData)
{
  LocalFree(p);
  return 1LL;
}
