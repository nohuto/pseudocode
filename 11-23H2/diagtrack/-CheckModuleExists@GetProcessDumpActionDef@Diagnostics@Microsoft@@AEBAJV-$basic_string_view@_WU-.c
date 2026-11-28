/*
 * XREFs of ?CheckModuleExists@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1803261C4
 * Callers:
 *     ?ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180098620 (-ParseFromXml@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180132C84 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x18013A048 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D7E94 (-LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::CheckModuleExists(HMODULE a1, __m128i *a2)
{
  const char *v2; // r9
  unsigned int LastError; // ebx
  __m128i v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HMODULE v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v5 = *a2;
  Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary(&v7, &v5);
  if ( v7 )
    LastError = 0;
  else
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x239,
                  (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                  v2);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(&v7);
  return LastError;
}
