/*
 * XREFs of Controller_Start
 * Callers:
 *     Controller_InternalReset
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_DetectFrameMicroframeBoundary
 *     Controller_IsControllerAccessible
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Register_GetExtendedTBCEnable
 *     Register_GetExtendedTBCTRBStatusSupported
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_I
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Controller_Start(__int64 a1)
{
  unsigned int v1; // edi
  _EX_TIMER *v3; // r15
  __int64 v4; // rcx
  unsigned int *v5; // rbp
  unsigned int *v6; // r12
  int Ulong; // eax
  bool ExtendedTBCEnable; // al
  char v9; // r8
  int v10; // edx
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int i; // ebp
  char v18; // bl
  __int64 v19; // r8
  USHORT v20; // r9
  UCHAR v21; // dl
  int v22; // ebp
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // r14d
  __int64 v28; // rcx
  unsigned int *v29; // rbx
  int v30; // eax
  int Timeout; // [rsp+20h] [rbp-68h]
  _KEVENT CallbackContext; // [rsp+40h] [rbp-48h] BYREF

  v1 = 0;
  memset(&CallbackContext, 0, sizeof(CallbackContext));
  if ( *(_BYTE *)(a1 + 601) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v24,
        v25,
        v26,
        Timeout,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
        170,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v3 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x75u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
  }
  if ( Controller_IsControllerAccessible(a1) )
  {
    v4 = *(_QWORD *)(a1 + 88);
    v5 = *(unsigned int **)(v4 + 32);
    v6 = v5 + 1;
    Ulong = XilRegister_ReadUlong(v4, v5 + 1);
    if ( Ulong != -1 )
    {
      if ( (Ulong & 1) != 0 )
      {
        XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 20LL), 2);
        XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v5);
        ExtendedTBCEnable = Register_GetExtendedTBCEnable(*(_QWORD *)(a1 + 88));
        *(_BYTE *)(a1 + 602) = ExtendedTBCEnable;
        v11 = v10 & 0xFFFF9FFF | ((v9 & 2 | (4 * ExtendedTBCEnable)) << 12);
        *(_BYTE *)(a1 + 603) = Register_GetExtendedTBCTRBStatusSupported(v12);
        if ( !Register_GetExtendedTBCTRBStatusSupported(v13)
          || (v15 = 0x8000, (_mm_srli_si128(*(__m128i *)(*(_QWORD *)(v14 + 8) + 336LL), 8).m128i_u16[0] & 0x1000) != 0) )
        {
          v15 = 0;
        }
        v16 = v15 | v11 & 0xFFFF7FFF;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x77u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
        }
        KeQueryUnbiasedInterruptTime();
        XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v5, v16);
        for ( i = 0; i < 0x32; ++i )
        {
          KeStallExecutionProcessor(0x64u);
          v18 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v6);
          if ( (v18 & 1) == 0 )
          {
            KeQueryUnbiasedInterruptTime();
            goto LABEL_14;
          }
        }
        v3 = ExAllocateTimer(Controller_HighResTimerCompletion, &CallbackContext, 4u);
        if ( !v3 )
        {
          return (unsigned int)-1073741670;
        }
        KeInitializeEvent(&CallbackContext, SynchronizationEvent, 0);
        v27 = 0;
        while ( 1 )
        {
          ExSetTimer(v3, -50000LL, 0LL, 0LL);
          KeWaitForSingleObject(&CallbackContext, Executive, 0, 0, 0LL);
          v18 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v6);
          if ( (v18 & 1) == 0 )
          {
            break;
          }
          if ( (unsigned int)++v27 >= 7 )
          {
            goto LABEL_14;
          }
        }
        KeQueryUnbiasedInterruptTime();
LABEL_14:
        if ( (v18 & 1) != 0 )
        {
          KeQueryUnbiasedInterruptTime();
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_18;
          }
          v20 = 120;
          v21 = 2;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_18:
            DynamicLock_Acquire(*(_QWORD *)(a1 + 672));
            ++*(_DWORD *)(a1 + 680);
            v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 112))(
                    WdfDriverGlobals,
                    *(_QWORD *)(a1 + 688));
            if ( v22 )
            {
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64))(WdfFunctions_01023 + 1144))(
                WdfDriverGlobals,
                **(_QWORD **)(*(_QWORD *)(a1 + 128) + 40LL),
                Interrupter_ClearBusEdgeInformationRoutineWithIsrSync,
                a1 + 664);
              v28 = *(_QWORD *)(a1 + 88);
              v29 = *(unsigned int **)(v28 + 32);
              v30 = XilRegister_ReadUlong(v28, v29);
              XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v29, v30 | 0x400);
              *(_BYTE *)(a1 + 664) = 1;
            }
            DynamicLock_Release(*(_QWORD *)(a1 + 672));
            if ( v22 )
            {
              Controller_DetectFrameMicroframeBoundary(a1);
            }
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2552))(
              WdfDriverGlobals,
              *(_QWORD *)(a1 + 360),
              -50000000LL);
            if ( v3 )
            {
              ExDeleteTimer(v3, 0, 0, 0LL);
            }
            return v1;
          }
          v20 = 121;
          v21 = 4;
        }
        WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), v21, v19, v20, Timeout);
        goto LABEL_18;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x76u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
      }
      return (unsigned int)-1073741630;
    }
  }
  return v1;
}
