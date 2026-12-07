/*
 * XREFs of ??1?$unique_ptr@VCComputeScribbleSynchronizer@@U?$default_delete@VCComputeScribbleSynchronizer@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?Create@CComputeScribbleSynchronizer@@SAJPEAVCD3DDevice@@IPEAPEAV1@@Z
 * Callees:
 *     ??1CComputeScribbleSynchronizer@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<CComputeScribbleSynchronizer>::~unique_ptr<CComputeScribbleSynchronizer>(
        CComputeScribbleSynchronizer **a1,
        void *a2)
{
  CComputeScribbleSynchronizer *v2; // rbx

  v2 = *a1;
  if ( *a1 )
  {
    CComputeScribbleSynchronizer::~CComputeScribbleSynchronizer(*a1, a2);
    operator delete(v2);
  }
}
