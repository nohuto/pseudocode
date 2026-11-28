/*
 * XREFs of GetMsOsFeatureDescriptor @ 0x1C00286B0
 * Callers:
 *     InstallExtPropDesc @ 0x1C0026EE0 (InstallExtPropDesc.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0027834 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0027B74 (GetMsOs20DescriptorSet.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbFree @ 0x1C0008C80 (USBD_UrbFree.c)
 *     SubmitUrb @ 0x1C0008CF0 (SubmitUrb.c)
 *     USBD_UrbAllocate @ 0x1C00096E0 (USBD_UrbAllocate.c)
 */

__int64 __fastcall GetMsOsFeatureDescriptor(
        __int64 a1,
        char a2,
        unsigned __int8 a3,
        unsigned __int16 a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // rdi
  int v12; // edx
  NTSTATUS v13; // ebx
  __int64 v14; // r8
  __int64 v15; // r9
  PURB v16; // rax
  int v17; // eax
  struct _URB *v18; // rdx
  int v20; // [rsp+20h] [rbp-28h]
  NTSTATUS v21; // [rsp+28h] [rbp-20h]
  PURB Urb; // [rsp+50h] [rbp+8h] BYREF

  v7 = a7;
  Urb = 0LL;
  if ( a7 )
    *a7 = 0;
  v13 = USBD_UrbAllocate(*(USBD_HANDLE *)(a1 + 1344), &Urb);
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = v13;
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v12,
        8,
        19,
        (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids,
        v21);
    }
  }
  else
  {
    v16 = Urb;
    *(_OWORD *)&Urb->UrbHeader.Length = 0LL;
    *(_OWORD *)&v16->UrbControlVendorClassRequest.Hdr.UsbdFlags = 0LL;
    *(_OWORD *)&v16->UrbGetIsochPipeTransferPathDelays.MaximumSendPathDelayInMilliSeconds = 0LL;
    *((_OWORD *)&v16->UrbGetIsochPipeTransferPathDelays + 3) = 0LL;
    *((_OWORD *)&v16->UrbGetIsochPipeTransferPathDelays + 4) = 0LL;
    *((_OWORD *)&v16->UrbGetIsochPipeTransferPathDelays + 5) = 0LL;
    *((_OWORD *)&v16->UrbGetIsochPipeTransferPathDelays + 6) = 0LL;
    *((_OWORD *)&v16->UrbGetIsochPipeTransferPathDelays + 7) = 0LL;
    *((_QWORD *)&v16->UrbGetIsochPipeTransferPathDelays + 16) = 0LL;
    Urb->UrbHeader.Function = 42;
    Urb->UrbHeader.Length = 136;
    Urb->UrbControlTransfer.TransferBufferLength = a6;
    Urb->UrbSelectInterface.Interface.InterfaceHandle = a5;
    Urb->UrbControlTransfer.SetupPacket[0] ^= (a2 ^ Urb->UrbControlTransfer.SetupPacket[0]) & 0x1F;
    Urb->UrbControlTransfer.SetupPacket[2] = a3;
    Urb->UrbControlDescriptorRequest.LanguageId = a4;
    v17 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v14, v15, v20, 1);
    v18 = Urb;
    v13 = v17;
    if ( v17 >= 0 && v7 )
      *v7 = Urb->UrbControlTransfer.TransferBufferLength;
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), v18);
  }
  return (unsigned int)v13;
}
