/*
 * XREFs of ??0CAudioStreamStateChanged@@QEAA@PEAVCAudioSession@@W4_AudioStreamState@@1PEAVCAudioStream@@PEBG@Z
 * Callers:
 *     ?DisconnectStreamList@CAudioSession@@AEAAJXZ
 *     ?StartStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 *     ?StopStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

__int64 __fastcall CAudioStreamStateChanged::CAudioStreamStateChanged(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  int v8; // r8d
  int v9; // r8d
  __int64 result; // rax

  *(_QWORD *)a1 = &CAudioStreamStateChanged::`vftable';
  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 16) = a3;
  *(_DWORD *)(a1 + 20) = a4;
  *(_QWORD *)(a1 + 24) = a5;
  v8 = *(_DWORD *)(a5 + 328);
  if ( a4 == v8 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"AudioSrv.dll", a4, v8, 1);
  }
  if ( !a4 )
  {
    v9 = *(_DWORD *)(a5 + 328);
    if ( v9 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"AudioSrv.dll", 0, v9, 1);
    }
  }
  *(_QWORD *)(a5 + 336) = a6;
  result = a1;
  *(_DWORD *)(a5 + 328) = a4;
  return result;
}
