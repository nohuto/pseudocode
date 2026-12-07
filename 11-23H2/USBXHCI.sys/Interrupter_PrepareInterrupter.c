/*
 * XREFs of Interrupter_PrepareInterrupter
 * Callers:
 *     Interrupter_PrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_IsSecureDevice
 *     Debug_FreAssertMsg
 *     Feature_2523814201__private_IsEnabledDeviceUsage
 *     Interrupter_DetermineSegmentSizeAndCount
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_qDD
 *     XilCommonBuffer_AcquireBufferEx
 *     XilCommonBuffer_ReleaseBuffer
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Interrupter_PrepareInterrupter(__int64 a1, unsigned __int8 a2)
{
  unsigned int *v2; // rsi
  int v3; // r8d
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // rdi
  _KEVENT *v8; // r12
  unsigned int v9; // edi
  int v11; // r15d
  unsigned int *v12; // rax
  USHORT v13; // r9
  unsigned int v14; // r14d
  unsigned int *v15; // rax
  unsigned int **v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // rcx
  const char *v19; // r9
  __int64 v20; // rcx
  int v21; // edx
  unsigned int v22; // r8d
  int v23; // r9d
  unsigned __int64 v24; // r10
  __int64 v25; // r11
  void *v26; // rcx
  unsigned int v27; // r8d
  __int64 v28; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  __int64 v31; // rcx
  _DWORD *v32; // rdx
  __int64 v33; // r8
  unsigned int *v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rcx
  _DEVICE_OBJECT *v37; // rax
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  void *v41; // rcx
  __int64 v42; // rdx
  unsigned int *v43; // rdx
  __int64 v44; // rax
  signed __int32 v45[8]; // [rsp+0h] [rbp-80h] BYREF
  char v46[8]; // [rsp+28h] [rbp-58h]
  __int64 v47; // [rsp+30h] [rbp-50h]
  __int64 v48; // [rsp+38h] [rbp-48h]
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+40h] [rbp-40h] BYREF

  v2 = (unsigned int *)(a1 + 160);
  v3 = a2;
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  memset(&CreateParams, 0, sizeof(CreateParams));
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_DWORD *)(v5 + 604);
  v7 = *(_QWORD *)(v5 + 88);
  v8 = *(_KEVENT **)(v5 + 120);
  if ( v6 )
  {
    if ( (unsigned int)(v6 - 1) >= 2 )
    {
      Debug_FreAssertMsg(
        "Unexpected DMA Mode",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\interrupter.c",
        781LL);
      return (unsigned int)-1073741630;
    }
    v11 = 3;
  }
  else
  {
    v11 = 1;
  }
  *(_DWORD *)(a1 + 96) ^= (*(_DWORD *)(a1 + 96) ^ v3) & 1;
  Interrupter_DetermineSegmentSizeAndCount(a1);
  v12 = XilCommonBuffer_AcquireBufferEx(v8, 16 * *(_DWORD *)(a1 + 108), (void **)a1, 0x31746E49u, v11);
  *(_QWORD *)(a1 + 152) = v12;
  if ( !v12 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_11:
      v9 = -1073741670;
      goto LABEL_57;
    }
    v13 = 28;
LABEL_10:
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      2u,
      9u,
      v13,
      (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids);
    goto LABEL_11;
  }
  v14 = 0;
  if ( *(_DWORD *)(a1 + 108) )
  {
    while ( 1 )
    {
      v15 = XilCommonBuffer_AcquireBufferEx(v8, *(_DWORD *)(a1 + 104), (void **)a1, 0x31746E49u, v11);
      if ( !v15 )
      {
        break;
      }
      v16 = (unsigned int **)*((_QWORD *)v2 + 1);
      if ( *v16 != v2 )
      {
LABEL_64:
        __fastfail(3u);
      }
      *(_QWORD *)v15 = v2;
      ++v14;
      *((_QWORD *)v15 + 1) = v16;
      *v16 = v15;
      *((_QWORD *)v2 + 1) = v15;
      if ( v14 >= *(_DWORD *)(a1 + 108) )
      {
        goto LABEL_16;
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_11;
    }
    v13 = 29;
    goto LABEL_10;
  }
LABEL_16:
  if ( !(unsigned int)Feature_2523814201__private_IsEnabledDeviceUsage() )
  {
    goto LABEL_39;
  }
  v17 = *(_DWORD *)(a1 + 32);
  if ( v17 < 0x400 )
  {
    if ( 32 * (v17 + 1) > (unsigned __int64)(0xFFFFFFFFLL - (*(_QWORD *)(v7 + 40) - *(_QWORD *)(v7 + 24))) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = *(_QWORD *)(a1 + 8);
        *(_DWORD *)v46 = *(_DWORD *)(a1 + 32);
        WPP_RECORDER_SF_L(
          *(PVOID *)(v20 + 72),
          2u,
          9u,
          0x1Fu,
          (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
          *(_QWORD *)v46);
      }
      v19 = "Register offset overflow for interrupter";
      goto LABEL_56;
    }
    if ( Controller_IsSecureDevice(*(_QWORD *)(a1 + 8)) && *(_BYTE *)(v7 + 137) && v22 > 0xFE0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = *(void **)(v25 + 72);
        *(_DWORD *)v46 = v21;
        WPP_RECORDER_SF_L(v26, 2u, 9u, 0x20u, (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids, *(_QWORD *)v46);
      }
      v19 = "Interrupter register set exceeds VTL0 runtime register space";
      goto LABEL_56;
    }
    v27 = v23 + v22;
    if ( !v24 )
    {
      goto LABEL_53;
    }
    v28 = *(unsigned int *)(v7 + 20);
    if ( !(_DWORD)v28 )
    {
      goto LABEL_53;
    }
    v29 = ((v24 + v28 - 1) | 0xFFF) + 1;
    if ( v29 < v24 )
    {
      v29 = v24;
    }
    v30 = v29 - v24;
    if ( v27 >= v30 || v30 - v27 < 0x20 )
    {
LABEL_53:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v41 = *(void **)(v25 + 72);
        *(_DWORD *)v46 = v21;
        WPP_RECORDER_SF_L(v41, 2u, 9u, 0x21u, (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids, *(_QWORD *)v46);
      }
      v19 = "Interrupter register set is outside mapped register space";
      goto LABEL_56;
    }
LABEL_39:
    v31 = *(_QWORD *)(v7 + 40) + 32 * (*(unsigned int *)(a1 + 32) + 1LL);
    *(_QWORD *)(a1 + 24) = v31;
    v32 = (_DWORD *)(v31 + 8);
    if ( *(_BYTE *)(v7 + 137) )
    {
      *v32 = 0;
      _InterlockedOr(v45, 0);
    }
    else
    {
      XilRegister_WriteUlong(v7, v32, 0);
    }
    v33 = 0LL;
    v34 = *(unsigned int **)v2;
    v35 = *(_QWORD *)(*(_QWORD *)(a1 + 152) + 16LL);
    while ( v2 != v34 )
    {
      v36 = 2LL * (unsigned int)v33;
      v33 = (unsigned int)(v33 + 1);
      *(_QWORD *)(v35 + 8 * v36) = *((_QWORD *)v34 + 3);
      *(_WORD *)(v35 + 8 * v36 + 8) = *(_WORD *)(a1 + 116);
      v34 = *(unsigned int **)v34;
    }
    if ( g_IoTryQueueWorkItem )
    {
      v37 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01023 + 248))(
                                WdfDriverGlobals,
                                **(_QWORD **)(a1 + 8),
                                v33,
                                v35);
      *(_QWORD *)(a1 + 200) = IoAllocateWorkItem(v37);
      KeInitializeEvent((PRKEVENT)(a1 + 176), NotificationEvent, 1u);
    }
    else
    {
      *(_QWORD *)(a1 + 200) = 0LL;
    }
    v38 = *(_QWORD *)(a1 + 8);
    v39 = *(_DWORD *)(a1 + 32);
    *(_QWORD *)&CreateParams.Size = 56LL;
    CreateParams.LogIdentifier[0] = 0;
    CreateParams.LogIdentifierSize = 16;
    CreateParams.LogIdentifierAppendValue = 0LL;
    CreateParams.LogIdentifierAppendValueSet = 0;
    CreateParams.UseTimeStamp = WppRecorderUseDefault;
    CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
    CreateParams.TotalBufferSize = 1024;
    CreateParams.ErrorPartitionSize = 200;
    RtlStringCchPrintfA(CreateParams.LogIdentifier, 0x10uLL, "%02d INT%02d", *(_DWORD *)(v38 + 176), v39);
    if ( imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)(a1 + 16)) < 0 )
    {
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 72LL);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v40 = *(_QWORD *)(a1 + 8);
      LODWORD(v48) = *(_DWORD *)(a1 + 108);
      LODWORD(v47) = *(_DWORD *)(a1 + 104);
      WPP_RECORDER_SF_qDD(
        *(PVOID *)(v40 + 72),
        4u,
        9u,
        0x22u,
        (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
        *(_QWORD *)(a1 + 24),
        v47,
        v48);
    }
    *(_DWORD *)(a1 + 100) = 1;
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)v46 = *(_DWORD *)(a1 + 32);
    WPP_RECORDER_SF_L(
      *(PVOID *)(v18 + 72),
      2u,
      9u,
      0x1Eu,
      (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
      *(_QWORD *)v46);
  }
  v19 = "Invalid interrupter index";
LABEL_56:
  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
    "USBXHCI.SYS",
    *(unsigned __int16 *)(*(_QWORD *)(v7 + 8) + 252LL) | (*(unsigned __int16 *)(*(_QWORD *)(v7 + 8) + 248LL) << 16),
    *(_DWORD *)(a1 + 32),
    (__int64)v19);
  v9 = -1073741811;
LABEL_57:
  if ( v8 )
  {
    v42 = *(_QWORD *)(a1 + 152);
    if ( v42 )
    {
      XilCommonBuffer_ReleaseBuffer((__int64)v8, v42);
      *(_QWORD *)(a1 + 152) = 0LL;
    }
    while ( 1 )
    {
      v43 = *(unsigned int **)v2;
      if ( *(unsigned int **)v2 == v2 )
      {
        break;
      }
      if ( *((unsigned int **)v43 + 1) != v2 )
      {
        goto LABEL_64;
      }
      v44 = *(_QWORD *)v43;
      if ( *(unsigned int **)(*(_QWORD *)v43 + 8LL) != v43 )
      {
        goto LABEL_64;
      }
      *(_QWORD *)v2 = v44;
      *(_QWORD *)(v44 + 8) = v2;
      XilCommonBuffer_ReleaseBuffer((__int64)v8, (__int64)v43);
    }
  }
  return v9;
}
