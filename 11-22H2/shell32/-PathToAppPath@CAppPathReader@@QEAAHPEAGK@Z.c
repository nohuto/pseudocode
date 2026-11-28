/*
 * XREFs of ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x18002AA1C
 * Callers:
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x1800293D4 (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 *     ?_EvaluateRelative@@YAJPEBGPEAGK@Z @ 0x18002A550 (-_EvaluateRelative@@YAJPEBGPEAGK@Z.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800B0700 (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1802B6CC0 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 * Callees:
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x18002AA80 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CAppPathReader::PathToAppPath(CAppPathReader *this, unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (int)CAppPathReader::GetStringValue(this, 0LL, a2, 0x104u) >= 0 )
  {
    StrTrimW(a2, L" ");
    PathUnquoteSpacesW(a2);
    return 1;
  }
  return v3;
}
