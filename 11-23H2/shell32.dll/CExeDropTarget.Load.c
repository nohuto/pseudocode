/*
 * XREFs of ?Load@CExeDropTarget@@UEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CExeDropTarget::Load(CExeDropTarget *this, char *a2)
{
  return StringCchCopyW((char *)this + 36, 260LL, a2);
}
