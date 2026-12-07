/*
 * XREFs of ?Release@CAutoPlayDirect@@UEAAKXZ
 * Callers:
 *     CAutoPlayDirect_CreateInstance
 * Callees:
 *     ??3@YAXPEAX_K@Z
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
