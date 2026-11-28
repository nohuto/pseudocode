/*
 * XREFs of ImageList_CoCreateInstance @ 0x18068C49C
 * Callers:
 *     CreateSingleIconImageList @ 0x1801AAA10 (CreateSingleIconImageList.c)
 *     ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1801AFD32 (-CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z.c)
 *     ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x18031810C (-_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x180359498 (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall ImageList_CoCreateInstance(
        const IID *const rclsid,
        const IUnknown *punkOuter,
        const IID *const riid,
        void **ppv)
{
  __int64 (__fastcall *v4)(const IID *const, _QWORD, const IID *const, void **); // rax

  v4 = (__int64 (__fastcall *)(const IID *const, _QWORD, const IID *const, void **))qword_180824BD8;
  if ( qword_180824BD8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180824BD8, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(const IID *const, _QWORD, const IID *const, void **))qword_180824BD8;
  }
  if ( v4 )
    return v4(rclsid, 0LL, riid, ppv);
  else
    return -2147467259;
}
