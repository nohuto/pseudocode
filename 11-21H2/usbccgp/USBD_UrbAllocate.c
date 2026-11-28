/*
 * XREFs of USBD_UrbAllocate @ 0x1C00096E0
 * Callers:
 *     ParentCloseConfiguration @ 0x1C0011348 (ParentCloseConfiguration.c)
 *     GetUniqueIdFromCSInterface @ 0x1C00131A4 (GetUniqueIdFromCSInterface.c)
 *     GetDeviceDescriptor @ 0x1C002807C (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C0028260 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00286B0 (GetMsOsFeatureDescriptor.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C002AFB4 (AllocateResourcesForFunctionSuspend.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000FB00 (memset.c)
 */

NTSTATUS __stdcall USBD_UrbAllocate(USBD_HANDLE USBDHandle, PURB *Urb)
{
  __int64 (__fastcall *v4)(_QWORD); // rax
  struct _URB *PoolWithTag; // rax
  NTSTATUS v6; // edi
  void (__fastcall *v8)(_QWORD); // rax

  if ( !USBDHandle )
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    v6 = -1073741811;
    if ( !Urb )
      return v6;
    goto LABEL_34;
  }
  if ( Urb )
  {
    if ( *((_BYTE *)USBDHandle + 225) )
    {
      if ( g_EnableDbgPrints )
        DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete is set, UsbdHandleInfo 0x%p\n", USBDHandle);
    }
    else
    {
      if ( *((int *)USBDHandle + 55) >= 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)USBDHandle + 55);
        v4 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)USBDHandle + 15);
        if ( v4 )
        {
          v6 = v4(*((_QWORD *)USBDHandle + 6));
        }
        else
        {
          PoolWithTag = (struct _URB *)ExAllocatePoolWithTag(
                                         (POOL_TYPE)WPP_MAIN_CB.Dpc.DpcData,
                                         0x98uLL,
                                         *((_DWORD *)USBDHandle + 16));
          *Urb = PoolWithTag;
          if ( PoolWithTag )
          {
            memset(PoolWithTag, 0, sizeof(struct _URB));
            v6 = 0;
          }
          else
          {
            if ( g_EnableDbgPrints )
              DbgPrintEx(0x4Du, 0, "Insufficient Memory to allocate URB\n");
            v6 = -1073741670;
          }
        }
        if ( v6 >= 0 )
          return v6;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)USBDHandle + 55, 0xFFFFFFFF) <= 1 )
        {
          if ( *((_BYTE *)USBDHandle + 225) )
          {
            v8 = (void (__fastcall *)(_QWORD))*((_QWORD *)USBDHandle + 14);
            if ( v8 )
              v8(*((_QWORD *)USBDHandle + 6));
            ExFreePoolWithTag(USBDHandle, *((_DWORD *)USBDHandle + 16));
          }
          else if ( g_EnableDbgPrints )
          {
            DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n", USBDHandle);
          }
        }
LABEL_34:
        *Urb = 0LL;
        return v6;
      }
      if ( g_EnableDbgPrints )
        DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->ReferenceCount must be 1 or higher 0x%p\n", USBDHandle);
    }
    v6 = -1073741436;
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "USBDInternal_ReferenceHandle failed %x\n", -1073741436);
    goto LABEL_34;
  }
  if ( g_EnableDbgPrints )
    DbgPrintEx(0x4Du, 0, "Urb cant be NULL\n");
  return -1073741811;
}
