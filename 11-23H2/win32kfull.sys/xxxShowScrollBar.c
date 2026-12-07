/*
 * XREFs of xxxShowScrollBar
 * Callers:
 *     NtUserShowScrollBar
 * Callees:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     _InitPwSB
 *     Feature_Backport_ScrollbarApiCallsOnServerWindows__private_IsEnabledDeviceUsage
 *     GetFnidString
 *     GetScrollbarCodeString
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qslsl
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxShowScrollBar(struct tagWND *a1, int a2, int a3)
{
  int v3; // ebx
  int v5; // r15d
  int v6; // edi
  WPP_TRACE_CONTROL_BLOCK *v9; // rbp
  char v10; // dl
  char v11; // dl
  char v12; // r8
  int v13; // esi
  int v14; // esi
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+28h] [rbp-70h]
  __int64 v20; // [rsp+30h] [rbp-68h]
  __int64 v21; // [rsp+38h] [rbp-60h]

  v3 = 0;
  v5 = 0;
  v6 = 0;
  if ( (unsigned int)Feature_Backport_ScrollbarApiCallsOnServerWindows__private_IsEnabledDeviceUsage() )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v10 = 0;
    }
    if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      GetFnidString((__int64)a1);
      GetScrollbarCodeString(a2);
      WPP_RECORDER_AND_TRACE_SF_qslsl(v9->Logger, v11, v12, gFullLog, v18, v19, v20, v21);
    }
    if ( a2 == 2 )
    {
      goto LABEL_17;
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 233LL) & 0x20) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 56);
    }
  }
  if ( a2 )
  {
    v13 = a2 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          v6 = 3145728;
        }
        goto LABEL_20;
      }
LABEL_17:
      LOBYTE(v3) = a3 != 0;
      xxxShowWindowEx(a1, a3 != 0, gdwPUDFlags & 0x10000 | v3 & 0x10000);
      return 1LL;
    }
    v6 = 0x200000;
  }
  else
  {
    v6 = 0x100000;
  }
LABEL_20:
  v15 = *((_QWORD *)a1 + 5);
  v16 = *(_DWORD *)(v15 + 28);
  if ( a3 )
  {
    if ( (v6 & v16) != v6 )
    {
      v5 = 1;
      *(_DWORD *)(v15 + 28) = v6 | v16;
    }
    if ( !*((_QWORD *)a1 + 19) )
    {
      InitPwSB((__int64)a1);
    }
  }
  else
  {
    if ( (v16 & v6) == 0 )
    {
      return 1LL;
    }
    v5 = 1;
    *(_DWORD *)(v15 + 28) = v16 & ~v6;
  }
  if ( v5 )
  {
    xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, 55);
  }
  return 1LL;
}
