/*
 * XREFs of ?CanContinue@CMCJob@@IEAAHXZ @ 0x180504D88
 * Callers:
 *     ?SendResults@CMCJob@@IEAAJI_K_J@Z @ 0x180505A34 (-SendResults@CMCJob@@IEAAJI_K_J@Z.c)
 *     ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ @ 0x180506474 (-_ExtractCandidates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x180506674 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x180506808 (-_GetMatches@CMCSearchJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x180506B94 (-_RemoveDuplicates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x180506C9C (-_RemoveDuplicates@CMCSearchJob@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMCJob::CanContinue(CMCJob *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 11);
  if ( v1 )
  {
    v1 = WaitForSingleObject(*((HANDLE *)this + 3), 0) != 0;
    *((_DWORD *)this + 11) = v1;
  }
  return v1;
}
