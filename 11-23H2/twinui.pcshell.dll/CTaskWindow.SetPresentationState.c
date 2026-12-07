/*
 * XREFs of ?SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SetPresentationState@III@CAppManagerTelemetry@@SAX$$QEAI00@Z
 *     ?get@?$static_lazy@VCAppManagerTelemetry@@@details@wil@@QEAAPEAVCAppManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_LL
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTaskWindow::SetPresentationState(__int64 a1, __int64 a2, int a3)
{
  void *v6; // rcx
  __int64 *v7; // rax
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rsi
  int (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  int v18; // ecx
  __int64 v20[2]; // [rsp+30h] [rbp-10h] BYREF
  int v21; // [rsp+70h] [rbp+30h] BYREF
  int v22; // [rsp+80h] [rbp+40h] BYREF
  int v23; // [rsp+88h] [rbp+48h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_LL(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_b9ee9f95e0a33febf9f86956a7a64e04_Traceguids,
      *(_DWORD *)(a1 + 136),
      a3);
  }
  v7 = wil::details::static_lazy<CAppManagerTelemetry>::get(
         (__int64)v6,
         (void (__cdecl *)())_lambda_8127ed7c5a5c4820bb697a3afc89f3a5_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v7, 0) )
  {
    v22 = a2;
    v21 = a3;
    v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
    CAppManagerTelemetry::SetPresentationState<unsigned int,unsigned int,unsigned int>(&v23, &v21, &v22);
  }
  *(_DWORD *)(a1 + 136) = a3;
  v20[0] = 0LL;
  v8 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 48);
  if ( v8 )
  {
    v9 = **v8;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v20);
    if ( v9(v8, &GUID_3b422c7e_2c2b_4e2c_81e3_49920376ed20, v20) >= 0 )
    {
      v10 = *(_DWORD *)(a1 + 136);
      if ( !v10 || (v11 = v10 - 1) == 0 || (v12 = v11 - 1) == 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20[0] + 24LL))(v20[0], 0LL, 0LL);
        return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v20);
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        v18 = v13 - 1;
        if ( !v18 )
        {
          v14 = v20[0];
          v15 = *(_QWORD *)v20[0];
          v16 = 1LL;
          goto LABEL_11;
        }
        if ( v18 != 1 )
        {
          return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v20);
        }
      }
      v14 = v20[0];
      v15 = *(_QWORD *)v20[0];
      v16 = 0LL;
LABEL_11:
      (*(void (__fastcall **)(__int64, __int64, __int64))(v15 + 24))(v14, a2, v16);
    }
  }
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v20);
}
