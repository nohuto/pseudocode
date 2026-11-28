/*
 * XREFs of ?GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180221688
 * Callers:
 *     ?SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ @ 0x180221720 (-SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180235F78 (-OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030E2E0 (-LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAE.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180020D50 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180080810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180132AC0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::FileSystem::GetSystemPath(_QWORD *Src)
{
  WCHAR *v2; // rcx
  UINT SystemDirectoryW; // eax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::wstring::wstring(Src, 0x104uLL, 0);
  v2 = (WCHAR *)Src;
  if ( Src[3] >= 8uLL )
    v2 = (WCHAR *)*Src;
  SystemDirectoryW = GetSystemDirectoryW(v2, *((_DWORD *)Src + 4));
  if ( !SystemDirectoryW )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x698,
      (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
      v4);
  std::wstring::resize(Src, SystemDirectoryW);
  std::wstring::append(Src, L"\\");
  return Src;
}
