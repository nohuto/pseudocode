/*
 * XREFs of USBPORT_RootHub_RemoveDevice @ 0x1C0037800
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C0005228 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C0008FF0 (USBPORT_FdoPnP.c)
 *     USBPORT_StopDevice @ 0x1C002A480 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_RemoveDeviceHandle @ 0x1C0002040 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_DeleteDeviceHandle @ 0x1C00025D8 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_ClosePipe @ 0x1C001413C (USBPORT_ClosePipe.c)
 *     USBPORT_Ev_Rh_IntrEp_Close @ 0x1C0036F10 (USBPORT_Ev_Rh_IntrEp_Close.c)
 *     USBPORT_RemoveTTs @ 0x1C003B1E8 (USBPORT_RemoveTTs.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1C004015C (USBPORT_InternalCloseConfiguration.c)
 */

void __fastcall USBPORT_RootHub_RemoveDevice(_QWORD *a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax

  USBPORT_AssertSig(a1[8], *(_DWORD *)a1[8], 0x4F444648u);
  v4 = *(_QWORD *)(a2 + 64);
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F445052u);
  v5 = a1[8];
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1836214386;
    v7 = *(_QWORD *)(v4 + 1024);
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_QWORD *)(v6 + 8) = v7;
  }
  if ( *(_QWORD *)(v4 + 1024) )
  {
    USBPORT_Ev_Rh_IntrEp_Close((__int64)a1);
    USBPORT_InternalCloseConfiguration(*(_QWORD *)(v4 + 1024), a1);
    USBPORT_ClosePipe(*(int **)(v4 + 1024), a1, *(_QWORD *)(v4 + 1024) + 80LL);
    USBPORT_RemoveTTs(a1, *(_QWORD *)(v4 + 1024));
    USBPORT_RemoveDeviceHandle(a1, *(struct _KEVENT **)(v4 + 1024), 0xBu, 0);
    USBPORT_DeleteDeviceHandle((__int64)a1, *(_QWORD *)(v4 + 1024), 0xBu);
    *(_QWORD *)(v4 + 1024) = 0LL;
  }
}
