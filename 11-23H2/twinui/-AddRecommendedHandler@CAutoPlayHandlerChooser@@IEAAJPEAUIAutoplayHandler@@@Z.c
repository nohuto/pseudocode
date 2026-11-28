/*
 * XREFs of ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x180197820
 * Callers:
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x180199CB0 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801A3598 (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     SHFormatResMessageArgAlloc @ 0x18011AB68 (SHFormatResMessageArgAlloc.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x18019A458 (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddRecommendedHandler(
        CAutoPlayHandlerChooser *this,
        struct IAutoplayHandler *a2)
{
  int v4; // ebx
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v4 = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9913LL, (__int64)&pv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(CAutoPlayHandlerChooser *, struct IAutoplayHandler *, LPVOID, _QWORD))(*(_QWORD *)this + 136LL))(
           this,
           a2,
           pv,
           0LL);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, const wchar_t *, _QWORD))(*(_QWORD *)this + 280LL))(
        this,
        L"Recommended",
        0LL);
      CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(this);
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *))(*(_QWORD *)this + 160LL))(this);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
