/*
 * XREFs of USBPORT_RegisterUSBPortDriver @ 0x1C003C9C0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C00192C0 (memmove.c)
 *     USBPORT_WmiDriverEntry @ 0x1C002D214 (USBPORT_WmiDriverEntry.c)
 */

__int64 __fastcall USBPORT_RegisterUSBPortDriver(_QWORD *a1, unsigned int a2, _QWORD *a3, const void **a4)
{
  char *Pool2; // rdi
  int v9; // ebx
  __int64 v10; // rax
  size_t v11; // r8
  __int64 v12; // rcx

  Pool2 = (char *)ExAllocatePool2(64LL, 1072LL, 1885500277LL);
  if ( Pool2 )
  {
    _InterlockedExchange(&WppInitialized, 1);
    a1[36] = USBPORT_Dispatch;
    a1[41] = USBPORT_DispatchPnP;
    v10 = a1[6];
    a1[29] = USBPORT_Dispatch;
    a1[37] = USBPORT_Dispatch;
    a1[28] = USBPORT_Dispatch;
    a1[16] = USBPORT_Dispatch;
    a1[14] = USBPORT_Dispatch;
    *(_QWORD *)(v10 + 8) = USBPORT_PnPAddDevice;
    *((_QWORD *)Pool2 + 3) = a1[13];
    a1[13] = USBPORT_Unload;
    *(_QWORD *)Pool2 = a1;
    *((_DWORD *)Pool2 + 8) = a2;
    if ( a2 >= 0x64 )
    {
      a3[52] = guard_check_icall_nop;
      a3[53] = guard_check_icall_nop;
      a3[54] = &USBPORTSVC_AssertFailure;
      v11 = (-(__int64)(a2 < 0xC8) & 0xFFFFFFFFFFFFFFE0uLL) + 592;
      a3[55] = USBPORTSVC_GetMiniportRegistryKeyValue;
      a3[56] = USBPORTSVC_InvalidateRootHub;
      a3[57] = USBPORTSVC_InvalidateEndpoint;
      a3[58] = USBPORTSVC_CompleteTransfer;
      a3[59] = USBPORTSVC_CompleteIsoTransfer;
      a3[60] = USBPORTSVC_LogEntry;
      a3[61] = USBPORTSVC_MapHwPhysicalToVirtual;
      a3[62] = USBPORTSVC_RequestAsyncCallback;
      a3[63] = USBPORTSVC_ReadWriteConfigSpace;
      a3[64] = USBPORTSVC_Wait;
      a3[65] = USBPORTSVC_InvalidateController;
      a3[66] = USBPORTSVC_BugCheck;
      a3[67] = USBPORTSVC_NotifyDoubleBuffer;
      if ( a2 >= 0x12C )
      {
        v11 = 872LL;
        a3[97] = USBPORTSVC_RequestAsyncCallbackEx;
        a3[98] = USBPORTSVC_CancelAsyncCallback;
      }
      if ( a2 >= 0x136 )
      {
        v11 = 1016LL;
        a3[110] = USBPORTSVC_Rh_Complete;
        a3[112] = USBPORTSVC_EtwWrite;
        a3[119] = USBPORTSVC_IsInterruptPerTdEnabled;
        a3[120] = USBPORTSVC_IgnoreResumeSignaling;
      }
      memmove(Pool2 + 56, a3, v11);
      v9 = USBPORT_WmiDriverEntry(v12, a4, (__int64)Pool2);
      if ( v9 >= 0 )
      {
        ExInterlockedInsertTailList(&USBPORT_MiniportDriverList, (PLIST_ENTRY)(Pool2 + 8), &USBPORT_GlobalsSpinLock);
        return (unsigned int)v9;
      }
    }
    else
    {
      v9 = -1073741823;
    }
    ExFreePoolWithTag(Pool2, 0x70627375u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v9;
}
