/*
 * XREFs of ?_AddMemoryBlockToLiveTriageDump@@YAEPEAUtagWIN32_TRIAGE_DATA@@PEAXK@Z
 * Callers:
 *     ?_AddMListToLiveTriageDump@@YAXPEAUtagWIN32_TRIAGE_DATA@@PEAUtagMLIST@@@Z
 *     ?_AddQToLiveTriageDump@@YAXPEAUtagWIN32_TRIAGE_DATA@@PEAUtagQ@@@Z
 *     ?_AddThreadInfoToLiveTriageDump@@YAXPEAUtagWIN32_TRIAGE_DATA@@PEAUtagTHREADINFO@@@Z
 *     ?_AddWin32TriageDataToDump@@YAJPEAUtagWIN32_TRIAGE_DATA@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

bool __fastcall _AddMemoryBlockToLiveTriageDump(struct tagWIN32_TRIAGE_DATA *a1, void *a2)
{
  return (*((int (__fastcall **)(_QWORD, void *))a1 + 3))(*((_QWORD *)a1 + 5), a2) >= 0;
}
