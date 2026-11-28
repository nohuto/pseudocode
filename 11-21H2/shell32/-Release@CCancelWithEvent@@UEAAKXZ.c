/*
 * XREFs of ?Release@CCancelWithEvent@@UEAAKXZ @ 0x18052EB90
 * Callers:
 *     ?CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18052E9C4 (-CCancelWithEvent_CreateInstance@@YAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCancelWithEvent@@AEAA@XZ @ 0x18052E994 (--1CCancelWithEvent@@AEAA@XZ.c)
 */

__int64 __fastcall CCancelWithEvent::Release(CCancelWithEvent *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CCancelWithEvent::~CCancelWithEvent(this);
    operator delete(this);
  }
  return v2;
}
