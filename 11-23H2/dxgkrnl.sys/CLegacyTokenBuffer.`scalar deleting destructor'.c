/*
 * XREFs of ??_GCLegacyTokenBuffer@@AEAAPEAXI@Z
 * Callers:
 *     ?DeleteAllLegacyTokenBuffers@CTokenManager@@IEAAXXZ
 *     ?Retire@CCompositionFrame@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 *     ?ReturnLegacyTokenBuffer@CTokenManager@@QEAAXPEAVCLegacyTokenBuffer@@@Z
 * Callees:
 *     ?Reset@CLegacyTokenBuffer@@IEAAXXZ
 */

CLegacyTokenBuffer *__fastcall CLegacyTokenBuffer::`scalar deleting destructor'(CLegacyTokenBuffer *P)
{
  CLegacyTokenBuffer::Reset(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
