/*
 * XREFs of ?RemovePipeInternal@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_K@Z
 * Callers:
 *     ?RemovePipeFromLoopbackConnection@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 *     ?RemovePipeFromMixSplitConnection@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?DeactivateAPOsAndRemoveConnections@CPipeInstance@@QEAAXXZ
 *     ?RegisterSpatialPipe@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnresolvePendingConnections@CPipeInstance@@QEAAJ_K@Z
 */

__int64 __fastcall CAudioDeviceGraph::RemovePipeInternal(CPipeInstance **this, struct IUnknown **a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CAudioDeviceGraph::RegisterSpatialPipe(this, (struct CPipeInstance *)a2, 0);
  CPipeInstance::DeactivateAPOsAndRemoveConnections((CPipeInstance *)a2);
  v5 = CPipeInstance::UnresolvePendingConnections((CPipeInstance *)a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1328LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    if ( a2[19] )
    {
      ATL::AtlComPtrAssign(a2 + 19, 0LL);
    }
    return 0LL;
  }
}
