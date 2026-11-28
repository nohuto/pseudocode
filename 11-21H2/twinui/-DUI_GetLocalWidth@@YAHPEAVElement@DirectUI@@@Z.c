/*
 * XREFs of ?DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z @ 0x18040B5D8
 * Callers:
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x180393910 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180167F5C (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall DUI_GetLocalWidth(struct DirectUI::Element *a1)
{
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v2; // rbx
  int v3; // eax
  DirectUI::Value *v5; // [rsp+38h] [rbp+10h] BYREF

  Value = DirectUI::Element::GetValue(
            a1,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            0LL);
  v5 = 0LL;
  v2 = Value;
  CValuePtr::Release(&v5);
  v5 = v2;
  DirectUI::Value::GetInt(v2);
  LODWORD(v2) = v3;
  CValuePtr::Release(&v5);
  return (unsigned int)v2;
}
