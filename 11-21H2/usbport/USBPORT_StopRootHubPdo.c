/*
 * XREFs of USBPORT_StopRootHubPdo @ 0x1C0035AFC
 * Callers:
 *     USBPORT_PdoPnP @ 0x1C0005228 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x1C0008FF0 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_ResumeUsbController @ 0x1C0001B90 (USBPORT_ResumeUsbController.c)
 *     MPRH_DisableIrq @ 0x1C0002A98 (MPRH_DisableIrq.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     MPf_ReleasePortControl @ 0x1C0026980 (MPf_ReleasePortControl.c)
 *     USBPORT_FlushRhCallbacks @ 0x1C0031CDC (USBPORT_FlushRhCallbacks.c)
 *     USBPORT_DisableDeviceInterface @ 0x1C0033E1C (USBPORT_DisableDeviceInterface.c)
 */

void __fastcall USBPORT_StopRootHubPdo(_QWORD *Object, __int64 a2)
{
  int *v2; // rdi
  int *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax

  v2 = (int *)Object[8];
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  v5 = *(int **)(a2 + 64);
  USBPORT_AssertSig((ULONG_PTR)v5, *v5, 0x4F445052u);
  v6 = Object[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1346916947;
    v8 = v2[16];
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_QWORD *)(v7 + 8) = v8;
  }
  MPRH_DisableIrq((ULONG_PTR)v2, 0);
  if ( (v2[330] & 0x10) != 0 )
  {
    if ( (v2[332] & 0x8000) == 0 )
      MPf_ReleasePortControl((__int64)v2);
    v5[278] = 0;
    USBPORT_FlushRhCallbacks(Object);
  }
  USBPORT_DisableDeviceInterface((__int64)v5);
  USBPORT_ResumeUsbController((__int64)Object);
}
