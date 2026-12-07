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

__int64 __fastcall WindowMatchesDCE(struct tagWND *const a1, const struct tagDCE *a2, __int64 a3)
{
  int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // r9d
  __int64 v6; // r10

  LOBYTE(v3) = IsDesktopWindow((__int64)a1, a2, a3, 0LL);
  if ( v3 )
  {
    LOBYTE(v5) = v4 == *(_QWORD *)(v6 + 16);
  }
  else if ( (unsigned int)IsDescendant(v4, *(_QWORD *)(v6 + 16)) )
  {
    ++v5;
  }
  return v5;
}
