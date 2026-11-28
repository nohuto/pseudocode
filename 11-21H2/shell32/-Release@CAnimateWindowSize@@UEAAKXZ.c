/*
 * XREFs of ?Release@CAnimateWindowSize@@UEAAKXZ @ 0x1803FDD50
 * Callers:
 *     CAnimateWindowSize_CreateInstance @ 0x1803FE130 (CAnimateWindowSize_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CAnimateWindowSize::Release(CAnimateWindowSize *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CAnimateWindowSize::`vftable';
    operator delete(this);
  }
  return v1;
}
