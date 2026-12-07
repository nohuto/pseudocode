/*
 * XREFs of ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z
 * Callees:
 *     ??0CSourceViewSizePreference@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCSourceViewSizePreference@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CSourceViewSizePreference@@QEAAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
        __int64 *a1,
        int *a2,
        __int64 a3,
        __int64 *a4)
{
  CSourceViewSizePreference *v8; // rax
  int v9; // edi
  CSourceViewSizePreference *v10; // rax
  __int64 v11; // r9
  __int64 v12; // rbx
  int v13; // edx
  CSourceViewSizePreference *v15; // [rsp+30h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CSourceViewSizePreference *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v15);
    return (unsigned int)v9;
  }
  v10 = CSourceViewSizePreference::CSourceViewSizePreference(v8);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<CSourceViewSizePreference>::Attach(&v16, (__int64)v10);
  v11 = *a4;
  v12 = v16;
  v13 = *a2;
  v15 = 0LL;
  v9 = CSourceViewSizePreference::RuntimeClassInitialize(v16, v13, a3, v11, 0LL);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    goto LABEL_5;
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  }
  *a1 = v12;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  return 0LL;
}
