/*
 * XREFs of ??$MakeAndInitialize@VSizeConversionViewInfo@@V1@PEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitor@@@Details@WRL@Microsoft@@YAJPEAPEAVSizeConversionViewInfo@@$$QEAPEAUIUnknown@@AEAPEAUIApplicationView@@AEAPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?ConvertForMonitorAndView@WindowSizeConverter@@UEAAJUtagSIZE@@PEAUIImmersiveMonitor@@PEAUIApplicationView@@PEAU2@@Z
 * Callees:
 *     ??0SizeConversionViewInfo@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SizeConversionViewInfo,SizeConversionViewInfo,IUnknown *,IApplicationView * &,IImmersiveMonitor * &>(
        SizeConversionViewInfo **a1,
        IUnknown **a2,
        __int64 (__fastcall ****a3)(struct IApplicationView *, GUID *, __int64 *),
        struct IImmersiveMonitor **a4)
{
  SizeConversionViewInfo *v8; // rax
  SizeConversionViewInfo *v9; // rax
  struct IImmersiveMonitor *v10; // r9
  SizeConversionViewInfo *v11; // rbx
  int v12; // edi
  SizeConversionViewInfo *v14; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (SizeConversionViewInfo *)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = SizeConversionViewInfo::SizeConversionViewInfo(v8);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((__int64 *)&v14, (__int64)v9);
    v10 = *a4;
    v11 = v14;
    v12 = SizeConversionViewInfo::RuntimeClassInitialize(v14, *a2, *a3, v10);
    if ( v12 >= 0 )
    {
      if ( v11 )
      {
        (*(void (__fastcall **)(SizeConversionViewInfo *))(*(_QWORD *)v11 + 8LL))(v11);
      }
      *a1 = v11;
      v12 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
