/*
 * XREFs of ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIProjectionContext@@@Z
 *     ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CProjectionManager::_RecoverProjectionAppList(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rdi
  int (__fastcall *v3)(PVOID, __int64 *); // rbx
  unsigned int i; // esi
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, _QWORD, GUID *, struct IImmersiveApplication **); // rdi
  __int64 PresentedWindowInGlom; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  ProjectionManagerTelemetry *v10; // rax
  struct IProjectionContext *v11; // rcx
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+30h] BYREF
  char v14; // [rsp+78h] [rbp+38h] BYREF
  struct IImmersiveApplication *v15; // [rsp+80h] [rbp+40h] BYREF
  struct IProjectionContext *v16; // [rsp+88h] [rbp+48h] BYREF

  Ptr = this[36].Ptr;
  v12[0] = 0LL;
  v3 = *(int (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
  if ( v3(Ptr, v12) >= 0
    && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12[0] + 24LL))(v12[0], &v13) >= 0 )
  {
    for ( i = 0; i < v13; ++i )
    {
      v5 = v12[0];
      v15 = 0LL;
      v6 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v12[0] + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      if ( v6(v5, i, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v15) >= 0
        && (*(int (__fastcall **)(struct IImmersiveApplication *, char *))(*(_QWORD *)v15 + 256LL))(v15, &v14) >= 0
        && (v14 & 2) != 0 )
      {
        v16 = 0LL;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CProjectionContext,IProjectionContext,>(&v16) >= 0 )
        {
          (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)v16 + 88LL))(
            v16,
            v15);
          if ( (int)CProjectingAppList::Add(this + 25, v16) >= 0 )
          {
            PresentedWindowInGlom = CProjectionManager::_GetPresentedWindowInGlom(v15);
            if ( ProjectionManagerTelemetry::IsEnabled(v8) )
            {
              v10 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                    v9,
                                                    (void (__cdecl *)())_lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
              ProjectionManagerTelemetry::TraceDbgMsg_(v10, L"Recovered a projected window 0x%p", PresentedWindowInGlom);
            }
          }
        }
        v11 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
}
