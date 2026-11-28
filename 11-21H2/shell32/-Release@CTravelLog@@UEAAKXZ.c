/*
 * XREFs of ?Release@CTravelLog@@UEAAKXZ @ 0x18007D8D0
 * Callers:
 *     CTravelLog_CreateInstance @ 0x18007D7C0 (CTravelLog_CreateInstance.c)
 *     ?Release@CTravelLog@@W7EAAKXZ @ 0x180140DA0 (-Release@CTravelLog@@W7EAAKXZ.c)
 *     ?Release@CTravelLog@@WBA@EAAKXZ @ 0x180140DC0 (-Release@CTravelLog@@WBA@EAAKXZ.c)
 *     ??1CEnumEntry@@IEAA@XZ @ 0x1803FAFF0 (--1CEnumEntry@@IEAA@XZ.c)
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1803FB370 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 * Callees:
 *     ??1CTravelLog@@IEAA@XZ @ 0x18002DEC4 (--1CTravelLog@@IEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CTravelLog::Release(CTravelLog *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CTravelLog::~CTravelLog(this);
    operator delete(this, 0x48uLL);
  }
  return v2;
}
