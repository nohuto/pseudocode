/*
 * XREFs of ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTitleBarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z @ 0x180201F40
 * Callers:
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802024B0 (-CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CTitleBarInvoker@@QEAA@XZ @ 0x1802021BC (--0CTitleBarInvoker@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z @ 0x1803FA764 (-RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTitleBarInvoker,CTitleBarInvoker,enum EDGEUI_COMPONENT &,IRudeWindowManager * &>(
        CTitleBarInvoker **a1,
        unsigned int *a2,
        _QWORD *a3)
{
  CTitleBarInvoker *v6; // rax
  int v7; // esi
  CTitleBarInvoker *v8; // rdi
  CTitleBarInvoker *v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v6 = (CTitleBarInvoker *)operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  if ( v6 )
  {
    v8 = CTitleBarInvoker::CTitleBarInvoker(v6);
    v10 = v8;
    v11 = 0LL;
    v7 = CEdgeInvoker::RuntimeClassInitialize(v8, *a2, *a3);
    if ( v7 >= 0 )
    {
      if ( v8 )
        (*(void (__fastcall **)(CTitleBarInvoker *))(*(_QWORD *)v8 + 8LL))(v8);
      *a1 = v8;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
