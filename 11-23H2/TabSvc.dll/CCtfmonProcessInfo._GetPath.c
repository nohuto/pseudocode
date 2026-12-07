/*
 * XREFs of ?_GetPath@CCtfmonProcessInfo@@MEBAHPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CCtfmonProcessInfo::_GetPath(CCtfmonProcessInfo *this, unsigned __int16 *a2, unsigned int a3)
{
  StringCchCopyW(a2, a3, (size_t *)L"ctfmon.exe");
  return 1LL;
}
