/*
 * XREFs of ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1801E0648
 * Callers:
 *     ?DUI_SetDescendentElementTextWidth@@YAXPEAVElement@DirectUI@@PEBGH@Z @ 0x1801268A4 (-DUI_SetDescendentElementTextWidth@@YAXPEAVElement@DirectUI@@PEBGH@Z.c)
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1805BB780 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1805BBCD0 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006D0D4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??1CValuePtr@@QEAA@XZ @ 0x1801B7AB2 (--1CValuePtr@@QEAA@XZ.c)
 */

void __fastcall DUI_SetAndScalePhysicalInt(
        struct DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3)
{
  float v5; // xmm6_4
  float ElementScaleFactor; // xmm0_4
  __int64 Int; // rax
  DirectUI::Value *v8; // rbx
  DirectUI::Value *v9; // [rsp+58h] [rbp+20h] BYREF

  v5 = (float)a3;
  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(a1);
  Int = DirectUI::Value::CreateInt((unsigned int)(int)(float)(v5 / ElementScaleFactor), 1LL);
  v9 = 0LL;
  v8 = (DirectUI::Value *)Int;
  CValuePtr::Release(&v9);
  v9 = v8;
  DirectUI::Element::SetValue(a1, a2, 1, v8);
  CValuePtr::~CValuePtr(&v9);
}
