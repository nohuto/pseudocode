/*
 * XREFs of ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z
 * Callers:
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z
 * Callees:
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z
 */

__int64 __fastcall CAppPathReader::PathToAppPath(HKEY *this, unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( CAppPathReader::GetStringValue(this, 0LL, a2, 0x104u) >= 0 )
  {
    StrTrimW(a2, L" ");
    PathUnquoteSpacesW(a2);
    return 1;
  }
  return v3;
}
