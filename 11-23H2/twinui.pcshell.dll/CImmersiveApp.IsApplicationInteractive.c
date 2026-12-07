/*
 * XREFs of ?IsApplicationInteractive@CImmersiveApp@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@@Z
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CImmersiveApp::IsApplicationInteractive(unsigned __int64 this)
{
  bool v2; // di
  void (__fastcall *v3)(unsigned __int64, __int64 *); // rbx
  __int64 *AddressOf; // rax
  struct IImmersiveMonitor *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v6 = 0LL;
  v3 = *(void (__fastcall **)(unsigned __int64, __int64 *))(*(_QWORD *)this + 464LL);
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v6);
  v3(this, AddressOf);
  if ( (*(_BYTE *)(this + 464) & 4) != 0 )
  {
    v2 = CReportWindowVisibilityChange::IsReportingEnabled(
           (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
           (struct IUnknown *)v6,
           (struct IUnknown *)(this & -(__int64)(this != 112))) != 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v6);
  return v2;
}
