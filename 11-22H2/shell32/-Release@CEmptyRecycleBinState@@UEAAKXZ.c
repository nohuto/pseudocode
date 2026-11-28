/*
 * XREFs of ?Release@CEmptyRecycleBinState@@UEAAKXZ @ 0x18040E730
 * Callers:
 *     CEmptyRecycleBinState_CreateInstance @ 0x180410910 (CEmptyRecycleBinState_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CEmptyRecycleBinState::Release(CEmptyRecycleBinState *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CEmptyRecycleBinState::`vftable';
    operator delete(this);
  }
  return v1;
}
