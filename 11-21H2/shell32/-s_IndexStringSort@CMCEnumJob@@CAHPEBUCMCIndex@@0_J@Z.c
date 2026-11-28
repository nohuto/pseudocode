/*
 * XREFs of ?s_IndexStringSort@CMCEnumJob@@CAHPEBUCMCIndex@@0_J@Z @ 0x1805070E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMCEnumJob::s_IndexStringSort(_QWORD *p1, _QWORD *p2, LPARAM lParam)
{
  const WCHAR *lpString2; // rbx
  const WCHAR *v4; // rdi
  LCID ThreadLocale; // eax

  lpString2 = (const WCHAR *)p2[1];
  v4 = (const WCHAR *)p1[1];
  ThreadLocale = GetThreadLocale();
  return (unsigned int)(CompareStringW(ThreadLocale, 1u, v4, -1, lpString2, -1) - 2);
}
