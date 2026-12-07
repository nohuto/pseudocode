/*
 * XREFs of SecureChannel_SendRequestSynchronously
 * Callers:
 *     Controller_CreateSecureObject
 *     Controller_DestroySecureObject
 *     Register_CreateSecureObject
 *     Register_MapSecureMmio
 *     Register_ReadSecureMmio
 *     Register_UnmapSecureMmio
 *     Register_WriteSecureMmio
 *     SecureDmaEnabler_CreateSecureObject
 *     SecureDmaEnabler_MapMemory
 *     SecureDmaEnabler_Unmap
 *     TR_AcquireSecureSegments
 *     TR_AddTRBRangeToSecureTransferRing
 *     TR_CreateSecureObject
 *     TR_FreeSecureTransferSegments
 *     TR_InitializeTransferSegment
 *     TR_SendCompleteStageRequest
 *     UsbDevice_UpdateUsbDevice
 *     XilCommand_AllocateSecureResources
 *     XilCommand_CreateSecureObject
 *     XilCommand_FreeSecureResources
 *     XilCommand_InitializeSecureResources
 *     XilCommand_SendAbortRingCommandRequest
 *     XilCommand_SendAddCommandCRBToRingRequest
 *     XilCommand_SendAdvanceDequeuePointerRequest
 *     XilCommand_SendQueryIsRingRunningRequest
 *     XilCommand_SendRequestToRingDoorbell
 *     XilDeviceSlot_AllocateSecureResources
 *     XilDeviceSlot_CreateSecureObject
 *     XilDeviceSlot_FreeSecureResources
 *     XilDeviceSlot_InitializeSecureResources
 *     XilDeviceSlot_InitializeSecureScratchpadBuffers
 *     XilDeviceSlot_SendClearDeviceContextRequest
 *     XilDeviceSlot_SendQueryEndpointContextInfoRequest
 *     XilDeviceSlot_SendQuerySlotContextInfoRequest
 *     XilDeviceSlot_SendSetDeviceContextRequest
 *     XilEndpoint_CreateSecureObject
 *     XilEndpoint_DestroySecureObject
 *     XilEndpoint_SendRequestToAllocateSecureStreamContextArray
 *     XilEndpoint_SendRequestToFreeSecureStreamContextArray
 *     XilEndpoint_SendRequestToGetSecureStreamContextArray
 *     XilEndpoint_SendRequestToSetSecureStreamContextArray
 *     XilUsbDevice_CreateSecureObject
 *     XilUsbDevice_DestroySecureObject
 *     XilUsbDevice_SendRequestToRingDoorbell
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqx_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DP
 *     WPP_RECORDER_SF_Ld
 */

__int64 __fastcall SecureChannel_SendRequestSynchronously(__int64 a1, GUID *a2, int a3, __int64 a4, int a5)
{
  __int64 v6; // rdx
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v11; // rcx
  unsigned int Data1; // eax
  __int64 v13; // rax
  char v14; // r12
  __int128 *v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // r14d
  int v21; // edi
  __int64 v22; // rax
  __int64 v23; // rcx
  int BugCheckParameter4; // [rsp+20h] [rbp-71h]
  char v26[8]; // [rsp+28h] [rbp-69h]
  char v27; // [rsp+50h] [rbp-41h]
  char v28[4]; // [rsp+54h] [rbp-3Dh]
  unsigned int v29; // [rsp+58h] [rbp-39h]
  char v30[8]; // [rsp+60h] [rbp-31h] BYREF
  __int128 v31; // [rsp+68h] [rbp-29h] BYREF
  int v32; // [rsp+78h] [rbp-19h]
  int v33; // [rsp+7Ch] [rbp-15h]
  __int64 v34; // [rsp+80h] [rbp-11h] BYREF
  GUID *v35; // [rsp+88h] [rbp-9h]
  int v36; // [rsp+90h] [rbp-1h]
  int v37; // [rsp+94h] [rbp+3h]
  GUID v38; // [rsp+98h] [rbp+7h] BYREF

  v6 = 0LL;
  HIDWORD(v34) = 0;
  v32 = 0;
  *(_QWORD *)v30 = 0LL;
  v27 = 0;
  v31 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v11 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 1u);
  Data1 = a2[2].Data1;
  a2[1].Data1 = v11;
  v29 = v11;
  *(_DWORD *)v28 = Data1;
  v38 = GUID_NULL;
  if ( (unk_1C0066971 & 2) != 0 )
  {
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    {
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
    }
    if ( !v13 )
    {
      EtwActivityIdControl(3u, a2);
      v11 = v29;
    }
    v38 = *a2;
    if ( (unk_1C0066971 & 2) != 0 )
    {
      McTemplateK0qqqq_EtwWriteTransfer(v11, v6, a2, a2[2].Data1, a3, a5, v11);
    }
    v14 = 1;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  else
  {
    v14 = 0;
  }
  v34 = 1LL;
  v37 = 0;
  v35 = a2;
  v36 = a3;
  if ( a4 )
  {
    *(_QWORD *)&v31 = 1LL;
    v15 = &v31;
    v33 = 0;
    *((_QWORD *)&v31 + 1) = a4;
    v32 = a5;
  }
  else
  {
    v15 = 0LL;
  }
  if ( KeGetCurrentIrql() == 2 )
  {
    v16 = *(_QWORD *)(a1 + 8);
    if ( !*(_QWORD *)(v16 + 8) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(v16 + 16),
          2u,
          0x13u,
          0xDu,
          (LPGUID)&WPP_6c69e57299f2371bca16af19cce5473c_Traceguids);
      }
      KeBugCheckEx(0x144u, 4uLL, 0LL, 2uLL, 3uLL);
    }
    Controller_LowerAndTrackIrql(*(_QWORD **)(v16 + 8));
    v27 = 1;
  }
  v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, __int64 *, __int128 *, _QWORD, char *))(WdfFunctions_01023 + 3592))(
          WdfDriverGlobals,
          *(_QWORD *)a1,
          0LL,
          6078464LL,
          &v34,
          v15,
          0LL,
          v30);
  if ( v27 )
  {
    Controller_RaiseAndTrackIrql(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL));
  }
  if ( v20 >= 0 )
  {
    if ( *(_QWORD *)v30 <= 0xFFFFFFFFuLL && *(_DWORD *)v30 == a5 )
    {
      goto LABEL_31;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DP(*(PVOID *)(*(_QWORD *)(a1 + 8) + 16LL), v17, v18, v19, BugCheckParameter4);
    }
    v20 = -1073741306;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_31:
      v21 = *(_DWORD *)v28;
      goto LABEL_32;
    }
    *(_DWORD *)v26 = v20;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 16LL),
      2u,
      0x13u,
      0xEu,
      (LPGUID)&WPP_6c69e57299f2371bca16af19cce5473c_Traceguids,
      *(_QWORD *)v26);
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_31;
  }
  v21 = *(_DWORD *)v28;
  WPP_RECORDER_SF_Ld(*(PVOID *)(*(_QWORD *)(a1 + 8) + 16LL), v17, v18, v19, BugCheckParameter4);
LABEL_32:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( v14 )
  {
    v22 = 1000000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart);
    if ( (unk_1C0066971 & 2) != 0 )
    {
      McTemplateK0qqx_EtwWriteTransfer(v23, v22 % *(_QWORD *)(a1 + 16), &v38, v21, v29, v22 / *(_QWORD *)(a1 + 16));
    }
  }
  return (unsigned int)v20;
}
