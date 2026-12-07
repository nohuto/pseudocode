/*
 * XREFs of ?OnWindowMigrationEvent@SnapMigrationHandler@@AEAAXAEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@winrt@@AEBUWindowMigrationEventArgs@34567@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WindowMigrationAnswer@_KAEBUCRect@Geometry@@@SnapMigrationHandlerTelemetry@@SAX$$QEA_KAEBUCRect@Geometry@@@Z
 *     ??$WindowMigrationEvent@_KIAEBUCRect@Geometry@@AEBU12@AEBIAEBIAEBU12@@SnapMigrationHandlerTelemetry@@SAX$$QEA_K$$QEAIAEBUCRect@Geometry@@2AEBI32@Z
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z
 *     ?ComputeMigrationInfo@SnapLayoutHelpers@@YA?AU?$pair@UCRect@Geometry@@W4_SHELLSETWINDOWPOS_STATE@@@std@@AEBUCRect@Geometry@@00H@Z
 *     ?Dpi@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?MigrationReason@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?PreviousDpi@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?PreviousWorkArea@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ShellContext@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?State@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?WindowId@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WindowPhysicalFrame@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     ?WindowPhysicalFrame@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WorkArea@?$consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs@UIWindowMigrationEventArgs@WindowManagementEvents@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

void __fastcall SnapMigrationHandler::OnWindowMigrationEvent(
        SnapMigrationHandler *this,
        const struct winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *a2,
        const struct winrt::Windows::Internal::Shell::WindowManagementEvents::WindowMigrationEventArgs *a3)
{
  float *v4; // rax
  float v5; // xmm0_4
  float v6; // xmm1_4
  LONG v7; // ecx
  float *v8; // rax
  float v9; // xmm0_4
  float v10; // xmm1_4
  LONG v11; // ecx
  float *v12; // rax
  float v13; // xmm0_4
  float v14; // xmm1_4
  LONG v15; // ecx
  unsigned int v16; // esi
  int nNumerator; // edi
  __int64 v18; // r8
  const char *v19; // r9
  __int128 v20; // [rsp+40h] [rbp-78h] BYREF
  int v21; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v22; // [rsp+54h] [rbp-64h] BYREF
  int v23; // [rsp+58h] [rbp-60h] BYREF
  struct tagRECT v24; // [rsp+60h] [rbp-58h] BYREF
  unsigned int v25; // [rsp+70h] [rbp-48h]
  struct tagRECT v26; // [rsp+78h] [rbp-40h] BYREF
  struct tagRECT v27; // [rsp+88h] [rbp-30h] BYREF
  struct tagRECT v28; // [rsp+98h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    v4 = (float *)winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::WindowPhysicalFrame(
                    a3,
                    &v20);
    v5 = v4[1] + v4[3];
    v6 = *v4 + v4[2];
    v7 = (int)v4[1];
    v28.left = (int)*v4;
    v28.top = v7;
    v28.right = (int)v6;
    v28.bottom = (int)v5;
    v8 = (float *)winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::PreviousWorkArea(
                    a3,
                    &v20);
    v9 = v8[1] + v8[3];
    v10 = *v8 + v8[2];
    v11 = (int)v8[1];
    v27.left = (int)*v8;
    v27.top = v11;
    v27.right = (int)v10;
    v27.bottom = (int)v9;
    v12 = (float *)winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::WorkArea(
                     a3,
                     &v20);
    v13 = v12[1] + v12[3];
    v14 = *v12 + v12[2];
    v15 = (int)v12[1];
    v26.left = (int)*v12;
    v26.top = v15;
    v26.right = (int)v14;
    v26.bottom = (int)v13;
    v16 = winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::PreviousDpi(
            (__int64 *)a3,
            (unsigned int)(int)v14);
    v22 = v16;
    nNumerator = winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::Dpi((__int64 *)a3);
    v21 = nNumerator;
    v23 = winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::MigrationReason((__int64 *)a3);
    *(_QWORD *)&v20 = winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::WindowId((__int64 *)a3);
    SnapMigrationHandlerTelemetry::WindowMigrationEvent<unsigned __int64,unsigned int,Geometry::CRect const &,Geometry::CRect const &,unsigned int const &,unsigned int const &,Geometry::CRect const &>(
      (__int64 *)&v20,
      &v23,
      &v27,
      &v26,
      &v22,
      (unsigned int *)&v21,
      &v28);
    if ( v16 != nNumerator || !Geometry::operator==(&v27, &v26) )
    {
      SnapLayoutHelpers::ComputeMigrationInfo((__int64)&v24, &v28.left, &v27.left, (unsigned int *)&v26, nNumerator);
      *(float *)&v20 = (float)v24.left;
      *((float *)&v20 + 1) = (float)v24.top;
      *((float *)&v20 + 2) = (float)(v24.right - v24.left);
      *((float *)&v20 + 3) = (float)(v24.bottom - v24.top);
      winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::WindowPhysicalFrame(
        (__int64 **)a3,
        &v20,
        v18);
      winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::State(
        a3,
        v25);
      *(_QWORD *)&v20 = winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::WindowId((__int64 *)a3);
      SnapMigrationHandlerTelemetry::WindowMigrationAnswer<unsigned __int64,Geometry::CRect const &>(
        (__int64 *)&v20,
        &v24);
    }
    if ( !(unsigned int)winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::MigrationReason((__int64 *)a3)
      || (unsigned int)winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::MigrationReason((__int64 *)a3) == 2 )
    {
      winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::ShellContext(
        a3,
        2LL);
    }
    else
    {
      winrt::impl::consume_Windows_Internal_Shell_WindowManagementEvents_IWindowMigrationEventArgs<winrt::Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::ShellContext(
        a3,
        1LL);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x41,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapmigrationhandler.cpp",
      v19);
  }
}
