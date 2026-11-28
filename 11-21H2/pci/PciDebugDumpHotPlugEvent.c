/*
 * XREFs of PciDebugDumpHotPlugEvent @ 0x1C002220C
 * Callers:
 *     PciDestroyHotPlugController @ 0x1C0022344 (PciDestroyHotPlugController.c)
 *     PciProcessSlotEventQueue @ 0x1C00239B4 (PciProcessSlotEventQueue.c)
 *     PciQueueHotPlugEvent @ 0x1C0023E00 (PciQueueHotPlugEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     RtlStringVPrintfWorkerA @ 0x1C0015FB0 (RtlStringVPrintfWorkerA.c)
 *     WPP_RECORDER_SF_qDs @ 0x1C002417C (WPP_RECORDER_SF_qDs.c)
 *     WPP_RECORDER_SF_s @ 0x1C00243EC (WPP_RECORDER_SF_s_ea_1C00243EC.c)
 */

void __fastcall PciDebugDumpHotPlugEvent(__int64 a1, size_t a2, size_t *a3, __int64 a4)
{
  int v6; // edx
  _QWORD *v7; // rax
  int argList; // [rsp+20h] [rbp-458h]
  char pszDest[1024]; // [rsp+50h] [rbp-428h] BYREF
  __int64 v10; // [rsp+498h] [rbp+20h] BYREF

  v10 = a4;
  if ( LOBYTE(WPP_MAIN_CB.Queue.Wcb.DeviceContext) )
  {
    if ( a3 )
    {
      if ( RtlStringVPrintfWorkerA(pszDest, a2, a3, (NTSTRSAFE_PCSTR)a3, (va_list)&v10) < 0 )
        return;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        LOBYTE(v6) = 4;
        WPP_RECORDER_SF_s(
          *(_QWORD *)(***(_QWORD ***)(a1 + 16) + 864LL),
          v6,
          2,
          10,
          (__int64)&WPP_6ab22a5abd58366f64216af9f1419641_Traceguids,
          (__int64)pszDest);
      }
    }
    if ( a1 )
    {
      v7 = *(_QWORD **)(a1 + 16);
      if ( v7 )
      {
        if ( *v7
          && *(_QWORD *)*v7
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_qDs(
            *(_QWORD *)(***(_QWORD ***)(a1 + 16) + 864LL),
            *(_DWORD *)(a2 + 16),
            (unsigned int)off_1C002DA20,
            a4,
            argList,
            a1,
            *(_DWORD *)a1,
            (__int64)off_1C002DA20[*(int *)(a2 + 16)]);
        }
      }
    }
  }
}
