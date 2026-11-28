/*
 * XREFs of WPP_SF_DDqqD @ 0x140082F68
 * Callers:
 *     ?JobManagerUninitialize@@YAXXZ @ 0x140009098 (-JobManagerUninitialize@@YAXXZ.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x1400820DC (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x1400827DC (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140082B68 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_DDqqD(__int64 a1)
{
  return EtwTraceMessage(a1, 43LL, &WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
}
