/*
 * XREFs of ?Release@CAutoPlayDirect@@UEAAKXZ @ 0x18030A880
 * Callers:
 *     CAutoPlayDirect_CreateInstance @ 0x18030FB20 (CAutoPlayDirect_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CAutoPlayDirect::Release(CAutoPlayDirect *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CAutoPlayDirect::`vftable';
    operator delete(this);
  }
  return v1;
}
