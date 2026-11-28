/*
 * XREFs of ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x18038CE8C
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x18038B3CC (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x18038D154 (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180281D4C (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x180375D10 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 */

char *__fastcall RsiRepA(const struct RUNNING_SHARE_INFO *a1)
{
  const wchar_t *v1; // rbx
  const char *v2; // rax

  v1 = (const wchar_t *)*((_QWORD *)a1 + 4);
  v2 = GuidRepA((const struct _GUID *)a1);
  StringCchPrintfA(`RsiRepA'::`2'::sz, 128LL, "%s [ \"%S\" ]", v2, v1);
  return `RsiRepA'::`2'::sz;
}
