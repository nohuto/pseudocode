/*
 * XREFs of ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z
 * Callers:
 *     ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??3@YAXPEAX_K@Z
 */

CMenuStaticToolbar::CMenuStaticData *__fastcall CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(
        CMenuStaticToolbar::CMenuStaticData *this)
{
  SafeRelease<IUnknown>((__int64 *)this);
  operator delete(this);
  return this;
}
