/*
 * XREFs of _lambda_4832b4d1665146efa32a4ac58052b304_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4832b4d1665146efa32a4ac58052b304___::Run
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_4832b4d1665146efa32a4ac58052b304_::operator()(DWORD *a1)
{
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, GUID *, GUID *, IUnknown **); // rbx
  _QWORD Parameter[5]; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *pUnk; // [rsp+60h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, a1[2]);
  pUnk = 0LL;
  v2 = *(_QWORD *)a1;
  v3 = *(int (__fastcall **)(__int64, GUID *, GUID *, IUnknown **))(**(_QWORD **)a1 + 24LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&pUnk);
  if ( v3(v2, &IID_IRealmActivationHistory, &GUID_67136e8b_6914_43f0_8f25_05619927d22e, &pUnk) >= 0 )
  {
    CoAllowSetForegroundWindow(pUnk, 0LL);
    ((void (__fastcall *)(IUnknown *, __int64))pUnk->lpVtbl[1].QueryInterface)(pUnk, 0xFFFFLL);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&pUnk);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
}
