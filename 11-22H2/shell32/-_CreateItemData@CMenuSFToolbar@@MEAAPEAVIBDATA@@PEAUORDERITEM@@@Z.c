/*
 * XREFs of ?_CreateItemData@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@@Z @ 0x180680DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 */

struct IBDATA *__fastcall CMenuSFToolbar::_CreateItemData(CMenuSFToolbar *this, struct ORDERITEM *a2)
{
  struct IBDATA *result; // rax

  result = (struct IBDATA *)operator new(0x28uLL);
  if ( result )
  {
    *((_QWORD *)result + 4) = 0LL;
    *(_QWORD *)result = &CMenuData::`vftable';
    *((_DWORD *)result + 2) = 1;
    *((_QWORD *)result + 3) = a2;
  }
  return result;
}
