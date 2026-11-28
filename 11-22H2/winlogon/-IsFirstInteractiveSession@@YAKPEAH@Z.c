/*
 * XREFs of ?IsFirstInteractiveSession@@YAKPEAH@Z @ 0x14002A284
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140028358 (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 */

__int64 __fastcall IsFirstInteractiveSession(int *a1)
{
  int v2; // esi
  HANDLE EventW; // r14
  DWORD v4; // eax
  BOOL v5; // ebx
  DWORD LastError; // ebx
  CUser *v7; // rcx
  __int64 v8; // rdx

  v2 = 0;
  EventW = CreateEventW(0LL, 1, 0, L"Global\\FirstWinlogonCheck");
  if ( EventW )
  {
    LOBYTE(v2) = GetLastError() == 183;
    v4 = WaitForSingleObject(EventW, 0);
    if ( v4 == -1 )
    {
      LastError = GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 84LL;
        goto LABEL_14;
      }
    }
    else
    {
      v5 = v4 == 258;
      if ( v4 != 258 )
        goto LABEL_4;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids);
      }
      if ( SetEvent(EventW) )
      {
LABEL_4:
        *a1 = v5;
        LastError = 0;
        goto LABEL_23;
      }
      LastError = GetLastError();
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 86LL;
LABEL_14:
        WPP_SF_l(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids);
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 83LL;
      goto LABEL_14;
    }
  }
LABEL_23:
  if ( v2 )
    CloseHandle(EventW);
  return LastError;
}
