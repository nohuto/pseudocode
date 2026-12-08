/*
 * XREFs of ?WindowMatchesDCE@@YAHQEAUtagWND@@PEBUtagDCE@@@Z
 * Callers:
 *     ?UnselectRedirectionBitmapsInDCEs@@YAXQEAUtagWND@@@Z
 *     ChangeRedirectionParentInDCEs
 *     UnredirectDCEs
 * Callees:
 *     _IsDescendant
 *     IsDesktopWindow
 */

__int64 __fastcall WindowMatchesDCE(struct tagWND *const a1, const struct tagDCE *a2)
{
  int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // r9d
  __int64 v5; // r10

  LOBYTE(v2) = IsDesktopWindow((__int64)a1);
  if ( v2 )
  {
    LOBYTE(v4) = v3 == *(_QWORD *)(v5 + 16);
  }
  else if ( (unsigned int)IsDescendant(v3, *(_QWORD *)(v5 + 16)) )
  {
    ++v4;
  }
  return v4;
}
