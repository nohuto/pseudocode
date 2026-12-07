/*
 * XREFs of ?TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ
 * Callers:
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SH@PEAUHINSTANCE__@@VSH_HMODULE@@@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 CProviderUtils::TriggerSynchronousRulesEvaluation(void)
{
  HMODULE Library; // rbx
  DWORD LastError; // eax
  int v2; // eax
  unsigned int v3; // ebx
  FARPROC ProcAddress; // rbx
  HMODULE ModuleHandleW; // rax
  HMODULE v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  Library = LoadLibraryExW(L"SPPC.DLL", 0LL, 0);
  SH<HINSTANCE__ *,SH_HMODULE>::Reset(&v7);
  if ( !Library )
  {
    v7 = 0LL;
LABEL_3:
    LastError = GetLastError();
    v2 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v3 = v2;
LABEL_6:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
    goto LABEL_7;
  }
  v7 = Library;
  ProcAddress = GetProcAddress(Library, "SLpTriggerServiceWorker");
  if ( !ProcAddress )
  {
    goto LABEL_3;
  }
  ModuleHandleW = GetModuleHandleW(0LL);
  v2 = ProcAddress(0LL, ModuleHandleW, L"syncreeval", 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    goto LABEL_6;
  }
LABEL_7:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  SH<HINSTANCE__ *,SH_HMODULE>::Reset(&v7);
  return v3;
}
