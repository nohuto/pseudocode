/*
 * XREFs of ?IsRemoteLuidLogon@CSession@@QEAAHXZ
 * Callers:
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 */

__int64 __fastcall CSession::IsRemoteLuidLogon(CSession *this)
{
  BOOL IsBoundToConsole; // eax
  unsigned int v3; // edx

  IsBoundToConsole = CSession::IsBoundToConsole(this);
  v3 = 0;
  if ( !IsBoundToConsole )
  {
    return *((_DWORD *)this + 83) != 0;
  }
  return v3;
}
