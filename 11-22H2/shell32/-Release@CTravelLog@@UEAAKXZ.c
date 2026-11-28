/*
 * XREFs of ?Release@CTravelLog@@UEAAKXZ @ 0x180052D90
 * Callers:
 *     CTravelLog_CreateInstance @ 0x180052B90 (CTravelLog_CreateInstance.c)
 *     ?Release@CTravelLog@@W7EAAKXZ @ 0x1801760F0 (-Release@CTravelLog@@W7EAAKXZ.c)
 *     ?Release@CTravelLog@@WBA@EAAKXZ @ 0x180176110 (-Release@CTravelLog@@WBA@EAAKXZ.c)
 *     ??1CEnumEntry@@IEAA@XZ @ 0x1804806E8 (--1CEnumEntry@@IEAA@XZ.c)
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180480A00 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 * Callees:
 *     ??1CTravelLog@@IEAA@XZ @ 0x180052D44 (--1CTravelLog@@IEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
