/*
 * XREFs of ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802C2330
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180100FBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802B90D0 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x1802C2690 (-_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPoint@Geometry@@@.c)
 *     ?_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802C281C (-_ReplaceElementWithPlaceholder@CAppListTileRearrangeBehavior@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x1803F4590 (-GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::StartRearrange(__int64 a1, _QWORD *a2, int a3, char a4)
{
  DirectUI::Value **v8; // rax
  struct DirectUI::Element *v9; // rdx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v11; // rbx
  DirectUI::Element *v12; // rdi
  unsigned int ColorFromValue; // eax
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Value *v15; // [rsp+50h] [rbp+8h] BYREF

  v8 = (DirectUI::Value **)CAppListTileRearrangeBehavior::_CalculateRearrangePoint(
                             (CAppListTileRearrangeBehavior *)a1,
                             (const struct Geometry::CPoint *)&v14);
  v9 = *(struct DirectUI::Element **)(a1 + 40);
  v15 = *v8;
  *(_QWORD *)(a1 + 156) = v15;
  if ( CAppListTileRearrangeBehavior::_ReplaceElementWithPlaceholder((CAppListTileRearrangeBehavior *)a1, v9) >= 0 )
  {
    Value = DirectUI::Element::GetValue(
              *(DirectUI::Element **)(a1 + 40),
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    v15 = 0LL;
    v11 = Value;
    CValuePtr::Release(&v15);
    v12 = *(DirectUI::Element **)(a1 + 40);
    v15 = v11;
    ColorFromValue = GetColorFromValue(v11);
    DirectUI::Element::SetBackgroundColor(v12, ColorFromValue | 0x99000000);
    CRearrangeBehavior::StartRearrange((__int64 *)a1, a2, a3, a4);
    CValuePtr::Release(&v15);
  }
}
