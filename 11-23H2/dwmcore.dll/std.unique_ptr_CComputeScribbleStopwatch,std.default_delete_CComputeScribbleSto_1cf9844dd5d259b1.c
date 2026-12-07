/*
 * XREFs of ??1?$unique_ptr@VCComputeScribbleStopwatch@@U?$default_delete@VCComputeScribbleStopwatch@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?Create@CComputeScribbleStopwatch@@SAJPEAUID3D12CommandQueue@@PEAPEAV1@@Z
 * Callees:
 *     ??1CComputeScribbleStopwatch@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<CComputeScribbleStopwatch>::~unique_ptr<CComputeScribbleStopwatch>(
        CComputeScribbleStopwatch **a1)
{
  CComputeScribbleStopwatch *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CComputeScribbleStopwatch::~CComputeScribbleStopwatch(*a1);
    operator delete(v1);
  }
}
