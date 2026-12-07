/*
 * XREFs of USBHwGetSetProperty
 * Callers:
 *     USBCntrlGetSetGEQ
 *     USBCntrlGetSetMixerLevels
 *     USBCntrlGetSetProcessingUnitValue
 *     USBCntrlMuxSource
 *     USBHwGetSetByte
 *     USBHwGetSetMemory
 *     USBHwGetSetShort
 *     USBType1SetSampleRate
 * Callees:
 *     USBHwSubmitUrbToUsbdSynch
 */

__int64 __fastcall USBHwGetSetProperty(
        __int64 a1,
        USHORT a2,
        ULONG a3,
        UCHAR a4,
        __int16 a5,
        __int16 a6,
        __int16 a7,
        __int16 a8,
        void *a9,
        ULONG a10)
{
  unsigned int v14; // edi
  __int64 v15; // rbp
  struct _URB *v16; // rax
  struct _URB *v17; // rbx

  v14 = -1073741670;
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v16 = (struct _URB *)ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v15 + 64));
  v17 = v16;
  if ( v16 )
  {
    v16->UrbHeader.Function = a2;
    v16->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
    v16->UrbHeader.Length = 136;
    v16->UrbControlTransfer.TransferBufferLength = a10;
    v16->UrbSelectInterface.Interface.InterfaceHandle = a9;
    v16->UrbControlFeatureRequest.FeatureSelector = a6 | (a5 << 8);
    v16->UrbControlDescriptorRequest.LanguageId = a8 | (a7 << 8);
    v16->UrbControlTransfer.SetupPacket[0] = 0;
    v16->UrbControlTransfer.SetupPacket[1] = a4;
    v16->UrbPipeRequest.Reserved = a3;
    v16->UrbControlTransfer.UrbLink = 0LL;
    v14 = USBHwSubmitUrbToUsbdSynch(*(PDEVICE_OBJECT *)(a1 + 40), v16, 0LL);
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v15 + 64), v17);
  }
  return v14;
}
