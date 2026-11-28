/*
 * XREFs of USBPORT_SendCommand @ 0x1C00080D0
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0006E00 (USBPORT_CloneDevice.c)
 *     USBPORT_InitializeDevice @ 0x1C00142C8 (USBPORT_InitializeDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0014704 (USBPORT_NeoCreateDevice.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x1C002E840 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORT_SyncClearStall @ 0x1C0039750 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C00399B0 (USBPORT_SyncResetPipeAndClearStall.c)
 *     USBPORT_InternalOpenInterface @ 0x1C0040324 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_SelectConfiguration @ 0x1C0040B30 (USBPORT_SelectConfiguration.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0005700 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000D470 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData2 @ 0x1C0010D28 (USBPORT_EtwWriteHcDeviceEndpointData2.c)
 *     USBPORT_Core_AllocTransferEx @ 0x1C0015100 (USBPORT_Core_AllocTransferEx.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C0018140 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C003FD5C (USBPORT_NtStatus_TO_UsbdStatus.c)
 */

__int64 __fastcall USBPORT_SendCommand(
        ULONG_PTR a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 Pool2; // rax
  unsigned int v13; // eax
  int v14; // r15d
  ULONG_PTR v15; // r13
  __int64 v16; // rdx
  __int64 v17; // r10
  ULONG v18; // edx
  PMDL Mdl; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // r8d
  int v31; // eax
  _DWORD *v32; // rdx
  int v33; // eax
  _DWORD *v34; // r8
  struct _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF
  unsigned int *P; // [rsp+B0h] [rbp+38h]

  memset(&Event, 0, sizeof(Event));
  USBPORT_AssertSig(a1);
  USBPORT_AssertSig(*(_QWORD *)(a2 + 64));
  v10 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1666073939;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  P = 0LL;
  Pool2 = ExAllocatePool2(64LL, 144LL, 1885500277LL);
  if ( Pool2 )
    P = (unsigned int *)Pool2;
  else
    Pool2 = 0LL;
  if ( Pool2 )
  {
    v13 = USBPORT_NeoReferenceDeviceHandle(a2, a1, Pool2);
    v14 = v13;
    if ( (v13 & 0xC0000000) == 0xC0000000 )
    {
      if ( a7 )
      {
        v31 = USBPORT_NtStatus_TO_UsbdStatus(v13);
        *v32 = v31;
      }
    }
    else
    {
      v15 = USBPORT_EndpointFromHandle(*(_QWORD *)(a1 + 104));
      USBPORT_AssertSig(v15);
      v16 = *(_QWORD *)a3;
      *(_WORD *)P = 144;
      *((_WORD *)P + 1) = 8;
      *((_QWORD *)P + 16) = v16;
      P[8] = 2;
      *((_QWORD *)P + 3) = a1 + 80;
      *((_QWORD *)P + 1) = a1;
      P[4] = 0;
      if ( (v16 & 0x80u) == 0LL )
        P[8] &= ~1u;
      else
        P[8] |= 1u;
      P[9] = a5;
      *((_QWORD *)P + 5) = a4;
      *((_QWORD *)P + 6) = 0LL;
      v17 = (__int64)P;
      v18 = P[9];
      if ( v18 )
      {
        Mdl = IoAllocateMdl(*((PVOID *)P + 5), v18, 0, 0, 0LL);
        *((_QWORD *)P + 6) = Mdl;
        if ( Mdl )
        {
          _InterlockedOr((volatile signed __int32 *)P + 4, 2u);
          MmBuildMdlForNonPagedPool(*((PMDL *)P + 6));
        }
        else
        {
          v14 = USBPORT_SetUSBDError(0LL, -1073737728);
        }
        v17 = (__int64)P;
      }
      v20 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v20 + 40) )
      {
        v21 = *(_QWORD *)(v20 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
        *(_DWORD *)v21 = 1130655347;
        v22 = P[9];
        *(_QWORD *)(v21 + 16) = *a3;
        *(_QWORD *)(v21 + 24) = a3[1];
        *(_QWORD *)(v21 + 8) = v22;
        v17 = (__int64)P;
      }
      if ( v14 < 0 )
      {
        if ( a7 )
        {
          v33 = USBPORT_NtStatus_TO_UsbdStatus((unsigned int)v14);
          *v34 = v33;
        }
      }
      else
      {
        v23 = USBPORT_Core_AllocTransferEx(a2, v17, a1, 0, (__int64)&Event, 5000, 0LL, 0LL);
        if ( v23 < 0 )
        {
          v28 = (__int64)P;
        }
        else
        {
          USBPORT_EtwWriteHcDeviceEndpointData2(a2, a1, v15, &USBPORT_ETW_EVENT_INTERNAL_URB_FUNCTION_CONTROL_TRANSFER);
          USBPORT_Core_QueueTransferUrb(P);
          v24 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v24 + 40) )
          {
            v25 = *(_QWORD *)(v24 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
            *(_DWORD *)v25 = 1951684467;
            *(_QWORD *)(v25 + 8) = 0LL;
            *(_QWORD *)(v25 + 16) = 0LL;
            *(_QWORD *)(v25 + 24) = P;
          }
          KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
          v26 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v26 + 40) )
          {
            v27 = *(_QWORD *)(v26 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
            *(_DWORD *)v27 = 1683249011;
            *(_QWORD *)(v27 + 8) = 0LL;
            *(_QWORD *)(v27 + 16) = 0LL;
            *(_QWORD *)(v27 + 24) = P;
          }
          v28 = (__int64)P;
          v23 = P[1];
        }
        v14 = USBPORT_SetUSBDError(v28, v23);
        v17 = (__int64)P;
        if ( a6 )
          *a6 = P[9];
        if ( a7 )
          *a7 = v29;
      }
      USBPORT_DereferenceDeviceHandle(a2, (struct _KEVENT *)a1, v17, 0x646D6353u, 1);
    }
    ExFreePoolWithTag(P, 0x70627375u);
    return (unsigned int)v14;
  }
  else
  {
    if ( a7 )
      *a7 = -1073737728;
    return USBPORT_SetUSBDError(0LL, -1073737728);
  }
}
