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
  _QWORD *v3; // rax
  unsigned int v4; // r15d
  __int64 v5; // r12
  __int64 v6; // rsi
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // rdi
  _QWORD *Pool2; // rax
  char v11; // di
  char v12; // dl
  int v13; // ebx
  __int64 v14; // r12
  char v15; // dl
  char v16; // dl
  unsigned int *EndpointOffloadInformationForIndex; // rax
  __int16 v18; // r9
  unsigned int *v19; // rax
  __int16 v20; // r9
  PURB v21; // r14
  int v22; // eax
  unsigned int *v23; // rax
  unsigned int *v24; // r15
  char v25; // dl
  PVOID v26; // rax
  char v27; // dl
  unsigned int *v28; // rax
  unsigned int *v29; // rsi
  char v30; // dl
  PVOID v31; // rax
  char v32; // dl
  unsigned int v33; // edx
  PVOID v34; // rax
  int v35; // ecx
  PVOID v36; // rax
  char v37; // dl
  USBD_HANDLE *USBDHandle; // [rsp+20h] [rbp-38h]
  PURB Urb; // [rsp+A8h] [rbp+50h] BYREF
  USBD_HANDLE v42; // [rsp+B0h] [rbp+58h] BYREF
  PVOID P; // [rsp+B8h] [rbp+60h]

  Urb = 0LL;
  v3 = *(_QWORD **)(a1 + 16);
  v4 = *(unsigned __int8 *)(a2 + 4);
  v42 = 0LL;
  v5 = v3[2];
  v6 = v3[18];
  v7 = v3[19];
  v8 = *(_QWORD *)(v5 + 16);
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
        0x23u,
        (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
    }
    v13 = -1073741670;
    goto LABEL_11;
  }
  Pool2[1] = 0LL;
  *Pool2 = a2;
  v13 = USBD_CreateHandle(
          *(PDEVICE_OBJECT *)(v5 + 24),
          *(PDEVICE_OBJECT *)(v5 + 40),
          (ULONG)&WPP_RECORDER_INITIALIZED,
          '9bxE',
          &v42);
  if ( v13 < 0 )
  {
    v11 = 1;
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( !v15 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
LABEL_20:
      v14 = a1;
      goto LABEL_93;
    }
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v15,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)USBDHandle,
      9u,
      0x24u,
      (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
LABEL_22:
    v14 = a1;
    goto LABEL_93;
  }
  v13 = USBD_SelectInterfaceWithEndpointOffloadUrbAllocateAndBuild(v42, *(_QWORD *)(v9 + 24), (__int64)P, v4, &Urb);
  if ( v13 < 0 )
  {
    v11 = 1;
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( !v16 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_20;
    }
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v16,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)USBDHandle,
      9u,
      0x25u,
      (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
    goto LABEL_22;
  }
  EndpointOffloadInformationForIndex = USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 0);
  *((_WORD *)EndpointOffloadInformationForIndex + 2) = v18;
  if ( *(_DWORD *)(v8 + 868) == 2 )
  {
    *(unsigned int *)((char *)USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 0) + 6) = *(_DWORD *)(v6 + 224);
  }
  v11 = 1;
  if ( v4 > 1 )
  {
    if ( *(_QWORD *)(v6 + 176) )
    {
      v19 = USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 1u);
      *((_WORD *)v19 + 2) = v20;
      if ( *(_DWORD *)(v8 + 868) == 2 )
      {
        *(unsigned int *)((char *)USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 1u) + 6) = *(_DWORD *)(v6 + 228);
      }
    }
  }
  v21 = Urb;
  v22 = *(_DWORD *)(v6 + 216) & 0xF000;
  if ( v22 )
  {
    if ( v22 == 4096 )
    {
      LODWORD(Urb->UrbOSFeatureDescriptorRequest.hca.Reserved8[3]) = 3872;
      goto LABEL_43;
    }
    if ( v22 != 0x2000 )
    {
      goto LABEL_43;
    }
  }
  LODWORD(Urb->UrbOSFeatureDescriptorRequest.hca.Reserved8[3]) = 500 * *(_DWORD *)(v6 + 220);
  if ( !*(_QWORD *)(v6 + 176) )
  {
    HIDWORD(v21->UrbOSFeatureDescriptorRequest.hca.Reserved8[3]) |= 8u;
  }
LABEL_43:
  v13 = USBHwSubmitUrbToUsbdSynch(*(PDEVICE_OBJECT *)(v5 + 40), Urb, v42);
  if ( Urb->UrbHeader.Status < 0 )
  {
    v13 = -1073741808;
LABEL_11:
    v14 = a1;
    goto LABEL_93;
  }
  v14 = a1;
  if ( v13 < 0 )
  {
    goto LABEL_93;
  }
  USBHwFreeOffloadInformation(a1);
  v23 = USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 0);
  v24 = v23;
  if ( !v23 )
  {
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v25 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)USBDHandle,
        9u,
        0x26u,
        (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
    }
LABEL_56:
    v13 = -1073741437;
    goto LABEL_93;
  }
  v26 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *v23, 'bbxE');
  *(_QWORD *)(v7 + 96) = v26;
  if ( !v26 )
  {
    v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v27 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v27,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)USBDHandle,
        9u,
        0x27u,
        (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
    }
LABEL_66:
    v13 = -1073741670;
    goto LABEL_93;
  }
  memmove(v26, v24, *v24);
  if ( *(_QWORD *)(v6 + 176) )
  {
    v28 = USBD_GetEndpointOffloadInformationForIndex((__int64)Urb, 1u);
    v29 = v28;
    if ( !v28 )
    {
      v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      if ( v30 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)USBDHandle,
          9u,
          0x28u,
          (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
      }
      goto LABEL_56;
    }
    v31 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *v28, 'cbxE');
    *(_QWORD *)(v7 + 104) = v31;
    if ( !v31 )
    {
      v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      if ( v32 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)USBDHandle,
          9u,
          0x29u,
          (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
      }
      goto LABEL_66;
    }
    memmove(v31, v29, *v29);
  }
  v33 = (unsigned int)v21->UrbOSFeatureDescriptorRequest.hca.Reserved8[0];
  *(_DWORD *)(v7 + 56) = v33;
  *(_QWORD *)(v7 + 64) = v21->UrbControlTransfer.hca.Reserved8[2];
  if ( v33 > 0x14 )
  {
    v13 = -1073741438;
  }
  else
  {
    USBHwFreePipes(a1);
    v34 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * *(unsigned int *)(v7 + 56), 'AbxE');
    v35 = v13;
    *(_QWORD *)(v7 + 72) = v34;
    if ( !v34 )
    {
      v35 = -1073741670;
    }
    v13 = v35;
    if ( v35 >= 0 )
    {
      memmove(
        *(void **)(v7 + 72),
        &v21->UrbOSFeatureDescriptorRequest.hca.Reserved8[1],
        24LL * *(unsigned int *)(v7 + 56));
      v36 = P;
LABEL_102:
      ExFreePool(v36);
      goto LABEL_103;
    }
  }
LABEL_93:
  USBHwFreeOffloadInformation(v14);
  v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  if ( v37 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v37,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)USBDHandle,
      9u,
      0x2Au,
      (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
  }
  v36 = P;
  if ( P )
  {
    goto LABEL_102;
  }
LABEL_103:
  if ( Urb )
  {
    USBD_UrbFree(v42, Urb);
  }
  if ( v42 )
  {
    USBD_CloseHandle(v42);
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
      0x2Bu,
      (GUID *)&WPP_90ca24460f11391c342118b171f1ef2d_Traceguids);
  }
  return (unsigned int)v13;
}
