/*
 * XREFs of ?HasPendingPromotion@PointerPromotion@@YAHPEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     ?HasPendingPromotion@@YAHXZ
 */

__int64 __fastcall PointerPromotion::HasPendingPromotion(PointerPromotion *this, struct tagTHREADINFO *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx

  v7 = 0;
  if ( HasPendingPromotion((__int64)this, (__int64)a2, a3) )
  {
    return *(_QWORD *)(SGDGetUserSessionState(v5, v4, v6) + 16296) == (_QWORD)this;
  }
  return v7;
}
