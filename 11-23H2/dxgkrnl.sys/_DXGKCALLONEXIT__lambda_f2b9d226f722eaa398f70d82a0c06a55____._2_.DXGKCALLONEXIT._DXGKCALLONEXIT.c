/*
 * XREFs of _DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callers:
 *     ?StartVSync@BLTQUEUE_REMOTE_VSYNC_SOURCE@@UEAAJU_D3DDDI_RATIONAL@@I@Z
 * Callees:
 *     ?LogStartStatus@BLTQUEUE_REMOTE_VSYNC_SOURCE@@AEAAXJW4StartExitReason@1@@Z
 */

void __fastcall DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    BLTQUEUE_REMOTE_VSYNC_SOURCE::LogStartStatus(*(_QWORD *)(a1 + 8), **(_DWORD **)(a1 + 8), **(_DWORD **)(a1 + 16));
  }
}
