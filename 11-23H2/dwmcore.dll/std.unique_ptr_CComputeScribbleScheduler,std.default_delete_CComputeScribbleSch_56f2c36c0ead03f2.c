/*
 * XREFs of ??1?$unique_ptr@VCComputeScribbleScheduler@@U?$default_delete@VCComputeScribbleScheduler@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?Create@CComputeScribbleScheduler@@SAJPEAUIDXGIOutputDWM@@PEAUID3D12CommandQueue@@PEAUIDCompositionDirectInkSuperWetRenderer@@PEAUIDCompositionDirectInkCommunicationPartner@@PEAVCLegacySwapChain@@PEAPEAV1@@Z
 * Callees:
 *     ??1CComputeScribbleScheduler@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<CComputeScribbleScheduler>::~unique_ptr<CComputeScribbleScheduler>(
        CComputeScribbleScheduler **a1)
{
  CComputeScribbleScheduler *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CComputeScribbleScheduler::~CComputeScribbleScheduler(*a1);
    operator delete(v1);
  }
}
