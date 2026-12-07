/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBGAEAPEAUHWND__@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBGAEAPEAUHWND__@@@Z
 * Callees:
 *     ??0CSourceViewSizePreference@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCSourceViewSizePreference@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ * &>(
        __int64 *a1,
        int *a2,
        __int64 *a3,
        __int64 *a4)
{
  CSourceViewSizePreference *v8; // rax
  int v9; // edi
  CSourceViewSizePreference *v10; // rax
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // r8
  int v14; // edx
  CSourceViewSizePreference *v16; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CSourceViewSizePreference *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v16);
    return (unsigned int)v9;
  }
  v10 = CSourceViewSizePreference::CSourceViewSizePreference(v8);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<CSourceViewSizePreference>::Attach(&v17, (__int64)v10);
  v11 = *a4;
  v12 = v17;
  v13 = *a3;
  v14 = *a2;
  v16 = 0LL;
  v9 = CSourceViewSizePreference::RuntimeClassInitialize(v17, v14, v13, v11, 0LL);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    goto LABEL_5;
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  }
  *a1 = v12;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  return 0LL;
}
