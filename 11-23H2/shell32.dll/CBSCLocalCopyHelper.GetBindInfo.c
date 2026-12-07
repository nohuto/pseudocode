/*
 * XREFs of ?GetBindInfo@CBSCLocalCopyHelper@@UEAAJPEAKPEAU_tagBINDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBSCLocalCopyHelper::GetBindInfo(
        CBSCLocalCopyHelper *this,
        unsigned int *a2,
        struct _tagBINDINFO *a3)
{
  if ( *((_DWORD *)this + 12) && a3 )
  {
    a3->dwOptions = 1;
  }
  if ( a2 )
  {
    *a2 = 524800;
  }
  return 0LL;
}
