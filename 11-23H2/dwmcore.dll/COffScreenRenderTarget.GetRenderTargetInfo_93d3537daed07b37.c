/*
 * XREFs of ?GetRenderTargetInfo@COffScreenRenderTarget@@UEBA?AVRenderTargetInfo@@XZ
 * Callers:
 *     ?GetRenderTargetInfo@COffScreenRenderTarget@@$4PPPPPPPM@A@EBA?AVRenderTargetInfo@@XZ
 *     ?GetRenderTargetInfo@COffScreenRenderTarget@@$4PPPPPPPM@BAA@EBA?AVRenderTargetInfo@@XZ
 *     ?GetRenderTargetInfo@COffScreenRenderTarget@@$4PPPPPPPM@BBI@EBA?AVRenderTargetInfo@@XZ
 *     ?GetRenderTargetInfo@COffScreenRenderTarget@@$4PPPPPPPM@DI@EBA?AVRenderTargetInfo@@XZ
 *     ?GetRenderTargetInfo@COffScreenRenderTarget@@$4PPPPPPPM@GI@EBA?AVRenderTargetInfo@@XZ
 *     ?GetRenderTargetInfo@COffScreenRenderTarget@@$4PPPPPPPM@MI@EBA?AVRenderTargetInfo@@XZ
 * Callees:
 *     ?GetPrimaryAdapterLuid@CDisplayManager@@QEAA?AU_LUID@@XZ
 */

__int64 __fastcall COffScreenRenderTarget::GetRenderTargetInfo(_RTL_CRITICAL_SECTION *a1, __int64 a2)
{
  CDisplayManager::GetPrimaryAdapterLuid(a1, (struct _LUID *)a2);
  *(_DWORD *)(a2 + 8) = DisplayId::None;
  *(_QWORD *)(a2 + 12) = 0LL;
  *(_BYTE *)(a2 + 20) = 0;
  return a2;
}
