/*
 * XREFs of ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x1805E3E30
 * Callers:
 *     ?_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AEAAHXZ @ 0x18037ABB0 (-_GetPrintOverlayXOffset@COperationStatusTileRateChart@@AEAAHXZ.c)
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1805E3E6C (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ @ 0x18036DF44 (--1CValuePtr@@QEAA@XZ.c)
 */

struct tagSIZE __fastcall DUI_GetElementExtent(struct DirectUI::Element *a1)
{
  __int64 v1; // rbx
  struct DirectUI::Value *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v1 = (__int64)*DirectUI::Element::GetExtent(a1, &v3);
  CValuePtr::~CValuePtr(&v3);
  return (struct tagSIZE)v1;
}
