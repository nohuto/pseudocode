/*
 * XREFs of Interrupter_PrepareInterrupter
 * Callers:
 *     Interrupter_PrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Debug_FreAssertMsg
 *     Interrupter_DetermineSegmentSizeAndCount
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qDD
 *     XilCommonBuffer_AcquireBufferEx
 *     XilCommonBuffer_AcquireBufferFromPhysicalAddress
 *     XilCommonBuffer_ReleaseBuffer
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Interrupter_PrepareInterrupter(PHYSICAL_ADDRESS *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v3; // r14
  __int64 v5; // rcx
  int v7; // edx
  _KEVENT *v8; // r15
  unsigned int v9; // edi
  int v10; // edi
  int v11; // r12d
  unsigned int LowPart; // eax
  unsigned int *v13; // rax
  USHORT v14; // r9
  unsigned int v15; // eax
  _QWORD *v16; // rdi
  int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned int v20; // edx
  _QWORD *v21; // rax
  __int64 v22; // rdx
  _QWORD **v23; // rbx
  _QWORD *v24; // rdx
  _QWORD *v25; // rax
  __int64 v26; // r9
  __int64 v27; // rcx
  _DWORD *v28; // rdx
  __int64 v29; // r8
  _QWORD *v30; // rdx
  __int64 v31; // r9
  __int64 v32; // rcx
  _DEVICE_OBJECT *v33; // rax
  __int64 v34; // r9
  int v35; // eax
  __int64 v36; // rcx
  signed __int32 v38[8]; // [rsp+0h] [rbp-79h] BYREF
  char v39[8]; // [rsp+28h] [rbp-51h]
  __int64 v40; // [rsp+30h] [rbp-49h]
  __int64 v41; // [rsp+38h] [rbp-41h]
  unsigned int v42; // [rsp+40h] [rbp-39h]
  int v43; // [rsp+44h] [rbp-35h]
  PHYSICAL_ADDRESS *v44; // [rsp+48h] [rbp-31h]
  __int64 v45; // [rsp+50h] [rbp-29h]
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+58h] [rbp-21h] BYREF

  v3 = (_QWORD *)(a2 + 176);
  v44 = a1;
  *(_QWORD *)(a2 + 184) = a2 + 176;
  *(_QWORD *)(a2 + 176) = a2 + 176;
  memset(&CreateParams, 0, sizeof(CreateParams));
  v5 = *(_QWORD *)(a2 + 8);
  v7 = *(_DWORD *)(v5 + 1176);
  v8 = *(_KEVENT **)(v5 + 120);
  v45 = *(_QWORD *)(v5 + 88);
  if ( v7 )
  {
    if ( (unsigned int)(v7 - 1) >= 2 )
    {
      Debug_FreAssertMsg(
        "Unexpected DMA Mode",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\interrupter.c",
        816LL);
      return (unsigned int)-1073741630;
    }
    v10 = 3;
    v11 = 3;
  }
  else
  {
    LowPart = a1[8].LowPart;
    if ( !LowPart || !a1[10].QuadPart || (v11 = 4, *(_DWORD *)(a2 + 32) != LowPart) )
    {
      v11 = 1;
    }
    v10 = 1;
  }
  *(_DWORD *)(a2 + 112) ^= (*(_DWORD *)(a2 + 112) ^ a3) & 1;
  Interrupter_DetermineSegmentSizeAndCount(a2);
  v13 = XilCommonBuffer_AcquireBufferEx(v8, 16 * *(_DWORD *)(a2 + 124), (void **)a2, 0x31746E49u, v10);
  *(_QWORD *)(a2 + 168) = v13;
  if ( !v13 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 28;
      goto LABEL_29;
    }
    goto LABEL_30;
  }
  v15 = 0;
  while ( 1 )
  {
    v42 = v15;
    if ( v15 >= *(_DWORD *)(a2 + 124) )
    {
      v26 = v45;
      v27 = *(_QWORD *)(v45 + 40) + 32 * (*(unsigned int *)(a2 + 32) + 1LL);
      *(_QWORD *)(a2 + 24) = v27;
      v28 = (_DWORD *)(v27 + 8);
      if ( *(_BYTE *)(v26 + 137) )
      {
        *v28 = 0;
        _InterlockedOr(v38, 0);
      }
      else
      {
        XilRegister_WriteUlong(v26, v28, 0);
      }
      v29 = 0LL;
      v30 = *(_QWORD **)(a2 + 176);
      v31 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 16LL);
      while ( v3 != v30 )
      {
        v32 = 2LL * (unsigned int)v29;
        v29 = (unsigned int)(v29 + 1);
        *(_QWORD *)(v31 + 8 * v32) = v30[3];
        *(_WORD *)(v31 + 8 * v32 + 8) = *(_WORD *)(a2 + 132);
        v30 = (_QWORD *)*v30;
      }
      if ( g_IoTryQueueWorkItem )
      {
        v33 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01033 + 248))(
                                  WdfDriverGlobals,
                                  **(_QWORD **)(a2 + 8),
                                  v29,
                                  v31);
        *(_QWORD *)(a2 + 216) = IoAllocateWorkItem(v33);
        KeInitializeEvent((PRKEVENT)(a2 + 192), NotificationEvent, 1u);
      }
      else
      {
        *(_QWORD *)(a2 + 216) = 0LL;
      }
      v34 = *(_QWORD *)(a2 + 8);
      CreateParams.LogIdentifierAppendValue = 0LL;
      CreateParams.LogTag = 0;
      v35 = *(_DWORD *)(a2 + 32);
      CreateParams.Size = 56;
      CreateParams.LogIdentifier[0] = 0;
      CreateParams.LogIdentifierSize = 16;
      CreateParams.LogIdentifierAppendValueSet = 0;
      CreateParams.UseTimeStamp = WppRecorderUseDefault;
      CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
      CreateParams.TotalBufferSize = 1024;
      CreateParams.ErrorPartitionSize = 200;
      RtlStringCchPrintfA(CreateParams.LogIdentifier, 0x10uLL, "%02d INT%02d", *(_DWORD *)(v34 + 176), v35);
      if ( imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)(a2 + 16)) < 0 )
      {
        *(_QWORD *)(a2 + 16) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 72LL);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v36 = *(_QWORD *)(a2 + 8);
        LODWORD(v41) = *(_DWORD *)(a2 + 124);
        LODWORD(v40) = *(_DWORD *)(a2 + 120);
        WPP_RECORDER_SF_qDD(
          *(PVOID *)(v36 + 72),
          4u,
          9u,
          0x1Fu,
          (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
          *(_QWORD *)(a2 + 24),
          v40,
          v41);
      }
      *(_DWORD *)(a2 + 116) = 1;
      return 0;
    }
    if ( v11 == 4 )
    {
      v16 = XilCommonBuffer_AcquireBufferFromPhysicalAddress((__int64)v8, v44[10], *(_DWORD *)(a2 + 120), a2, 829713993);
    }
    else
    {
      v16 = XilCommonBuffer_AcquireBufferEx(v8, *(_DWORD *)(a2 + 120), (void **)a2, 0x31746E49u, v11);
      if ( v16 )
      {
        goto LABEL_25;
      }
      do
      {
        v17 = *(_DWORD *)(a2 + 120);
        v43 = v17;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v18 = *(_QWORD *)(a2 + 8);
          *(_DWORD *)v39 = v17;
          WPP_RECORDER_SF_D(
            *(PVOID *)(v18 + 72),
            2u,
            9u,
            0x1Du,
            (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
            *(_QWORD *)v39);
        }
        v19 = *(_DWORD *)(a2 + 120);
        if ( v19 <= 0x1000 )
        {
          break;
        }
        v20 = v19 >> 1;
        *(_DWORD *)(a2 + 120) = v20;
        v16 = XilCommonBuffer_AcquireBufferEx(v8, v20, (void **)a2, 0x31746E49u, v11);
      }
      while ( !v16 );
      v3 = (_QWORD *)(a2 + 176);
      if ( v43 )
      {
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          "usbxhci.sys",
          0x31746E49u,
          v43,
          (__int64)"Common buffer allocation failure for large buffer (only asserting at the smallest allocation size failure)");
      }
    }
    if ( !v16 )
    {
      break;
    }
LABEL_25:
    v21 = (_QWORD *)v3[1];
    if ( (_QWORD *)*v21 != v3 )
    {
LABEL_38:
      __fastfail(3u);
    }
    v16[1] = v21;
    *v16 = v3;
    *v21 = v16;
    v15 = v42 + 1;
    v3[1] = v16;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_30;
  }
  v14 = 30;
LABEL_29:
  WPP_RECORDER_SF_(
    *(PVOID *)(*(_QWORD *)(a2 + 8) + 72LL),
    2u,
    9u,
    v14,
    (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids);
LABEL_30:
  v9 = -1073741670;
  if ( v8 )
  {
    v22 = *(_QWORD *)(a2 + 168);
    if ( v22 )
    {
      XilCommonBuffer_ReleaseBuffer((__int64)v8, v22);
      *(_QWORD *)(a2 + 168) = 0LL;
    }
    v23 = (_QWORD **)(a2 + 176);
    while ( 1 )
    {
      v24 = *v23;
      if ( *v23 == v23 )
      {
        break;
      }
      if ( (_QWORD **)v24[1] != v23 )
      {
        goto LABEL_38;
      }
      v25 = (_QWORD *)*v24;
      if ( *(_QWORD **)(*v24 + 8LL) != v24 )
      {
        goto LABEL_38;
      }
      *v23 = v25;
      v25[1] = v23;
      XilCommonBuffer_ReleaseBuffer((__int64)v8, (__int64)v24);
    }
  }
  return v9;
}
