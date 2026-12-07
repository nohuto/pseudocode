/*
 * XREFs of ?s_IsVisibilityOverrideOn@CImmersiveApp@@SA_NPEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@@Z
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CImmersiveApp::s_IsVisibilityOverrideOn(struct CImmersiveApp *a1)
{
  unsigned __int64 v2; // rdi
  void (__fastcall *v3)(unsigned __int64, __int64 *); // rbx
  __int64 *AddressOf; // rax
  struct IImmersiveMonitor *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v2 = (unsigned __int64)a1 + 112;
  v3 = *(void (__fastcall **)(unsigned __int64, __int64 *))(*((_QWORD *)a1 + 14) + 464LL);
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v6);
  v3(v2, AddressOf);
  LOBYTE(v3) = CReportWindowVisibilityChange::IsReportingEnabled(
                 (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                 (struct IUnknown *)v6,
                 (struct IUnknown *)(v2 & -(__int64)(a1 != 0LL)));
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v6);
  return (char)v3;
}
