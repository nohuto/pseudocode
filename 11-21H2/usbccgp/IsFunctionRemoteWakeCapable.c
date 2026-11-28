/*
 * XREFs of IsFunctionRemoteWakeCapable @ 0x1C002BA00
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1C00264C0 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     USBD_AssignUrbToIoStackLocation @ 0x1C0002EB0 (USBD_AssignUrbToIoStackLocation.c)
 *     WPP_RECORDER_SF_q @ 0x1C00063F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00067D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     CallDriverSync @ 0x1C0024EE0 (CallDriverSync.c)
 */

char __fastcall IsFunctionRemoteWakeCapable(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 v5; // rax
  _IRP *v6; // rbx
  struct _URB *v7; // rsi
  unsigned __int8 v8; // al
  struct _IO_STACK_LOCATION *v9; // rdx
  int v10; // eax
  int v11; // edx
  unsigned __int16 v12; // r9
  __int64 v14; // [rsp+28h] [rbp-40h]
  char v15; // [rsp+28h] [rbp-40h]
  __int16 v16; // [rsp+70h] [rbp+8h] BYREF

  v2 = a2;
  v16 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = *(_QWORD *)(a2 + 392);
    v15 = *(_QWORD *)(a2 + 224);
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_q(v4, a2, 3, 57, (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids, v15);
  }
  v5 = *(_QWORD *)(v2 + 384);
  v6 = *(_IRP **)(v5 + 72);
  v7 = *(struct _URB **)(v5 + 64);
  IoReuseIrp(v6, 0);
  v8 = v7->UrbControlTransfer.SetupPacket[0];
  v7->UrbControlTransfer.SetupPacket[1] = 0;
  v7->UrbControlFeatureRequest.FeatureSelector = 0;
  v7->UrbControlTransfer.SetupPacket[0] = v8 & 0x1C | 0x81;
  v7->UrbControlDescriptorRequest.Reserved2 = 2;
  v7->UrbControlDescriptorRequest.LanguageId = *(unsigned __int8 *)(v2 + 8);
  v7->UrbSelectInterface.Interface.InterfaceHandle = &v16;
  *(_DWORD *)&v7->UrbHeader.Length = 3276936;
  v7->UrbPipeRequest.Reserved = 11;
  v7->UrbControlTransfer.TransferBufferLength = 2;
  v7->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  v7->UrbSelectConfiguration.Interface.NumberOfPipes = 5000;
  v9 = v6->Tail.Overlay.CurrentStackLocation - 1;
  v9->Parameters.Read.ByteOffset.LowPart = 2228227;
  v9->MajorFunction = 15;
  USBD_AssignUrbToIoStackLocation(*(USBD_HANDLE *)(a1 + 1344), v9, v7);
  v10 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v6, 1, *(_DEVICE_OBJECT **)(a1 + 32));
  if ( v10 < 0 || v7->UrbHeader.Status )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 58;
      goto LABEL_14;
    }
  }
  else
  {
    if ( v7->UrbControlTransfer.TransferBufferLength != 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v14) = v7->UrbControlTransfer.TransferBufferLength;
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v2 + 392),
          v11,
          3,
          59,
          (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
          v14);
      }
      return 0;
    }
    if ( (v16 & 1) != 0 )
      return 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = *(_DWORD *)(v2 + 8);
      v12 = 60;
LABEL_14:
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v2 + 392),
        2u,
        3u,
        v12,
        (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
        *(_QWORD *)(v2 + 224),
        v10);
    }
  }
  return 0;
}
