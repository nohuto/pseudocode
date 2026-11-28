/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Z @ 0x1801D3C24
 * Callers:
 *     ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801D9EFC (-SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTION.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSourceViewSizePreference@@QEAA@XZ @ 0x180124ABC (--0CSourceViewSizePreference@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCSourceViewSizePreference@@@Z @ 0x180124DA4 (-Attach@-$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCSourceViewSizePreference@.c)
 *     ?RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801259AC (-RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,unsigned short const * &,HWND__ * &,IUnknown * &>(
        __int64 *a1,
        int *a2,
        const unsigned __int16 **a3,
        __int64 *a4,
        __int64 *a5)
{
  CSourceViewSizePreference *v9; // rax
  int v10; // edi
  CSourceViewSizePreference *v11; // rax
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = (CSourceViewSizePreference *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = CSourceViewSizePreference::CSourceViewSizePreference(v9);
    v15 = 0LL;
    Microsoft::WRL::ComPtr<CSourceViewSizePreference>::Attach(&v15, (__int64)v11);
    v12 = *a4;
    v13 = v15;
    v10 = CSourceViewSizePreference::RuntimeClassInitialize(v15, *a2, *a3, v12, *a5);
    if ( v10 >= 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      *a1 = v13;
      v10 = 0;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
