/*
 * XREFs of ?Release@CPropertyUI@@UEAAKXZ @ 0x1801CA6F0
 * Callers:
 *     CPropertyUI_CreateInstance @ 0x1804C3940 (CPropertyUI_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CPropertyUI::Release(CPropertyUI *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CPropertyUI::`vftable';
    operator delete(this);
  }
  return v1;
}
