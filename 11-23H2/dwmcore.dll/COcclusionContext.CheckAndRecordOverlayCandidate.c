/*
 * XREFs of ?CheckAndRecordOverlayCandidate@COcclusionContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callers:
 *     ?AddOcclusionInformation@CCompositionSurfaceBitmap@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CSurfaceBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VIBitmapRealization@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@PEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall COcclusionContext::CheckAndRecordOverlayCandidate(
        __int64 a1,
        struct CVisual *a2,
        const struct CCompositionSurfaceInfo *a3,
        CMILMatrix *a4,
        CShape *a5,
        int a6)
{
  unsigned __int32 v6; // ebp
  __int64 v10; // rax
  int (__fastcall ***v11)(_QWORD, GUID *, struct ISwapChainRealization **); // rcx
  COverlayContext **v13; // rdi
  COverlayContext **v14; // r14
  int v15; // ebx
  CShape *v16; // r15
  signed __int32 v17; // eax
  __int64 v18; // rcx
  __int64 v19; // [rsp+38h] [rbp-50h]
  _QWORD v20[9]; // [rsp+40h] [rbp-48h] BYREF
  struct ISwapChainRealization *v22; // [rsp+A0h] [rbp+18h] BYREF

  v6 = 0;
  v10 = (*(__int64 (__fastcall **)(const struct CCompositionSurfaceInfo *))(*(_QWORD *)a3 + 48LL))(a3);
  wil::com_ptr_t<IBitmapRealization,wil::err_returncode_policy>::com_ptr_t<IBitmapRealization,wil::err_returncode_policy>(
    v20,
    v10);
  if ( v20[0] )
  {
    v22 = 0LL;
    v11 = (int (__fastcall ***)(_QWORD, GUID *, struct ISwapChainRealization **))(*(int *)(*(_QWORD *)(v20[0] + 8LL)
                                                                                         + 4LL)
                                                                                + v20[0]
                                                                                + 8LL);
    if ( (**v11)(v11, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &v22) >= 0
      && ((*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v22 + 64LL))(v22)
       || (*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v22 + 88LL))(v22))
      && (!*(_DWORD *)(a1 + 1436) && (*(_DWORD *)(a1 + 304) || !*(_DWORD *)(a1 + 232))
       || (*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v22 + 72LL))(v22)) )
    {
      v13 = *(COverlayContext ***)(a1 + 1544);
      v14 = &v13[*(_QWORD *)(a1 + 1536)];
      if ( v13 != v14 )
      {
        v15 = a6;
        v16 = a5;
        while ( 1 )
        {
          if ( *((_BYTE *)*v13 + 11302) )
          {
            LODWORD(v19) = v15;
            v17 = COcclusionContext::CheckAndRecordOverlayCandidateForContext(a1, *v13, a2, a3, v22, a4, v16, v19);
            v6 = v17;
            if ( v17 < 0 )
            {
              break;
            }
          }
          if ( ++v13 == v14 )
          {
            goto LABEL_5;
          }
        }
        MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x657u, 0LL);
      }
    }
LABEL_5:
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v22);
  }
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v20);
  return v6;
}
