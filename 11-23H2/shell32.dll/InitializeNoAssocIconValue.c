/*
 * XREFs of ?InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z
 * Callers:
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z
 * Callees:
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 */

__int64 __fastcall InitializeNoAssocIconValue(struct DirectUI::Value **a1)
{
  enum SHSTOCKICONID v2; // ecx
  __int64 v3; // rdx
  int BitmapForCachedStockIcon; // edi
  struct DirectUI::Value *Graphic; // rax
  __int64 v7; // [rsp+20h] [rbp-18h]
  __int64 v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+28h] [rbp-10h]
  __int64 v10; // [rsp+28h] [rbp-10h]
  HGDIOBJ ho; // [rsp+40h] [rbp+8h] BYREF
  struct tagSIZE v12; // [rsp+48h] [rbp+10h] BYREF

  *a1 = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
  v12.cx = 64;
  v12.cy = 64;
  BitmapForCachedStockIcon = GetBitmapForCachedStockIcon(v2, &v12, (HBITMAP *)&ho);
  if ( BitmapForCachedStockIcon >= 0 )
  {
    LOBYTE(v9) = 0;
    LOBYTE(v3) = 2;
    LOBYTE(v7) = 0;
    Graphic = (struct DirectUI::Value *)DirectUI::Value::CreateGraphic((__int64)ho, v3, 0xFFFFFFFFLL, 0LL, v7, v9);
    *a1 = Graphic;
    if ( !Graphic )
    {
      LOBYTE(v10) = 0;
      LOBYTE(v8) = 0;
      *a1 = (struct DirectUI::Value *)DirectUI::Value::CreateGraphic((__int64)ho, 0LL, 0xFFFFFFFFLL, 0LL, v8, v10);
    }
    if ( !*a1 )
    {
      DeleteObject(ho);
      BitmapForCachedStockIcon = -2147024882;
      *a1 = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
    }
  }
  return (unsigned int)BitmapForCachedStockIcon;
}
