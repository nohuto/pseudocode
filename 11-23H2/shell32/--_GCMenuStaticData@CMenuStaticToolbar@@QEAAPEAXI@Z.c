/*
 * XREFs of ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x180684484
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180042290 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x180043C00 (-_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CMenuStaticToolbar::CMenuStaticData *__fastcall CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(
        CMenuStaticToolbar::CMenuStaticData *this)
{
  SafeRelease<IUnknown>((__int64 *)this);
  operator delete(this);
  return this;
}
