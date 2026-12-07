/*
 * XREFs of ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$EdgeUiInvokedWithActiveCSource@AEA_N@EdgeUiTaskbarAccessTelemetry@@SAXAEA_N@Z
 *     ??$EdgeUiInvokeTaskbar@AEAW4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4RAW_INPUT_TYPE@@@Z
 *     ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTaskbarInvoker::v_Invoke(__int64 a1, struct IUnknown *a2, struct IImmersiveMonitor *a3, int a4)
{
  unsigned __int8 v4; // di
  IUnknown *v6; // rcx
  __int64 v7; // rdx
  ShareWindowHelpers *v8; // rcx
  __int64 v9; // r8
  int *v10; // r9
  HWND TrayWindowForMonitor; // r15
  unsigned __int8 v12; // si
  char IsShareWindowCommandSourceAvailable; // r14
  enum _TABLETMODESTATE *v14; // rdx
  TabletModeHelpers *v15; // rcx
  TabletModeHelpers *v16; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *ppvOut; // [rsp+50h] [rbp+8h] BYREF
  int v20; // [rsp+68h] [rbp+20h] BYREF

  v20 = a4;
  v4 = (unsigned __int8)a2;
  v6 = *(IUnknown **)(a1 + 16);
  try
  {
    TrayWindowForMonitor = TaskbarHelpers::GetTrayWindowForMonitor(v6, a2, a3);
    if ( TrayWindowForMonitor )
    {
      v12 = 0;
      IsShareWindowCommandSourceAvailable = 0;
      if ( v4 )
      {
        IsShareWindowCommandSourceAvailable = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v8, v7, v9, v10);
        if ( *(_BYTE *)(a1 + 116)
          || TabletModeHelpers::IsTabletMode(v15, v14) && TabletModeHelpers::IsTabletModeAutoHideEnabled(v16)
          || IsShareWindowCommandSourceAvailable && *(_BYTE *)(a1 + 117) )
        {
          v12 = 1;
        }
        if ( SendMessageW(TrayWindowForMonitor, 0x5BFu, 0LL, 0LL) )
        {
          *(_BYTE *)(a1 + 80) = 1;
          if ( *(_BYTE *)(a1 + 81) )
          {
            v4 = 0;
          }
        }
      }
      if ( SendMessageW(TrayWindowForMonitor, 0x5BEu, v4, v12) )
      {
        *(_BYTE *)(a1 + 80) = v4;
        if ( v4 )
        {
          EdgeTelemetry::EdgeUiInvokeTaskbar<enum RAW_INPUT_TYPE &>(&v20);
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
          if ( IUnknown_QueryService(
                 *(IUnknown **)(a1 + 16),
                 (const GUID *const)&SID_EdgeUi,
                 &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                 &ppvOut) >= 0 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 120LL))(ppvOut);
          }
          if ( IsShareWindowCommandSourceAvailable )
          {
            EdgeUiTaskbarAccessTelemetry::EdgeUiInvokedWithActiveCSource<bool &>((char *)(a1 + 117));
          }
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
        {
          (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 3LL);
        }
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
                           (void *)0x72,
                           (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
                           (const char *)v10);
  }
  return result;
}
