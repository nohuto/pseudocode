/*
 * XREFs of ImageList_CoCreateInstance @ 0x1800CE2B0
 * Callers:
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x1800CE008 (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     CreateSingleIconImageList @ 0x180168302 (CreateSingleIconImageList.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BEB30 (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1803036D4 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x180305760 (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  __int64 (__fastcall *v4)(const IID *const, _QWORD, const IID *const, void **); // rax

  v4 = (__int64 (__fastcall *)(const IID *const, _QWORD, const IID *const, void **))qword_180755B80;
  if ( qword_180755B80 == -1 )
  {
    GetProcFromComCtl32(&qword_180755B80, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(const IID *const, _QWORD, const IID *const, void **))qword_180755B80;
  }
  if ( v4 )
    return v4(rclsid, 0LL, riid, ppv);
  else
    return -2147467259;
}
