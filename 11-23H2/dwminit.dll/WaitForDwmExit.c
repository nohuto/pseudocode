/*
 * XREFs of ?WaitForDwmExit@@YAJPEAKPEAU_FILETIME@@@Z
 * Callers:
 *     ?CleanupOldDwmProcess@@YAJXZ
 *     DwmpTerminateSessionProcess
 * Callees:
 *     ?DoStackCaptureDirect@@YAXJI@Z
 *     ?SignalDwmExited@@YA_NXZ
 *     DwmpResetPortConnection
 */

__int64 __fastcall WaitForDwmExit(CApiPortClient *lpExitCode, LPFILETIME lpExitTime)
{
  signed int v4; // ebx
  signed __int32 v5; // eax
  signed __int32 v6; // eax
  int v7; // edx
  signed __int32 LastError; // eax
  _FILETIME CreationTime; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  DwmpResetPortConnection(lpExitCode);
  if ( !WaitForSingleObject(ghDwmProcess, 0x12Cu)
    || TerminateProcess(ghDwmProcess, 0x42Bu)
    || (v5 = GetLastError(), v5 == 5) )
  {
    if ( WaitForSingleObject(ghDwmProcess, 0xFFFFFFFF) )
    {
      v4 = -2147467259;
      v7 = 928;
    }
    else
    {
      SetLastError(0);
      if ( GetExitCodeProcess(ghDwmProcess, (LPDWORD)lpExitCode) )
      {
        if ( !lpExitTime
          || (SetLastError(0), GetProcessTimes(ghDwmProcess, &CreationTime, lpExitTime, &CreationTime, &CreationTime)) )
        {
          SignalDwmExited();
          goto LABEL_24;
        }
        LastError = GetLastError();
        v4 = LastError;
        if ( LastError > 0 )
        {
          v4 = (unsigned __int16)LastError | 0x80070000;
        }
        v7 = 923;
        if ( v4 >= 0 )
        {
          v4 = -2003304445;
        }
      }
      else
      {
        v6 = GetLastError();
        v4 = v6;
        if ( v6 > 0 )
        {
          v4 = (unsigned __int16)v6 | 0x80070000;
        }
        v7 = 913;
        if ( v4 >= 0 )
        {
          v4 = -2003304445;
        }
      }
    }
    DoStackCaptureDirect(v4, v7);
  }
  else if ( v5 > 0 )
  {
    v4 = (unsigned __int16)v5 | 0x80070000;
  }
  else
  {
    v4 = v5;
  }
LABEL_24:
  if ( ghDwmProcess )
  {
    CloseHandle(ghDwmProcess);
    ghDwmProcess = 0LL;
  }
  return (unsigned int)v4;
}
