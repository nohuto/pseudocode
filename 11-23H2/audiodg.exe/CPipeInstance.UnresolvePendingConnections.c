/*
 * XREFs of ?UnresolvePendingConnections@CPipeInstance@@QEAAJ_K@Z
 * Callers:
 *     ?DeleteExistingFormatConverter@CSubmixImpl@@IEAAJXZ
 *     ?DisconnectFromRightPipe@CStreamInstance@@UEAAJ_K@Z
 *     ?DisconnectFromRightPipe@CSubmixImpl@@UEAAJ_K@Z
 *     ?RemovePipeFromLoopbackConnection@CSubmixImpl@@UEAAJPEAVCPipeInstance@@@Z
 *     ?RemovePipeFromMixSplitConnection@CSubmixImpl@@UEAAJPEAVCPipeInstance@@@Z
 *     ?RemovePipeInternal@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_K@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetNext@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@QEAAAEAPEAVCConnectionInstance@@AEAPEAU__POSITION@@@Z
 *     ?SetHandle@CConnectionInstance@@QEAAJ_K@Z
 */

__int64 __fastcall CPipeInstance::UnresolvePendingConnections(CPipeInstance *this, __int64 a2)
{
  _QWORD *Next; // rax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = (_QWORD *)*((_QWORD *)this + 31);
  while ( v7 )
  {
    Next = ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetNext((__int64)this, &v7);
    this = (CPipeInstance *)*Next;
    if ( *(_QWORD *)(*Next + 8LL) == a2 )
    {
      v5 = CConnectionInstance::SetHandle(this, *((_QWORD *)this + 8));
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4651LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
          (const char *)(unsigned int)v5);
      }
    }
  }
  return 0LL;
}
