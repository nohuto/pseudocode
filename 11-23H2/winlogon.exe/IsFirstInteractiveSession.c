/*
 * XREFs of ?IsFirstInteractiveSession@@YAKPEAH@Z
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z
 * Callees:
 *     WPP_SF_
 *     WPP_SF_l
 */

__int64 __fastcall IsFirstInteractiveSession(int *a1)
{
  int v2; // esi
  HANDLE EventW; // r14
  DWORD v4; // eax
  BOOL v5; // ebx
  DWORD v6; // ebx
  DWORD LastError; // eax
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx

  v2 = 0;
  EventW = CreateEventW(0LL, 1, 0, L"Global\\FirstWinlogonCheck");
  if ( EventW )
  {
    LOBYTE(v2) = GetLastError() == 183;
    v4 = WaitForSingleObject(EventW, 0);
    if ( v4 == -1 )
    {
      LastError = GetLastError();
      v6 = LastError;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v9 = 84;
        goto LABEL_14;
      }
    }
    else
    {
      v5 = v4 == 258;
      if ( v4 != 258 )
      {
        goto LABEL_4;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x55u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
      }
      if ( SetEvent(EventW) )
      {
LABEL_4:
        *a1 = v5;
        v6 = 0;
        goto LABEL_23;
      }
      LastError = GetLastError();
      v6 = LastError;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v9 = 86;
LABEL_14:
        WPP_SF_l(v8->Logger, v9, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, LastError);
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v9 = 83;
      goto LABEL_14;
    }
  }
LABEL_23:
  if ( v2 )
  {
    CloseHandle(EventW);
  }
  return v6;
}
