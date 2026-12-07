/*
 * XREFs of PciDebugDumpHotPlugEvent
 * Callers:
 *     PciDestroyHotPlugController
 *     PciProcessSlotEventQueue
 *     PciQueueHotPlugEvent
 * Callees:
 *     __security_check_cookie
 *     RtlStringVPrintfWorkerA
 *     WPP_RECORDER_SF_qDs
 *     WPP_RECORDER_SF_s
 */

void PciDebugDumpHotPlugEvent(__int64 a1, size_t a2, size_t *a3, ...)
{
  __int64 v3; // r9
  _QWORD **v6; // rax
  _QWORD *v7; // rax
  int argList; // [rsp+20h] [rbp-458h]
  char pszDest[1024]; // [rsp+50h] [rbp-428h] BYREF
  __int64 v10; // [rsp+498h] [rbp+20h] BYREF
  va_list va; // [rsp+498h] [rbp+20h]
  va_list va1; // [rsp+4A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v3 = v10;
  if ( PciEnableHotplugTracing )
  {
    if ( a3 )
    {
      if ( RtlStringVPrintfWorkerA(pszDest, a2, a3, (NTSTRSAFE_PCSTR)a3, va) < 0 )
      {
        return;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_s(
          *(PVOID *)(***(_QWORD ***)(a1 + 16) + 864LL),
          4u,
          2u,
          0xAu,
          (LPGUID)&WPP_725a76866e8f354360440eced5bf9886_Traceguids,
          pszDest);
      }
    }
    if ( a1 )
    {
      v6 = *(_QWORD ***)(a1 + 16);
      if ( v6 )
      {
        v7 = *v6;
        if ( v7 )
        {
          if ( *v7 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_qDs(
              *(PVOID *)(***(_QWORD ***)(a1 + 16) + 864LL),
              *(int *)(a2 + 16),
              (__int64)off_1C0031D40,
              v3,
              argList,
              a1,
              *(_DWORD *)a1,
              off_1C0031D40[*(int *)(a2 + 16)]);
          }
        }
      }
    }
  }
}
