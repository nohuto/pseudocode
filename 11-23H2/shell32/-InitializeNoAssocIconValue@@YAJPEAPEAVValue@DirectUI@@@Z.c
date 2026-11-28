/*
 * XREFs of ?InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z @ 0x180587B30
 * Callers:
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x18058C348 (-_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUI.c)
 * Callees:
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180586F40 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall InitializeNoAssocIconValue(struct DirectUI::Value **a1)
{
  enum SHSTOCKICONID v2; // ecx
  int BitmapForCachedStockIcon; // edi
  struct DirectUI::Value *Graphic; // rax
  HGDIOBJ ho; // [rsp+40h] [rbp+8h] BYREF
  struct tagSIZE v7; // [rsp+48h] [rbp+10h] BYREF

  *a1 = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
  v7.cx = 64;
  v7.cy = 64;
  BitmapForCachedStockIcon = GetBitmapForCachedStockIcon(v2, &v7, (HBITMAP *)&ho);
  if ( BitmapForCachedStockIcon >= 0 )
  {
    Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
    *a1 = Graphic;
    if ( !Graphic )
      *a1 = DirectUI::Value::CreateGraphic((HBITMAP)ho, 0, 0xFFFFFFFF, 0, 0, 0);
    if ( !*a1 )
    {
      DeleteObject(ho);
      BitmapForCachedStockIcon = -2147024882;
      *a1 = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
    }
  }
  return (unsigned int)BitmapForCachedStockIcon;
}
