/*
 * XREFs of ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z
 * Callers:
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z
 *     ?DUI_SetDescendentElementTextWidth@@YAXPEAVElement@DirectUI@@PEBGH@Z
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ
 *     ?Release@CValuePtr@@QEAAXXZ
 */

void __fastcall DUI_SetAndScalePhysicalInt(
        struct DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3)
{
  float v5; // xmm6_4
  float ElementScaleFactor; // xmm0_4
  __int64 Int; // rax
  __int64 v8; // rbx
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v5 = (float)a3;
  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(a1);
  Int = DirectUI::Value::CreateInt((unsigned int)(int)(float)(v5 / ElementScaleFactor), 1LL);
  v9 = 0LL;
  v8 = Int;
  CValuePtr::Release((CValuePtr *)&v9);
  v9 = v8;
  DirectUI::Element::SetValue((__int64)a1, (__int64)a2, 1LL, v8);
  CValuePtr::~CValuePtr((CValuePtr *)&v9);
}
