/*
 * XREFs of ?W32kCddClipRegionApiExt@@YAHQEAX0PEBU_CLIPOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall W32kCddClipRegionApiExt(void *const a1, void *const a2, const struct _CLIPOBJ *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( qword_1C028C5F0 && (int)qword_1C028C5F0() >= 0 && qword_1C028C5F8 )
  {
    return (unsigned int)qword_1C028C5F8(a1, a2, a3);
  }
  return v3;
}
