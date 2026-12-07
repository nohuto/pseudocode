/*
 * XREFs of ?InitializeDefaultBoundaryInertiaModifier@CMotion@@IEAAXMMMM@Z
 * Callers:
 *     ?AdvanceInertiaToTimeDefault@CMotion@@MEAAMXZ
 * Callees:
 *     ?Initialize@CScalarForce@@QEAAXW4ThresholdKind@ForceThreshold@@MMM@Z
 *     ?InternalAddRef@?$ComPtr@UIInteractionContextWrapper@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CMotion::InitializeDefaultBoundaryInertiaModifier(CMotion *this, float a2, float a3, float a4, int a5)
{
  int v5; // edx
  int v7; // xmm0_4
  int v8; // eax
  bool v9; // zf
  __int64 (__fastcall ***v10)(_QWORD); // rbx
  __int64 (__fastcall ***v11)(_QWORD); // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  v7 = a5;
  v8 = (*((float *)this + 16) >= a2) + 2;
  if ( a2 < *((float *)this + 9) )
  {
    v8 = *((float *)this + 16) >= a2;
  }
  v9 = *((_DWORD *)this + 3) == 2;
  *((_DWORD *)this + 18) = v8;
  LOBYTE(v5) = v9;
  CScalarForce::Initialize(*((_QWORD *)this + 10), v5, a2, a3, v7);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 32LL))(*((_QWORD *)this + 11));
  v11 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 10);
  v10 = v11;
  *((_DWORD *)this + 26) = 1114636288;
  Microsoft::WRL::ComPtr<IInteractionContextWrapper>::InternalAddRef(&v11);
  v11 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = v10;
  Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)&v11);
}
