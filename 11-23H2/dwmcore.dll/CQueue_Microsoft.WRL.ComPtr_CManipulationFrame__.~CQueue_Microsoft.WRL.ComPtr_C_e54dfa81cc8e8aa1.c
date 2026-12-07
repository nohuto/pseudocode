/*
 * XREFs of ??1?$CQueue@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__CManipulationManager::s_InputQueue__
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?Remove@?$CQueue@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@AEAA?AV?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@_NPEAI@Z
 */

void __fastcall CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>::~CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>(
        __int64 a1)
{
  bool v2; // bl
  __int64 (__fastcall ***v3)(_QWORD); // [rsp+30h] [rbp+8h] BYREF

  do
  {
    CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>::Remove(a1, &v3, 1, 0LL);
    v2 = v3 != 0LL;
    Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v3);
  }
  while ( v2 );
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
}
