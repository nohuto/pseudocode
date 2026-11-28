/*
 * XREFs of CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8e19a4a6e39738c2af61e80f31649a48___ @ 0x1802588BC
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18026BF24 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8e19a4a6e39738c2af61e80f31649a48___(
        __int64 a1,
        DirectUI::Element **a2)
{
  DirectUI::Element *v2; // rbx

  v2 = *a2;
  DirectUI::Element::SetVisible(*a2, 0);
  DirectUI::Element::SetLayoutPos(v2, -3);
  return 1LL;
}
