/*
 * XREFs of ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x1804B8B90
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x1804B3AC4 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x1804B62F0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_Unmarshal@CFSDropTargetHelper@@AEAAJXZ @ 0x1804B8A1C (-_Unmarshal@CFSDropTargetHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CFSDropTargetHelper::s_DoDropThreadProc(CFSDropTargetHelper *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned int v5; // r8d
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_FSDropTarget_DoDropThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  if ( a1 )
  {
    if ( (int)CFSDropTargetHelper::_Unmarshal(a1) >= 0 )
      CFSDropTargetHelper::_Drop(a1, v4, v5);
    CFSDropTargetHelper::`scalar deleting destructor'(a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_FSDropTarget_DoDropThread_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
