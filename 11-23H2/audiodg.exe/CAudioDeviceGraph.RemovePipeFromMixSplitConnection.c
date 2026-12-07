/*
 * XREFs of ?RemovePipeFromMixSplitConnection@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMixSplitConnection_Internal@CPipeInstance@@AEBAPEBVCConnectionInstance@@W4MSC_PREFERENCE@1@@Z
 *     ?RemovePipeInternal@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioDeviceGraph::RemovePipeFromMixSplitConnection(CAudioDeviceGraph *this, struct IUnknown **a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  __int64 MixSplitConnection_Internal; // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 248);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  MixSplitConnection_Internal = CPipeInstance::GetMixSplitConnection_Internal(*((_QWORD *)this + 18), 0);
  v6 = CAudioDeviceGraph::RemovePipeInternal(
         (CPipeInstance **)this - 2,
         a2,
         *(_QWORD *)(MixSplitConnection_Internal + 8));
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1344LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v6);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return v7;
  }
  else
  {
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 0LL;
  }
}
