/*
 * XREFs of USBHwSelectStreamingAudioInterfaceSideband
 * Callers:
 *     USBHwSelectStreamingAudioInterface
 * Callees:
 *     memmove
 *     USBD_CloseHandle
 *     USBD_CreateHandle
 *     USBD_GetEndpointOffloadInformationForIndex
 *     USBD_SelectInterfaceWithEndpointOffloadUrbAllocateAndBuild
 *     USBD_UrbFree
 *     USBHwFreeOffloadInformation
 *     USBHwFreePipes
 *     USBHwSubmitUrbToUsbdSynch
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall USBHwSelectStreamingAudioInterfaceSideband(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  USBD_HANDLE v3; // r13
  unsigned int v5; // r12d
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rdi
  _QWORD *Pool2; // rax
  char v11; // di
  char v12; // dl
  int v13; // ebx
  char v14; // dl
  char v15; // dl
  unsigned int *EndpointOffloadInformationForIndex; // rax
  __int16 v17; // r9
  unsigned int *v18; // rax
  __int16 v19; // r9
  PURB v20; // r14
  int v21; // eax
  __int64 v22; // r15
  unsigned int *v23; // rax
  unsigned int *v24; // r12
  WPP_TRACE_CONTROL_BLOCK *v25; // rcx
  char v26; // dl
  char v27; // r8
  USHORT v28; // ax
  PVOID v29; // rax
  WPP_TRACE_CONTROL_BLOCK *v30; // rcx
  char v31; // dl
  char v32; // r8
  USHORT v33; // ax
  unsigned int *v34; // rax
  unsigned int *v35; // rsi
  PVOID v36; // rax
  unsigned int v37; // edx
  PVOID v38; // rax
  int v39; // ecx
  PVOID v40; // rax
  char v41; // dl
  USBD_HANDLE *USBDHandle; // [rsp+20h] [rbp-48h]
  __int64 v44; // [rsp+50h] [rbp-18h]
  PURB Urb; // [rsp+B8h] [rbp+50h] BYREF
  USBD_HANDLE v47; // [rsp+C0h] [rbp+58h] BYREF
  PVOID P; // [rsp+C8h] [rbp+60h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0LL;
  Urb = 0LL;
  v5 = *(unsigned __int8 *)(a2 + 4);
  v47 = 0LL;
  v6 = *(_QWORD *)(v2 + 16);
  v7 = *(_QWORD *)(v2 + 144);
  v44 = v2;
  v8 = *(_QWORD *)(v6 + 16);
  v9 = *(_QWORD *)(v8 + 72);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'abxE');
  P = Pool2;
  if ( !Pool2 )
  {
    v11 = 1;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)USBDHandle,
        9u,
        0x1Du,
        (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
    }
    v13 = -1073741670;
    goto LABEL_93;
  }
  Pool2[1] = 0LL;
  *Pool2 = a2;
  v13 = USBD_CreateHandle(
          *(PDEVICE_OBJECT *)(v6 + 24),
          *(PDEVICE_OBJECT *)(v6 + 40),
          (ULONG)&WPP_RECORDER_INITIALIZED,
          '9bxE',
          &v47);
  if ( v13 < 0 )
  {
    v11 = 1;
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v14,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)USBDHandle,
        9u,
        0x1Eu,
        (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
      v3 = v47;
    }
    else
    {
      v3 = v47;
    }
    goto LABEL_93;
  }
  v3 = v47;
  v13 = USBD_SelectInterfaceWithEndpointOffloadUrbAllocateAndBuild(v47, *(_QWORD *)(v9 + 24), P, v5, (char **)&Urb);
  if ( v13 < 0 )
  {
    v11 = 1;
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v15,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)USBDHandle,
        9u,
        0x1Fu,
        (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
    }
    goto LABEL_93;
  }
  EndpointOffloadInformationForIndex = USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 0);
  *((_WORD *)EndpointOffloadInformationForIndex + 2) = v17;
  if ( *(_DWORD *)(v8 + 860) == 2 )
  {
    *(unsigned int *)((char *)USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 0) + 6) = *(_DWORD *)(v7 + 224);
  }
  v11 = 1;
  if ( v5 > 1 )
  {
    if ( *(_QWORD *)(v7 + 176) )
    {
      v18 = USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 1u);
      *((_WORD *)v18 + 2) = v19;
      if ( *(_DWORD *)(v8 + 860) == 2 )
      {
        *(unsigned int *)((char *)USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 1u) + 6) = *(_DWORD *)(v7 + 228);
      }
    }
  }
  v20 = Urb;
  v21 = *(_DWORD *)(v7 + 216) & 0xF000;
  if ( v21 )
  {
    if ( v21 == 4096 )
    {
      LODWORD(Urb->UrbOSFeatureDescriptorRequest.hca.Reserved8[3]) = 3872;
      goto LABEL_41;
    }
    if ( v21 != 0x2000 )
    {
      goto LABEL_41;
    }
  }
  LODWORD(Urb->UrbOSFeatureDescriptorRequest.hca.Reserved8[3]) = 500 * *(_DWORD *)(v7 + 220);
  if ( !*(_QWORD *)(v7 + 176) )
  {
    HIDWORD(v20->UrbOSFeatureDescriptorRequest.hca.Reserved8[3]) |= 8u;
  }
LABEL_41:
  v13 = USBHwSubmitUrbToUsbdSynch(*(PDEVICE_OBJECT *)(v6 + 40), Urb, v3);
  if ( Urb->UrbHeader.Status < 0 )
  {
    v13 = -1073741808;
    goto LABEL_93;
  }
  if ( v13 < 0 )
  {
    goto LABEL_93;
  }
  v22 = *(_QWORD *)(v44 + 152);
  USBHwFreeOffloadInformation(a1);
  v23 = USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 0);
  v24 = v23;
  if ( !v23 )
  {
    v25 = WPP_GLOBAL_Control;
    v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v26 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_55;
    }
    v28 = 32;
LABEL_54:
    WPP_RECORDER_AND_TRACE_SF_(
      v25->Logger,
      v26,
      v27,
      v25->AutoLogContext,
      (__int64)USBDHandle,
      9u,
      v28,
      (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
LABEL_55:
    v13 = -1073741437;
    goto LABEL_93;
  }
  v29 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *v23, 'bbxE');
  *(_QWORD *)(v22 + 80) = v29;
  if ( !v29 )
  {
    v30 = WPP_GLOBAL_Control;
    v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v31 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_66;
    }
    v33 = 33;
LABEL_65:
    WPP_RECORDER_AND_TRACE_SF_(
      v30->Logger,
      v31,
      v32,
      v30->AutoLogContext,
      (__int64)USBDHandle,
      9u,
      v33,
      (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
LABEL_66:
    v13 = -1073741670;
    goto LABEL_93;
  }
  memmove(v29, v24, *v24);
  if ( *(_QWORD *)(v7 + 176) )
  {
    v34 = USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 1u);
    v35 = v34;
    if ( !v34 )
    {
      v25 = WPP_GLOBAL_Control;
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v26 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_55;
      }
      v28 = 34;
      goto LABEL_54;
    }
    v36 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *v34, 'cbxE');
    *(_QWORD *)(v22 + 88) = v36;
    if ( !v36 )
    {
      v30 = WPP_GLOBAL_Control;
      v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v31 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_66;
      }
      v33 = 35;
      goto LABEL_65;
    }
    memmove(v36, v35, *v35);
  }
  v37 = (unsigned int)v20->UrbOSFeatureDescriptorRequest.hca.Reserved8[0];
  *(_DWORD *)(v22 + 56) = v37;
  *(_QWORD *)(v22 + 64) = v20->UrbControlTransfer.hca.Reserved8[2];
  if ( v37 > 0x14 )
  {
    v13 = -1073741438;
  }
  else
  {
    USBHwFreePipes(a1);
    v38 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * *(unsigned int *)(v22 + 56), 'AbxE');
    v39 = v13;
    *(_QWORD *)(v22 + 72) = v38;
    if ( !v38 )
    {
      v39 = -1073741670;
    }
    v13 = v39;
    if ( v39 >= 0 )
    {
      memmove(
        *(void **)(v22 + 72),
        &v20->UrbOSFeatureDescriptorRequest.hca.Reserved8[1],
        24LL * *(unsigned int *)(v22 + 56));
      v40 = P;
LABEL_102:
      ExFreePool(v40);
      goto LABEL_103;
    }
  }
LABEL_93:
  USBHwFreeOffloadInformation(a1);
  v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  if ( v41 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v41,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)USBDHandle,
      9u,
      0x24u,
      (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
  }
  v40 = P;
  if ( P )
  {
    goto LABEL_102;
  }
LABEL_103:
  if ( Urb )
  {
    USBD_UrbFree(v3, Urb);
  }
  if ( v3 )
  {
    USBD_CloseHandle(v3);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v11 = 0;
  }
  if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)USBDHandle,
      9u,
      0x25u,
      (GUID *)&WPP_cb7aa70e9f68326dfd2fee6fc6851907_Traceguids);
  }
  return (unsigned int)v13;
}
