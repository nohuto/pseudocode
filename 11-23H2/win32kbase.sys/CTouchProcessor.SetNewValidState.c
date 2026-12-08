/*
 * XREFs of ?SetNewValidState@CTouchProcessor@@QEAAHIPEAUCInputPointerNode@@@Z
 * Callers:
 *     ?CancelActivePointer@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@@Z
 *     ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 *     ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIKG@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_L
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

_BOOL8 __fastcall CTouchProcessor::SetNewValidState(
        struct _KTHREAD **this,
        unsigned int a2,
        struct CInputPointerNode *a3)
{
  char v5; // di
  char v6; // dl
  char v7; // r8
  char v8; // dl
  int v9; // esi
  bool v10; // zf
  _BOOL8 v11; // rbx
  char v12; // dl
  char v13; // dl
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  __int64 v18; // [rsp+28h] [rbp-50h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-40h]

  if ( this[5] != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1620);
  }
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x39u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  if ( (a2 & 0x70006) == 0x10006 )
  {
    v11 = *((_DWORD *)a3 + 14) <= 1u;
  }
  else
  {
    if ( (a2 & 0x70006) == 0x20000 )
    {
      v10 = *((_DWORD *)a3 + 14) == 1;
      v9 = 3;
LABEL_28:
      LODWORD(v11) = v10;
      goto LABEL_35;
    }
    if ( (a2 & 0x70006) == 0x20002 )
    {
      v9 = 1;
      v11 = *((_DWORD *)a3 + 14) <= 1u;
      goto LABEL_35;
    }
    if ( (a2 & 0x70006) != 0x20006 )
    {
      if ( (a2 & 0x70006) == 0x40000 )
      {
        v9 = 3;
      }
      else
      {
        if ( (a2 & 0x70006) != 0x40002 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v8 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v8 = 0;
          }
          if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_L(
              WPP_GLOBAL_Control->Logger,
              v8,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              (int)&WPP_GLOBAL_Control,
              2u,
              v18,
              0x3Au,
              (LPGUID)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
          }
          goto LABEL_38;
        }
        v9 = 1;
      }
      v10 = *((_DWORD *)a3 + 14) == 2;
      goto LABEL_28;
    }
    v11 = *((_DWORD *)a3 + 14) == 2;
  }
  v9 = 2;
LABEL_35:
  if ( !v11 )
  {
    goto LABEL_39;
  }
  if ( (a2 & 4) != 0 )
  {
    if ( (a2 & 0x1F0) == 0 )
    {
LABEL_38:
      LODWORD(v11) = 0;
      goto LABEL_39;
    }
    LODWORD(v11) = 1;
  }
  if ( (*((_DWORD *)a3 + 75) & 8) != 0 )
  {
    v11 = (a2 & 0x8000) != 0;
    if ( (a2 & 0x8000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1742);
LABEL_39:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v12 = 0;
      }
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_LL(
          WPP_GLOBAL_Control->Logger,
          v12,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          v18,
          0x3Bu,
          (__int64)MessageGuid);
      }
      goto LABEL_46;
    }
  }
  *((_DWORD *)a3 + 14) = v9;
  if ( v9 == 3 )
  {
    v15 = (_QWORD *)((char *)a3 + 16);
    v16 = *((_QWORD *)a3 + 2);
    if ( (struct CInputPointerNode *)v16 != (struct CInputPointerNode *)((char *)a3 + 16) )
    {
      if ( *(_QWORD **)(v16 + 8) != v15 || (v17 = (_QWORD *)*((_QWORD *)a3 + 3), (_QWORD *)*v17 != v15) )
      {
        __fastfail(3u);
      }
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      *((_QWORD *)a3 + 3) = (char *)a3 + 16;
      *v15 = v15;
    }
  }
  *((_DWORD *)a3 + 75) = *((_DWORD *)a3 + 75) & 0xFFFFFFF3 | ((a2 & 0x2000 | (a2 >> 1) & 0x4000) >> 11);
LABEL_46:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v13 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x3Cu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  return v11;
}
