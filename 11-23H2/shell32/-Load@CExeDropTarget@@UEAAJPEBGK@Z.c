/*
 * XREFs of ?Load@CExeDropTarget@@UEAAJPEBGK@Z @ 0x18006D1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExeDropTarget::Load(CExeDropTarget *this, const unsigned __int16 *a2)
{
  return StringCchCopyW((unsigned __int16 *)this + 18, 0x104uLL, a2);
}
