/*
 * XREFs of ?CanContinue@CMCJob@@IEAAHXZ @ 0x18059C7B8
 * Callers:
 *     ?SendResults@CMCJob@@IEAAJI_K_J@Z @ 0x18059D4BC (-SendResults@CMCJob@@IEAAJI_K_J@Z.c)
 *     ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ @ 0x18059DEF4 (-_ExtractCandidates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ @ 0x18059E0F4 (-_GenerateIndex@CMCEnumJob@@AEAAJXZ.c)
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x18059E290 (-_GetMatches@CMCSearchJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x18059E62C (-_RemoveDuplicates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x18059E730 (-_RemoveDuplicates@CMCSearchJob@@AEAAJXZ.c)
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
