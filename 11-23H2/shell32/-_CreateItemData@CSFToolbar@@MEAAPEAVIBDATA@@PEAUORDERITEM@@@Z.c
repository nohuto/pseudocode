/*
 * XREFs of ?_CreateItemData@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@@Z @ 0x1801DFAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 */

struct IBDATA *__fastcall CSFToolbar::_CreateItemData(CSFToolbar *this, struct ORDERITEM *a2)
{
  struct IBDATA *result; // rax

  result = (struct IBDATA *)operator new(0x20uLL);
  if ( result )
  {
    *((_DWORD *)result + 2) = 1;
    *(_QWORD *)result = &IBDATA::`vftable';
    *((_QWORD *)result + 3) = a2;
  }
  return result;
}
