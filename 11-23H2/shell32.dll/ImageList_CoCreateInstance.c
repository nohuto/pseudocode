/*
 * XREFs of ImageList_CoCreateInstance
 * Callers:
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z
 *     CreateSingleIconImageList
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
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
  {
    return v4(rclsid, 0LL, riid, ppv);
  }
  else
  {
    return -2147467259;
  }
}
