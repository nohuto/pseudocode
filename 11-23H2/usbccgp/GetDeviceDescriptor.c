/*
 * XREFs of GetDeviceDescriptor @ 0x1C00292BC
 * Callers:
 *     StartParentFdo @ 0x1C0026FD0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbAllocate @ 0x1C000A690 (USBD_UrbAllocate.c)
 *     SubmitUrb @ 0x1C000A740 (SubmitUrb.c)
 *     USBD_UrbFree @ 0x1C000B140 (USBD_UrbFree.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C000BA9C (WPP_RECORDER_SF_qDD.c)
 *     RecordStartFailData @ 0x1C000FB18 (RecordStartFailData.c)
 */

__int64 __fastcall GetDeviceDescriptor(__int64 a1)
{
  void *v1; // rsi
  USBD_HANDLE v3; // rcx
  NTSTATUS v4; // eax
  int v5; // edx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // edi
  int v9; // eax
  int v10; // edx
  int v12; // [rsp+20h] [rbp-20h]
  NTSTATUS Srca; // [rsp+28h] [rbp-18h]
  void *Src; // [rsp+28h] [rbp-18h]
  size_t Size; // [rsp+30h] [rbp-10h]
  unsigned int Sizea; // [rsp+30h] [rbp-10h]
  int v17; // [rsp+38h] [rbp-8h]
  PURB Urb; // [rsp+60h] [rbp+20h] BYREF

  v1 = (void *)(a1 + 96);
  *(_OWORD *)(a1 + 96) = 0LL;
  *(_WORD *)(a1 + 112) = 0;
  v3 = *(USBD_HANDLE *)(a1 + 1352);
  Urb = 0LL;
  v4 = USBD_UrbAllocate(v3, &Urb);
  v8 = v4;
  if ( v4 >= 0 )
  {
    Urb->UrbHeader.Function = 11;
    Urb->UrbHeader.Length = 136;
    Urb->UrbControlTransfer.TransferBufferLength = 18;
    Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
    Urb->UrbSelectInterface.Interface.InterfaceHandle = v1;
    Urb->UrbControlTransfer.SetupPacket[3] = 1;
    Urb->UrbControlTransfer.SetupPacket[2] = 0;
    Urb->UrbControlDescriptorRequest.LanguageId = 0;
    Urb->UrbControlTransfer.UrbLink = 0LL;
    v9 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v6, v7, v12, 1);
    v8 = v9;
    if ( v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(Src) = v9;
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1376),
          v10,
          8,
          34,
          (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
          Src);
      }
      LODWORD(Size) = 0;
      RecordStartFailData(a1, v8, Urb->UrbHeader.Status, -1610612734, 1195656262, 0LL, Size);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = 18;
      Sizea = Urb->UrbControlTransfer.TransferBufferLength;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(a1 + 1376),
        4u,
        1u,
        0x21u,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        v1,
        Sizea,
        v17);
    }
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1352), Urb);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    Srca = v4;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      v5,
      8,
      32,
      (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
      Srca);
  }
  return v8;
}
