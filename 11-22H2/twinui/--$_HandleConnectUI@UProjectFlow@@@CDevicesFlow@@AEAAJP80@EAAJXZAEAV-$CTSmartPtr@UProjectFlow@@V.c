/*
 * XREFs of ??$_HandleConnectUI@UProjectFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x18037C364
 * Callers:
 *     ?ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x18037D3C0 (-ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDevicesFlow::_HandleConnectUI<ProjectFlow>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  int v8; // edi

  *a7 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64))a2)(a1 + *(int *)(a2 + 8));
  if ( v8 >= 0 )
  {
    *a7 = *(_QWORD *)a3;
    *(_QWORD *)(*(_QWORD *)a3 + 24LL) = a6;
    PostMessageW(*(HWND *)(*(_QWORD *)a3 + 24LL), 0x43Cu, 0LL, 0LL);
  }
  return (unsigned int)v8;
}
