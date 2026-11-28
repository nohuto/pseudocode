/*
 * XREFs of IconCache_DoneExtractingIcons @ 0x180067FFC
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180067B40 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     SHELL32_IconCache_DoneExtractingIcons @ 0x180067FF0 (SHELL32_IconCache_DoneExtractingIcons.c)
 * Callees:
 *     <none>
 */

void IconCache_DoneExtractingIcons()
{
  _RTL_CRITICAL_SECTION *v0; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v2; // ecx
  _RTL_CRITICAL_SECTION *v3; // rax

  v0 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v0);
  CurrentThreadId = GetCurrentThreadId();
  v2 = g_dwThreadExtracting;
  if ( g_dwThreadExtracting == CurrentThreadId )
    v2 = 0;
  g_dwThreadExtracting = v2;
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v3);
}
