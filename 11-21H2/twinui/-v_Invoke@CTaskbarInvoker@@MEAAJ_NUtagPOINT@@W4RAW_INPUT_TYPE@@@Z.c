/*
 * XREFs of ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1802031C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x1800718B4 (-IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1801888C4 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1802002E0 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 *     ??$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z @ 0x180201C3C (--$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z.c)
 *     ??$EdgeUiInvokedWithActiveCSource@AEA_N@EdgeUiTaskbarAccessTelemetry@@SAXAEA_N@Z @ 0x180201D74 (--$EdgeUiInvokedWithActiveCSource@AEA_N@EdgeUiTaskbarAccessTelemetry@@SAXAEA_N@Z.c)
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1802029E8 (-GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTaskbarInvoker::v_Invoke(
        __int64 a1,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        unsigned int a4)
{
  unsigned __int8 v4; // di
  IUnknown *v6; // rcx
  ShareWindowHelpers *v7; // rcx
  const char *v8; // r9
  HWND TrayWindowForMonitor; // r15
  unsigned __int8 v10; // si
  char IsShareWindowCommandSourceAvailable; // r14
  enum _TABLETMODESTATE *v12; // rdx
  TabletModeHelpers *v13; // rcx
  TabletModeHelpers *v14; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v18; // [rsp+68h] [rbp+20h] BYREF

  v18 = a4;
  v4 = (unsigned __int8)a2;
  v6 = *(IUnknown **)(a1 + 16);
  try
  {
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v6, a2, a3);
    if ( TrayWindowForMonitor )
    {
      v10 = 0;
      IsShareWindowCommandSourceAvailable = 0;
      if ( v4 )
      {
        IsShareWindowCommandSourceAvailable = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v7);
        if ( *(_BYTE *)(a1 + 116)
          || TabletModeHelpers::IsTabletMode(v13, v12) && TabletModeHelpers::IsTabletModeAutoHideEnabled(v14)
          || IsShareWindowCommandSourceAvailable && *(_BYTE *)(a1 + 117) )
        {
          v10 = 1;
        }
        if ( SendMessageW(TrayWindowForMonitor, 0x5BFu, 0LL, 0LL) )
        {
          *(_BYTE *)(a1 + 80) = 1;
          if ( *(_BYTE *)(a1 + 81) )
            v4 = 0;
        }
      }
      if ( SendMessageW(TrayWindowForMonitor, 0x5BEu, v4, v10) )
      {
        *(_BYTE *)(a1 + 80) = v4;
        if ( v4 )
        {
          EdgeTelemetry::EdgeUiInvokeTaskbar<enum RAW_INPUT_TYPE &>(&v18);
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
          if ( IUnknown_QueryService(
                 *(IUnknown **)(a1 + 16),
                 (const GUID *const)&SID_EdgeUi,
                 &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                 &ppvOut) >= 0 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 120LL))(ppvOut);
          if ( IsShareWindowCommandSourceAvailable )
            EdgeUiTaskbarAccessTelemetry::EdgeUiInvokedWithActiveCSource<bool &>((char *)(a1 + 117));
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        }
      }
      if ( !*(_BYTE *)(a1 + 80) )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *(IUnknown **)(a1 + 16),
               (const GUID *const)&SID_EdgeUi,
               &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
               &ppvOut) >= 0 )
          (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 3LL);
        *(_BYTE *)(a1 + 81) = 0;
        *(_BYTE *)(a1 + 118) = 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6F,
                           (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
                           v8);
  }
  return result;
}
