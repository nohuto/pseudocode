/*
 * XREFs of ?CancelActivePointer@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@@Z
 * Callers:
 *     ?CancelActivePointers@CTouchProcessor@@QEAAXXZ
 * Callees:
 *     ?FreeNode@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@@Z
 *     ?ProcessRoutedAwayList@CTouchProcessor@@AEAAXGHPEBUCPointerInputFrame@@KK@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?SetNewValidState@CTouchProcessor@@QEAAHIPEAUCInputPointerNode@@@Z
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_LHH
 */

void __fastcall CTouchProcessor::CancelActivePointer(struct _KTHREAD **this, struct CInputPointerNode *a2)
{
  __int64 v2; // r9
  unsigned int v5; // edi
  int v6; // edx
  char v7; // dl
  char *v8; // rdi
  __int64 v9; // rbx
  unsigned int v10; // [rsp+20h] [rbp-58h]
  unsigned int v11; // [rsp+28h] [rbp-50h]
  int v12; // [rsp+30h] [rbp-48h]
  int v13; // [rsp+38h] [rbp-40h]

  v2 = *((unsigned int *)a2 + 14);
  v5 = 0;
  v6 = *((_DWORD *)a2 + 14) - 1;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v5 = 0x40000;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v7 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v7 = 0;
      }
      if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v7,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          v2,
          v10,
          v11,
          v12,
          v13);
      }
    }
  }
  else
  {
    v5 = 0x20000;
  }
  CTouchProcessor::SetNewValidState(this, v5, a2);
  if ( *((_DWORD *)a2 + 18) )
  {
    CInputDest::SetEmpty((struct CInputPointerNode *)((char *)a2 + 72));
    *((_DWORD *)a2 + 75) &= 0xFFFFBFCF;
  }
  if ( *((_DWORD *)a2 + 9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15756);
  }
  v8 = (char *)a2 + 256;
  if ( *((_DWORD *)a2 + 14) == 3 )
  {
    if ( *(char **)v8 == v8 )
    {
      CTouchProcessor::ProcessRoutedAwayList(this, *((_WORD *)a2 + 16), 0, 0LL, 0, 0);
      CTouchProcessor::FreeNode(this, a2);
      return;
    }
  }
  else if ( *(char **)v8 == v8 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15774);
  }
  v9 = *(_QWORD *)v8;
  if ( (*(_DWORD *)(*(_QWORD *)v8 + 36LL) & 0x80u) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15776);
  }
  CTouchProcessor::UnreferenceMsgData(this, v9, 1);
}
