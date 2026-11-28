/*
 * XREFs of ?v_GetFlags@CMenuStaticToolbar@@MEAAKH@Z @ 0x180685430
 * Callers:
 *     <none>
 * Callees:
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x180684A4C (-_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z.c)
 */

struct CMenuStaticToolbar::CMenuStaticData *__fastcall CMenuStaticToolbar::v_GetFlags(CMenuStaticToolbar *this, int a2)
{
  struct CMenuStaticToolbar::CMenuStaticData *result; // rax

  result = CMenuStaticToolbar::_IDToData(this, a2);
  if ( result )
    return (struct CMenuStaticToolbar::CMenuStaticData *)*((unsigned int *)result + 2);
  return result;
}
