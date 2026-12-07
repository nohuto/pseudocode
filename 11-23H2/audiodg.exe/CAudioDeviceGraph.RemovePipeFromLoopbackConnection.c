/*
 * XREFs of ?RemovePipeFromLoopbackConnection@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLoopbackConnection@CPipeInstance@@QEBAPEBVCConnectionInstance@@XZ
 *     ?RemovePipeInternal@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioDeviceGraph::RemovePipeFromLoopbackConnection(CPipeInstance **this, struct IUnknown **a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  const struct CConnectionInstance *LoopbackConnection; // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)(this + 31);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 31));
  LoopbackConnection = CPipeInstance::GetLoopbackConnection(this[18]);
  v6 = CAudioDeviceGraph::RemovePipeInternal(this - 2, a2, *((_QWORD *)LoopbackConnection + 1));
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1357LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v6);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return v7;
  }
}
