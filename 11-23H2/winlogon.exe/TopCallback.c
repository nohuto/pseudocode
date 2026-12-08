/*
 * XREFs of TopCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?ToResetTimeout@@YAKXZ
 *     TopCallout
 *     WPP_SF_
 *     WPP_SF_ddd
 *     WPP_SF_L
 *     WPP_SF_Ld
 */

void __fastcall TopCallback(PVOID a1)
{
  DWORD TickCount; // ebx
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned int v6; // ebx
  int v7; // r14d
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  DWORD LastError; // r14d
  __int64 v10; // r8
  int v11; // eax
  __int64 DueTime; // [rsp+20h] [rbp-68h]
  __int64 DueTimea; // [rsp+20h] [rbp-68h]
  __int128 v14; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+60h] [rbp-28h]
  tagLASTINPUTINFO plii; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+20h]

  TickCount = GetTickCount();
  v2 = 10;
  if ( dword_1400E09D8 != -1 )
  {
    RtlEnterCriticalSection(&stru_1400E4050);
    if ( dword_1400E09D8 == -1 )
    {
LABEL_41:
      RtlLeaveCriticalSection(&stru_1400E4050);
      return;
    }
    plii.cbSize = 8;
    if ( GetLastInputInfo(&plii) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_ddd(WPP_GLOBAL_Control->Logger, v3, v4, plii.dwTime, DueTime);
        v5 = WPP_GLOBAL_Control;
      }
      v6 = TickCount - plii.dwTime;
      if ( v5 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v5->Flags[0] & 0x400) != 0 && v5->Level >= 5u )
      {
        WPP_SF_L(v5->Logger, 0x14u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, v6);
      }
      v7 = dword_1400E09D8;
      if ( v6 >= dword_1400E09D8 )
      {
        v2 = 0;
      }
      else
      {
        v6 = dword_1400E09D8 - v6 + 1000;
      }
    }
    else
    {
      if ( GetLastError() == 127 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
        }
LABEL_23:
        v14 = xmmword_1400E3568;
        v15 = qword_1400E3578;
        TopCallout((struct _StateMachineSignalData *)&v14);
LABEL_38:
        v11 = dword_1400E09D8;
        if ( !phNewTimer )
        {
          v11 = -1;
        }
        dword_1400E09D8 = v11;
        goto LABEL_41;
      }
      v7 = dword_1400E09D8;
      v6 = dword_1400E09D8;
    }
    if ( !v2 )
    {
      goto LABEL_23;
    }
    v14 = xmmword_1400E3568;
    v17 = qword_1400E3578;
    ToResetTimeout();
    xmmword_1400E3568 = v14;
    qword_1400E3578 = v17;
    dword_1400E09D8 = v7;
    phNewTimer = 0LL;
    v8 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v2 )
        {
          goto LABEL_38;
        }
        if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x400) != 0 && v8->Level >= 5u )
        {
          WPP_SF_L(v8->Logger, 0x16u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, v6);
        }
        if ( !CreateTimerQueueTimer(&phNewTimer, 0LL, TopCallback, 0LL, v6, 0, 0) )
        {
          break;
        }
        v2 = 0;
LABEL_36:
        v8 = WPP_GLOBAL_Control;
      }
      LastError = GetLastError();
      Sleep(0x64u);
      --v2;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        LODWORD(DueTimea) = v2;
        WPP_SF_Ld(WPP_GLOBAL_Control->Logger, 0x17u, v10, LastError, DueTimea);
        goto LABEL_36;
      }
    }
  }
}
