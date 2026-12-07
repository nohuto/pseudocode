/*
 * XREFs of ?SaveAttributes@XDCOBJ@@AEAAHXZ
 * Callers:
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 * Callees:
 *     ?GetUserAttr@XDCOBJ@@AEAAPEAU_DC_ATTR@@XZ
 *     ?SaveAttributes@DC@@QEAAHPEAU_DC_ATTR@@@Z
 */

__int64 __fastcall XDCOBJ::SaveAttributes(XDCOBJ *this)
{
  struct _DC_ATTR *UserAttr; // rax

  if ( (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) != 0 )
  {
    return 1LL;
  }
  if ( *((_DWORD *)this + 6)
    || (UserAttr = XDCOBJ::GetUserAttr(this)) == 0LL
    || (unsigned int)DC::SaveAttributes(*(DC **)this, UserAttr) )
  {
    *(_DWORD *)(*(_QWORD *)this + 44LL) |= 2u;
    *((_DWORD *)this + 2) = 1;
    return 1LL;
  }
  return 0LL;
}
