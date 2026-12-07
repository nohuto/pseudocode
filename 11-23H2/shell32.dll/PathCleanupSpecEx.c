/*
 * XREFs of PathCleanupSpecEx
 * Callers:
 *     ?_BuildLinkName@@YAXPEAGIPEBG1H@Z
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z
 * Callees:
 *     PathCleanupSpec
 *     PathTruncateKeepExtension
 */

__int64 __fastcall PathCleanupSpecEx(const WCHAR *a1, WCHAR *a2)
{
  unsigned int v4; // ebx

  v4 = PathCleanupSpec(a1, a2);
  if ( (v4 & 0x80000008) != 0 && a1 && (unsigned int)PathTruncateKeepExtension((__int64)a1, a2) )
  {
    return v4 & 0x7FFFFFF3 | 4;
  }
  return v4;
}
