/*
 * XREFs of ?DUI_BubbleGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@0H@Z @ 0x18040DDD8
 * Callers:
 *     ?_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180184258 (-_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

struct DirectUI::Element *__fastcall DUI_BubbleGetAdjacent(struct DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  __int64 v4; // rsi
  struct DirectUI::Element *Parent; // rbx
  struct DirectUI::Element *v6; // rdx
  _BYTE v8[40]; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::NavReference::Init((DirectUI::NavReference *)v8, a1, 0LL);
  v4 = 0LL;
  Parent = a1;
  do
  {
    if ( !Parent || Parent == a2 )
      break;
    v6 = Parent == a1 ? Parent : DirectUI::Element::GetImmediateChild(Parent, a1);
    v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, __int64, _BYTE *, int))(*(_QWORD *)Parent + 152LL))(
           Parent,
           v6,
           12LL,
           v8,
           1);
    Parent = DirectUI::Element::GetParent(Parent);
  }
  while ( !v4 );
  return (struct DirectUI::Element *)v4;
}
