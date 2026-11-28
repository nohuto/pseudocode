/*
 * XREFs of OrchestratePublishWnfDwordData @ 0x140096468
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037114 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     UnattendLogW @ 0x140096800 (UnattendLogW.c)
 */

__int64 __fastcall OrchestratePublishWnfDwordData(__int64 a1, int a2)
{
  HMODULE ModuleHandleW; // rax
  unsigned int v4; // edi
  FARPROC ProcAddress; // rax
  int v6; // eax
  int v7; // ebx
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  ModuleHandleW = GetModuleHandleW(L"ntdll");
  v4 = 0;
  if ( ModuleHandleW )
  {
    ProcAddress = GetProcAddress(ModuleHandleW, "RtlPublishWnfStateData");
    if ( ProcAddress )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD, int *, __int64, _QWORD))ProcAddress)(a1, 0LL, &v9, 4LL, 0LL);
      v7 = v6;
      if ( v6 < 0 )
        UnattendLogW(
          1LL,
          L"OrchestratePublishWnfDwordData: RtlPublishWnfStateData failed; NTSTATUS = 0x%08X",
          (unsigned int)v6);
    }
    else
    {
      UnattendLogW(
        1LL,
        L"OrchestratePublishWnfDwordData: Failed to get procedure RtlPublishWnfStateData from ntdll.dll");
      v7 = -1073741702;
    }
  }
  else
  {
    UnattendLogW(1LL, L"OrchestratePublishWnfDwordData: Failed to get handle to ntdll.dll");
    v7 = -1073741515;
  }
  if ( v7 < 0 )
    return v7 | 0x10000000u;
  return v4;
}
