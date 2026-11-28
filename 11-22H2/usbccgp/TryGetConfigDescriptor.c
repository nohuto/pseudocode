/*
 * XREFs of TryGetConfigDescriptor @ 0x1C0028370
 * Callers:
 *     GetConfigDescriptor @ 0x1C0026D84 (GetConfigDescriptor.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     USBD_UrbAllocate @ 0x1C000A440 (USBD_UrbAllocate.c)
 *     SubmitUrb @ 0x1C000A4F0 (SubmitUrb.c)
 *     USBD_UrbFree @ 0x1C000AEF0 (USBD_UrbFree.c)
 *     USBD_ValidateConfigurationDescriptorInternal @ 0x1C000B170 (USBD_ValidateConfigurationDescriptorInternal.c)
 *     WPP_RECORDER_SF__HEX_ @ 0x1C000B7B0 (WPP_RECORDER_SF__HEX_.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C001222C (WPP_RECORDER_SF_Dd_ea_1C001222C.c)
 */

__int64 __fastcall TryGetConfigDescriptor(__int64 a1, unsigned __int8 a2, _BYTE *a3, int *a4, unsigned int *a5)
{
  void *v6; // rcx
  unsigned __int16 v10; // r15
  unsigned __int16 *v11; // r14
  unsigned int *v12; // rax
  USBD_HANDLE v13; // rcx
  int v14; // edi
  int v15; // r9d
  unsigned __int16 *Pool2; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // esi
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int8 v23; // cl
  int v24; // eax
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  int v31; // [rsp+20h] [rbp-30h]
  int v32; // [rsp+20h] [rbp-30h]
  __int64 v33; // [rsp+28h] [rbp-28h]
  __int128 v34; // [rsp+40h] [rbp-10h] BYREF
  PURB Urb; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int8 v36; // [rsp+98h] [rbp+48h]
  unsigned __int8 *v37; // [rsp+A0h] [rbp+50h] BYREF

  v36 = a2;
  v6 = *(void **)(a1 + 48);
  Urb = 0LL;
  v37 = 0LL;
  v10 = 2;
  v11 = 0LL;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0x43627355u);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v12 = a5;
  v13 = *(USBD_HANDLE *)(a1 + 1344);
  *a3 = 0;
  *a4 = 0;
  *v12 = 0;
  v14 = USBD_UrbAllocate(v13, &Urb);
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_38;
    v15 = 19;
LABEL_37:
    LODWORD(v33) = v14;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), 2, 8, v15, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids, v33);
    goto LABEL_38;
  }
  Pool2 = (unsigned __int16 *)ExAllocatePool2(64LL, 9LL, 1130525525LL);
  v11 = Pool2;
  if ( !Pool2 )
  {
    v14 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_38;
    v15 = 20;
    goto LABEL_37;
  }
  Urb->UrbHeader.Function = 11;
  Urb->UrbHeader.Length = 136;
  Urb->UrbControlTransfer.TransferBufferLength = 9;
  Urb->UrbSelectInterface.Interface.InterfaceHandle = Pool2;
  Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  Urb->UrbControlTransfer.SetupPacket[3] = 2;
  Urb->UrbControlTransfer.SetupPacket[2] = a2;
  Urb->UrbControlDescriptorRequest.LanguageId = 0;
  Urb->UrbControlTransfer.UrbLink = 0LL;
  v14 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v17, v18, v31, 1);
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_38;
    v15 = 21;
    goto LABEL_37;
  }
  v19 = v11[1];
  if ( v19 < 9 || Urb->UrbControlTransfer.TransferBufferLength < 9 )
  {
    v14 = -1073741668;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_38;
    v15 = 22;
    goto LABEL_37;
  }
  v20 = ExAllocatePool2(64LL, v11[1], 1130525525LL);
  *(_QWORD *)(a1 + 48) = v20;
  if ( !v20 )
  {
    v14 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_38;
    v15 = 23;
    goto LABEL_37;
  }
  *a5 = v19;
  Urb->UrbHeader.Function = 11;
  Urb->UrbHeader.Length = 136;
  Urb->UrbControlTransfer.TransferBufferLength = v19;
  Urb->UrbSelectInterface.Interface.InterfaceHandle = *(void **)(a1 + 48);
  v23 = v36;
  Urb->UrbSelectConfiguration.Interface.InterfaceHandle = 0LL;
  Urb->UrbControlTransfer.SetupPacket[3] = 2;
  Urb->UrbControlTransfer.SetupPacket[2] = v23;
  Urb->UrbControlDescriptorRequest.LanguageId = 0;
  Urb->UrbControlTransfer.UrbLink = 0LL;
  v14 = SubmitUrb(a1, (_FILE_OBJECT *)Urb, v21, v22, v32, 1);
  if ( v14 >= 0 )
  {
    if ( Urb->UrbControlTransfer.TransferBufferLength < v19 )
    {
      v14 = -1073741668;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_38;
      v15 = 25;
      goto LABEL_37;
    }
    v24 = *(_DWORD *)(a1 + 1224);
    if ( (v24 & 4) != 0 )
    {
      v10 = 3;
    }
    else if ( (v24 & 8) != 0 )
    {
      v10 = 1;
    }
    v25 = USBD_ValidateConfigurationDescriptorInternal(*(_QWORD *)(a1 + 48), v19, v10, &v37);
    *a4 = v25;
    v27 = (unsigned int)v25;
    if ( v25 >= 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = *(_QWORD *)(a1 + 48);
        v29 = *(_QWORD *)(a1 + 1368);
        v34 = v28;
        WORD4(v34) = *(_WORD *)(v28 + 2);
        WPP_RECORDER_SF__HEX_(v29, v27, v26, 0x1Bu, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids, &v34);
      }
      *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 48);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v33) = v25;
        WPP_RECORDER_SF_Dd(
          *(_QWORD *)(a1 + 1368),
          (unsigned int)v25,
          8u,
          0x1Au,
          (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
          v33,
          (_DWORD)v37 - *(_DWORD *)(a1 + 48));
      }
      v14 = -1073741668;
      *a3 = 1;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v33) = v14;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        2,
        8,
        24,
        (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
        v33);
    }
    *a4 = Urb->UrbHeader.Status;
  }
LABEL_38:
  if ( Urb )
    USBD_UrbFree(*(USBD_HANDLE *)(a1 + 1344), Urb);
  if ( v11 )
    ExFreePoolWithTag(v11, 0x43627355u);
  return (unsigned int)v14;
}
