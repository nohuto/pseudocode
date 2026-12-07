/*
 * XREFs of ?Release@CTravelLog@@UEAAKXZ
 * Callers:
 *     ??1CEnumEntry@@IEAA@XZ
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z
 *     ?Release@CTravelLog@@W7EAAKXZ
 *     ?Release@CTravelLog@@WBA@EAAKXZ
 *     CTravelLog_CreateInstance
 * Callees:
 *     ??1CTravelLog@@IEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CTravelLog::Release(CTravelLog *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CTravelLog::~CTravelLog(this);
    operator delete(this);
  }
  return v2;
}
