/*
 * XREFs of ?EmptyToolbar@CSFToolbar@@UEAAXXZ @ 0x1801DF2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z @ 0x1801DF31A (-InlineDeleteButton@CSFToolbar@@IEAA_JH@Z.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180666184 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 */

void __fastcall CSFToolbar::EmptyToolbar(struct _DPA **this, int a2)
{
  if ( this[30] )
  {
    while ( CSFToolbar::InlineDeleteButton((CSFToolbar *)this, 0) )
      ;
  }
  OrderList_Destroy(this + 35, a2);
  *((_DWORD *)this + 92) |= 4u;
  *((_DWORD *)this + 84) = 0;
}
