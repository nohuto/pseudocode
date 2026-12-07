/*
 * XREFs of ??0?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ??$bind@P6A?AUfire_and_forget@winrt@@V?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@U?$com_ptr@UIServiceProvider@@@2@AEBUCRect@Geometry@@I@ZAEAV34@AEAU52@U67@I@std@@YA?AV?$_Binder@U_Unforced@std@@P6A?AUfire_and_forget@winrt@@V?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@2@U?$com_ptr@UIServiceProvider@@@4@AEBUCRect@Geometry@@I@ZAEAV52@AEAU64@U78@I@0@$$QEAP6A?AUfire_and_forget@winrt@@V?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@0@U?$com_ptr@UIServiceProvider@@@3@AEBUCRect@Geometry@@I@ZAEAV40@AEAU53@$$QEAU67@$$QEAI@Z
 *     ?Run@?$produce@V?$ImmersiveShellThreadDispatcherCallback@V?$_Binder@U_Unforced@std@@P6A?AUfire_and_forget@winrt@@V?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@2@U?$com_ptr@UIServiceProvider@@@4@AEBUCRect@Geometry@@I@ZAEAV52@AEAU64@U78@I@std@@@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UIImmersiveShellThreadDispatcherCallback@34567@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ??$_Uninitialized_copy@PEAUSnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@YAPEAUSnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAU123456@0PEAU123456@AEAV?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@0@@Z
 *     ??1?$_Tidy_guard@V?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Buy_nonzero@?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@std@@AEAAX_K@Z
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData **__fastcall std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>(
        winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData **a1,
        struct winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData **a2)
{
  unsigned __int64 v4; // rdx
  winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData **v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((a2[1] - *a2) >> 3);
  if ( v4 )
  {
    std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>::_Buy_nonzero(a1, v4);
    v6 = a1;
    a1[1] = std::_Uninitialized_copy<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData *>(
              *a2,
              a2[1],
              *a1);
    v6 = 0LL;
    std::_Tidy_guard<std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>>::~_Tidy_guard<std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>>((__int64 *)&v6);
  }
  return a1;
}
