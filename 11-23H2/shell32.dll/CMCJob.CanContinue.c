/*
 * XREFs of ?CanContinue@CMCJob@@IEAAHXZ
 * Callers:
 *     ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ
 *     ?_GenerateIndex@CMCEnumJob@@AEAAJXZ
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ
 *     ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ
 *     ?SendResults@CMCJob@@IEAAJI_K_J@Z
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
