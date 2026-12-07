/*
 * XREFs of SecureChannel_SendRequestSynchronously
 * Callers:
 *     Controller_CreateSecureObject
 *     Controller_DestroySecureObject
 *     Interrupter_UpdateERDP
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
 *     XilRegister_WriteUlong64
 *     XilUsbDevice_CreateSecureObject
 *     XilUsbDevice_DestroySecureObject
 *     XilUsbDevice_QueryAttributesFromTrustlet
 *     XilUsbDevice_SendRequestToRingDoorbell
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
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
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // r14d
  int v20; // edi
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v24; // rcx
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
  if ( (unk_14006FF71 & 2) != 0 )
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
    if ( (unk_14006FF71 & 2) != 0 )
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
    v24 = *(_QWORD *)(a1 + 8);
    if ( !*(_QWORD *)(v24 + 8) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(v24 + 16),
          2u,
          0x13u,
          0xDu,
          (LPGUID)&WPP_6ca3f04035043f5334720e02baf4f6a4_Traceguids);
      }
      KeBugCheckEx(0x144u, 4uLL, 0LL, 2uLL, 3uLL);
    }
    Controller_LowerAndTrackIrql(*(_QWORD **)(v24 + 8));
    v27 = 1;
  }
  v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, __int64 *, __int128 *, _QWORD, char *))(WdfFunctions_01033 + 3592))(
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
  if ( v19 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_17;
    }
    *(_DWORD *)v26 = v19;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 16LL),
      2u,
      0x13u,
      0xEu,
      (LPGUID)&WPP_6ca3f04035043f5334720e02baf4f6a4_Traceguids,
      *(_QWORD *)v26);
  }
  else
  {
    if ( *(_QWORD *)v30 <= 0xFFFFFFFFuLL && *(_DWORD *)v30 == a5 )
    {
      goto LABEL_17;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DP(*(PVOID *)(*(_QWORD *)(a1 + 8) + 16LL), v16, v17, v18, BugCheckParameter4);
    }
    v19 = -1073741306;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = *(_DWORD *)v28;
    WPP_RECORDER_SF_Ld(*(PVOID *)(*(_QWORD *)(a1 + 8) + 16LL), v16, v17, v18, BugCheckParameter4);
    goto LABEL_18;
  }
LABEL_17:
  v20 = *(_DWORD *)v28;
LABEL_18:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( v14 )
  {
    v21 = 1000000000 * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart);
    if ( (unk_14006FF71 & 2) != 0 )
    {
      McTemplateK0qqx_EtwWriteTransfer(v22, v21 % *(_QWORD *)(a1 + 16), &v38, v20, v29, v21 / *(_QWORD *)(a1 + 16));
    }
  }
  return (unsigned int)v19;
}
