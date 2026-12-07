/*
 * XREFs of ?ResolvePendingConnections@CPipeInstance@@QEAAJ_K0W4PIPE_CONNECTION_RESOLUTION_OPTIONS@@@Z
 * Callers:
 *     ?AddPipeToLoopbackConnection@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 *     ?AddPipeToLoopbackConnection@CSubmixImpl@@UEAAJPEAVCPipeInstance@@@Z
 *     ?AddPipeToMixSplitConnection@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 *     ?AddPipeToMixSplitConnection@CSubmixImpl@@UEAAJPEAVCPipeInstance@@@Z
 *     ?ConnectToRightPipe@CPipeInstance@@QEAAJPEBV1@@Z
 *     ?CreateBridgeSourceStreamForMicInjection@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIStreamInstance@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeNode@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?SetHandle@CConnectionInstance@@QEAAJ_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPipeInstance::ResolvePendingConnections(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  __int64 v8; // rdi
  int v9; // eax
  _QWORD *v10; // rbx
  CConnectionInstance *v11; // rcx
  _QWORD **v12; // rsi
  __int64 v14; // rax
  _QWORD *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v8 = *(_QWORD *)(a1 + 256);
  while ( v8 )
  {
    v10 = (_QWORD *)v8;
    v11 = *(CConnectionInstance **)(v8 + 16);
    v12 = (_QWORD **)(v8 + 8);
    v8 = *(_QWORD *)(v8 + 8);
    if ( *((_QWORD *)v11 + 1) == a2 )
    {
      v9 = CConnectionInstance::SetHandle(v11, a3);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4601LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
          (const char *)(unsigned int)v9);
      }
      if ( a4 == 1 )
      {
        v14 = *v10;
        if ( v10 == *(_QWORD **)(a1 + 248) )
        {
          *(_QWORD *)(a1 + 248) = v14;
        }
        else
        {
          **v12 = v14;
        }
        v15 = *v12;
        if ( v10 == *(_QWORD **)(a1 + 256) )
        {
          *(_QWORD *)(a1 + 256) = v15;
        }
        else
        {
          *(_QWORD *)(*v10 + 8LL) = v15;
        }
        ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::FreeNode(a1 + 248, v10);
      }
    }
  }
  return 0LL;
}
