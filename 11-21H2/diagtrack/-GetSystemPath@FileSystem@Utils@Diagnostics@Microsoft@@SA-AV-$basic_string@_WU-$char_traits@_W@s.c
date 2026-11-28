/*
 * XREFs of ?GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802173F8
 * Callers:
 *     ?SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ @ 0x180217490 (-SetupHandle@IdleDiskResource@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022AA90 (-OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802D2690 (-LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAE.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180020580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007F000 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::FileSystem::GetSystemPath(_QWORD *Src)
{
  WCHAR *v2; // rcx
  UINT SystemDirectoryW; // eax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  std::wstring::wstring((__int64)Src, 0x104uLL, 0);
  v2 = (WCHAR *)Src;
  if ( Src[3] >= 8uLL )
    v2 = (WCHAR *)*Src;
  SystemDirectoryW = GetSystemDirectoryW(v2, *((_DWORD *)Src + 4));
  if ( !SystemDirectoryW )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x68D,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
      v4);
  std::wstring::resize(Src, SystemDirectoryW);
  std::wstring::append(Src, L"\\");
  return Src;
}
