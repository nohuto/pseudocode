/*
 * XREFs of ?_PathFindInSystem@@YAJPEBGPEAG_K@Z
 * Callers:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z
 * Callees:
 *     ?_PathFindInFolder@@YAJAEBU_GUID@@PEBGPEAG_K@Z
 */

__int64 __fastcall _PathFindInSystem(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  __int64 result; // rax

  result = _PathFindInFolder(&FOLDERID_System, a1, a2);
  if ( (int)result < 0 )
  {
    return _PathFindInFolder(&FOLDERID_Windows, a1, a2);
  }
  return result;
}
