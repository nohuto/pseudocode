/*
 * XREFs of ?Release@CAutoPlayDirect@@UEAAKXZ @ 0x18035E170
 * Callers:
 *     CAutoPlayDirect_CreateInstance @ 0x180363420 (CAutoPlayDirect_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
