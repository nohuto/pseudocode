/*
 * XREFs of ?NeedSearch@CMCJobManager@@QEAAHPEBG@Z
 * Callers:
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMCJobManager::NeedSearch(CMCJobManager *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  const WCHAR *v4; // rdx

  v3 = 0;
  v4 = (const WCHAR *)*((_QWORD *)this + 8);
  if ( !v4 || StrCmpIW(a2, v4) )
  {
    return 1;
  }
  return v3;
}
