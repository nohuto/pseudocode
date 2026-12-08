/*
 * XREFs of ?SetMonitorInternal@CImmersiveApp@@UEAAXPEAUIImmersiveMonitor@@PEAUUPDATE_MONITOR_SUPPLEMENTAL_DATA@@W4MonitorChangeOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z
 *     ?IAMPrivate_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsReportingEnabled@CReportWindowVisibilityChange@@QEBA_NPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationInternal@@@Z
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveApp::SetMonitorInternal(_QWORD *a1, struct IUnknown *a2, __int64 *a3, char a4)
{
  _QWORD *v8; // r12
  void (__fastcall *v10)(_QWORD *, __int64 *); // rbx
  __int64 *AddressOf; // rax
  BOOL v12; // esi
  void (__fastcall *v13)(_QWORD *, GUID *, struct IUnknown **); // rbx
  char IsReportingEnabled; // al
  void (__fastcall *v15)(_QWORD *, __int64 *); // rbx
  __int64 *v16; // rax
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  struct IUnknown *v18; // [rsp+38h] [rbp-38h] BYREF
  void *v19[2]; // [rsp+40h] [rbp-30h] BYREF
  struct IUnknown *v20; // [rsp+50h] [rbp-20h] BYREF
  struct IUnknown *v21; // [rsp+58h] [rbp-18h] BYREF
  struct IUnknown *v22[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v22[0] = 0LL;
  v8 = &a1[(a4 & 8) != 0];
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=((__int64 *)v22, v8 + 82);
  if ( !(unsigned int)SHIsSameObject(a2, v22[0])
    && ((a4 & 1) == 0 || !(*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 400LL))(a1)) )
  {
    v21 = 0LL;
    v10 = *(void (__fastcall **)(_QWORD *, __int64 *))(*a1 + 464LL);
    AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v21);
    v10(a1, AddressOf);
    Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((RTL_SRWLOCK *)v8 + 82, (__int64)a2);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 400LL))(a1) && (a4 & 6) != 0 )
    {
      v12 = (a4 & 2) == 0;
      v17 = 0LL;
      if ( a3 )
      {
        v17 = *a3;
      }
      else
      {
        v19[0] = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v19);
        v18 = 0LL;
        v13 = *(void (__fastcall **)(_QWORD *, GUID *, struct IUnknown **))(*(a1 - 8) + 32LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
        v13(a1 - 8, &GUID_00000000_0000_0000_c000_000000000046, &v18);
        IAMPrivate_QueryObject(
          v18,
          (const struct _GUID *)&SID_ImmersiveApplicationManagerPriv,
          &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
          v19);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
        (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)v19[0] + 120LL))(v19[0], &v17);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v19);
      }
      IsReportingEnabled = CReportWindowVisibilityChange::IsReportingEnabled(
                             (CReportWindowVisibilityChange *)&CApplicationManagerUtility::g_pIAMGlobals[1],
                             a2,
                             0LL);
      (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD, BOOL))(*a1 + 264LL))(
        a1,
        (unsigned int)(IsReportingEnabled != 0) + 1,
        (unsigned int)v17,
        HIDWORD(v17),
        v12);
    }
    v20 = 0LL;
    v15 = *(void (__fastcall **)(_QWORD *, __int64 *))(*a1 + 464LL);
    v16 = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v20);
    v15(a1, v16);
    if ( !(unsigned int)SHIsSameObject(v21, v20) )
    {
      if ( !a1[84] )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1959LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
          (const char *)0x8000FFFFLL);
      }
      LODWORD(v19[0]) = 17;
      v19[1] = 0LL;
      CImmersiveApp::_ScheduleApplicationNotifications(
        (CImmersiveApp *)(a1 - 14),
        (const struct APP_CHANGE_INFO *)v19,
        1uLL);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v21);
  }
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v22);
}
