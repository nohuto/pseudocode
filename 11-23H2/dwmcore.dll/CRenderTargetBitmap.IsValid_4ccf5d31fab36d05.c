/*
 * XREFs of ?IsValid@CRenderTargetBitmap@@UEBAJXZ
 * Callers:
 *     ?FinalRelease@CScratchRenderTargetBitmap@@UEAAXXZ
 *     ?FindMatchingBitmap@CRenderTargetBitmapCache@@AEAA_NAEBUD2D_SIZE_U@@W4DXGI_FORMAT@@_N2PEAPEAVCScratchRenderTargetBitmap@@@Z
 *     ?IsValid@CRenderTargetBitmap@@$4PPPPPPPM@7EBAJXZ
 *     ?IsValid@CRenderTargetBitmap@@$4PPPPPPPM@A@EBAJXZ
 *     ?IsValid@CRenderTargetBitmap@@$4PPPPPPPM@BI@EBAJXZ
 *     ?IsValid@CRenderTargetBitmap@@$4PPPPPPPM@CA@EBAJXZ
 *     ?UpdateDecodeBitmap@CDxHandleAdvancedDirectFlipBitmapRealization@@IEAAJXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRenderTargetBitmap::IsValid(CRenderTargetBitmap *this)
{
  __int64 v1; // rdx
  __int64 (__fastcall ***v2)(_QWORD); // rcx

  v1 = *((_QWORD *)this - 7);
  if ( !v1 )
  {
    return 2291674884LL;
  }
  v2 = (__int64 (__fastcall ***)(_QWORD))(v1 + 8 + *(int *)(*(_QWORD *)(v1 + 8) + 8LL));
  return (**v2)(v2);
}
