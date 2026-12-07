/*
 * XREFs of ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@AEAPEAUIRudeWindowManager@@@Z
 * Callers:
 *     ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CTaskbarInvoker@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTaskbarInvoker,CTaskbarInvoker,enum EDGEUI_COMPONENT &,IRudeWindowManager * &>(
        CTaskbarInvoker **a1,
        int *a2,
        __int64 **a3)
{
  CTaskbarInvoker *v6; // rax
  int v7; // edi
  CTaskbarInvoker *v8; // rbx
  int *v9; // r9
  CTaskbarInvoker *v11; // [rsp+40h] [rbp+8h] BYREF
  CTaskbarInvoker *v12; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (CTaskbarInvoker *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v6;
  v12 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v11);
    return (unsigned int)v7;
  }
  v8 = CTaskbarInvoker::CTaskbarInvoker(v6);
  v12 = v8;
  v11 = 0LL;
  v7 = CEdgeInvoker::RuntimeClassInitialize((__int64)v8, *a2, *a3, v9);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    goto LABEL_5;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(CTaskbarInvoker *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  *a1 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return 0LL;
}
