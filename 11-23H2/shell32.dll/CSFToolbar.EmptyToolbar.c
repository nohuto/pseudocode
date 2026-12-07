/*
 * XREFs of ?EmptyToolbar@CSFToolbar@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z
 */

void __fastcall CSFToolbar::EmptyToolbar(struct _DPA **this)
{
  if ( this[30] )
  {
    while ( CSFToolbar::InlineDeleteButton((CSFToolbar *)this, 0) )
    {
      ;
    }
  }
  OrderList_Destroy(this + 35);
  *((_DWORD *)this + 92) |= 4u;
  *((_DWORD *)this + 84) = 0;
}
