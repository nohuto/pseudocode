/*
 * XREFs of PpmInstallNewIdleDomains
 * Callers:
 *     <none>
 * Callees:
 *     KiCopyAffinityEx
 *     memset
 */

__int64 __fastcall PpmInstallNewIdleDomains(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  unsigned int v3; // esi
  int v5; // eax
  unsigned int v6; // r15d
  _KSTATIC_AFFINITY_BLOCK *v7; // rdi

  v2 = *(_QWORD *)(a1 + 33600);
  v3 = 0;
  if ( v2 && (v5 = *(_DWORD *)(v2 + 40), v5 == *(_DWORD *)(a2 + 4)) )
  {
    v6 = 0;
    if ( v5 )
    {
      do
      {
        v7 = (_KSTATIC_AFFINITY_BLOCK *)(344LL * v6 + v2 + 1112);
        *(_QWORD *)&v7->KeFlushTbAffinity.Count = 2097153LL;
        memset(&v7->KeSyncContextAffinity.8, 0, sizeof(v7->KeSyncContextAffinity.8));
        KiCopyAffinityEx(v7, v7->KeFlushTbAffinity.Size, (unsigned __int16 *)(264LL * v6++ + a2 + 272));
      }
      while ( v6 < *(_DWORD *)(v2 + 40) );
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
