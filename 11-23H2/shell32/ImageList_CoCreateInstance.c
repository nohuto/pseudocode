/*
 * XREFs of ImageList_CoCreateInstance @ 0x18068BA5C
 * Callers:
 *     CreateSingleIconImageList @ 0x1801AAE80 (CreateSingleIconImageList.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1801B01A2 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x18031791C (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x180358CA8 (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  __int64 (__fastcall *v4)(const IID *const, _QWORD, const IID *const, void **); // rax

  v4 = (__int64 (__fastcall *)(const IID *const, _QWORD, const IID *const, void **))qword_180824C00;
  if ( qword_180824C00 == -1 )
  {
    GetProcFromComCtl32(&qword_180824C00, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(const IID *const, _QWORD, const IID *const, void **))qword_180824C00;
  }
  if ( v4 )
    return v4(rclsid, 0LL, riid, ppv);
  else
    return -2147467259;
}
