/*
 * XREFs of ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x1801661A0
 * Callers:
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x180168690 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x180171F48 (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x180168E38 (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 *     SHFormatResMessageArgAlloc @ 0x1803FBD0C (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddRecommendedHandler(
        CAutoPlayHandlerChooser *this,
        struct IAutoplayHandler *a2)
{
  int v4; // ebx
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v4 = SHFormatResMessageArgAlloc(&_ImageBase, 9913LL, &pv);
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
