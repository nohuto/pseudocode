/*
 * XREFs of ?EnsureRealization@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_SURFACE_UPDATE_@@PEAPEAVISwapChainRealization@@@Z
 * Callers:
 *     ?ProcessSurfaceUpdateInternal@CGlobalCompositionSurfaceInfo@@IEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VISwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVISwapChainRealization@@@Z
 *     ?FindRealization@CBindInfo@CGlobalCompositionSurfaceInfo@@QEBAPEAVISwapChainRealization@@I@Z
 *     ?Initialize@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::EnsureRealization(
        CGlobalCompositionSurfaceInfo *this,
        const struct CSM_SURFACE_UPDATE_ *a2,
        struct ISwapChainRealization **a3)
{
  struct ISwapChainRealization *v3; // rdi
  CGlobalCompositionSurfaceInfo::CBindInfo *v4; // rbp
  unsigned __int32 v5; // ebx
  struct ISwapChainRealization *Realization; // rax
  signed __int32 v10; // eax
  __int64 v11; // rcx
  struct ISwapChainRealization *v12; // rax
  struct ISwapChainRealization *v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0LL;
  v4 = (CGlobalCompositionSurfaceInfo *)((char *)this + 104);
  v13 = 0LL;
  v5 = 0;
  if ( *((_QWORD *)this + 16) == *((_QWORD *)a2 + 2) )
  {
    Realization = CGlobalCompositionSurfaceInfo::CBindInfo::FindRealization(
                    (CGlobalCompositionSurfaceInfo *)((char *)this + 104),
                    *((_DWORD *)a2 + 6));
    wil::com_ptr_t<ISwapChainRealization,wil::err_returncode_policy>::operator=((__int64 *)&v13, (__int64)Realization);
    v3 = v13;
  }
  if ( !v3 )
  {
    v10 = CGlobalCompositionSurfaceInfo::CBindInfo::Initialize(v4, *((_QWORD *)a2 + 2));
    v5 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0xDBu, 0LL);
    }
    else
    {
      v12 = CGlobalCompositionSurfaceInfo::CBindInfo::FindRealization(v4, *((_DWORD *)a2 + 6));
      wil::com_ptr_t<ISwapChainRealization,wil::err_returncode_policy>::operator=((__int64 *)&v13, (__int64)v12);
      v3 = v13;
    }
  }
  v13 = 0LL;
  *a3 = v3;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v13);
  return v5;
}
