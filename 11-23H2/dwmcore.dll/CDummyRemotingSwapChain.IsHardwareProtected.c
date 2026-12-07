/*
 * XREFs of ?IsHardwareProtected@CDummyRemotingSwapChain@@$4PPPPPPPM@A@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHardwareProtected@CD3DConstantBuffer@@UEBA_NXZ
 */

bool __fastcall CDummyRemotingSwapChain::IsHardwareProtected(__int64 a1)
{
  return CD3DConstantBuffer::IsHardwareProtected((CD3DConstantBuffer *)(a1 - *(int *)(a1 - 4)));
}
