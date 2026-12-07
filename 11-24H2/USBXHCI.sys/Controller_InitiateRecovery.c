/*
 * XREFs of Controller_InitiateRecovery
 * Callers:
 *     Controller_TelemetryReportWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_FailAllCommands
 *     CommonBuffer_FlushWorkItems
 *     Controller_DisableController
 *     Controller_InternalReset
 *     Register_ControllerStop
 *     UsbDevice_ControllerGone
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     XilDeviceSlot_GetUsbDeviceHandleArray
 */

void __fastcall Controller_InitiateRecovery(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  int v6; // eax
  int v7; // eax
  _QWORD *v8; // rcx
  __int64 v9; // r14
  unsigned int i; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // [rsp+28h] [rbp-48h]
  _OWORD v17[2]; // [rsp+40h] [rbp-30h] BYREF

  v3 = a3;
  memset(v17, 0, sizeof(v17));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_((PVOID)a1[9], 4u, 4u, 0x117u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
  }
  if ( (v3 & 2) != 0 && *((_DWORD *)a1 + 202) > 0xAu )
  {
    v3 |= 4u;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        (PVOID)a1[9],
        1u,
        4u,
        0x118u,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        *((_DWORD *)a1 + 202),
        10);
    }
  }
  while ( v3 )
  {
    if ( (v3 & 0x18) != 0 )
    {
      v7 = *(_DWORD *)(a2 + 84);
      if ( (v7 & 2) == 0 )
      {
        Command_FailAllCommands(a1[18]);
        KeFlushQueuedDpcs();
        v8 = (_QWORD *)a1[15];
        if ( v8 )
        {
          CommonBuffer_FlushWorkItems(v8);
        }
        v9 = a1[17];
        for ( i = 1; i <= *(_DWORD *)(v9 + 96); ++i )
        {
          v12 = *(_QWORD *)(XilDeviceSlot_GetUsbDeviceHandleArray(v9) + 8LL * i);
          if ( v12 )
          {
            UsbDevice_ControllerGone(v12, v11, v13, v14);
          }
        }
        KeFlushQueuedDpcs();
        ((void (__fastcall *)(__int64, _QWORD))qword_14006FE00)(UcxDriverGlobals, a1[1]);
        if ( (v3 & 8) != 0 )
        {
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 696))(
            WdfDriverGlobals,
            *a1,
            2LL);
        }
        v7 = *(_DWORD *)(a2 + 84) | 2;
        *(_DWORD *)(a2 + 84) = v7;
      }
      if ( (v7 & 4) == 0 && (v3 & 0x10) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_((PVOID)a1[9], 4u, 4u, 0x119u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
        }
        memset(v17, 0, sizeof(v17));
        if ( WdfClientVersionHigherThanFramework )
        {
          if ( (unsigned int)WdfStructureCount <= 0x14 )
          {
            LODWORD(v17[0]) = -1;
          }
          else
          {
            LODWORD(v17[0]) = *(_DWORD *)(WdfStructures + 160);
          }
        }
        else
        {
          LODWORD(v17[0]) = 32;
        }
        v15 = *a1;
        *(__m128i *)((char *)v17 + 4) = _mm_load_si128((const __m128i *)&_xmm);
        HIDWORD(v17[1]) = 2;
        *(_QWORD *)((char *)&v17[1] + 4) = 0x200000001LL;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 232))(
          WdfDriverGlobals,
          v15,
          v17);
        *(_DWORD *)(a2 + 84) |= 4u;
      }
      v3 &= 0xFFFFFFE0;
    }
    else if ( (v3 & 4) != 0 )
    {
      v6 = Register_ControllerStop(a1[11]);
      if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v16) = v6;
        WPP_RECORDER_SF_d((PVOID)a1[9], 2u, 4u, 0x11Au, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids, v16);
      }
      Controller_DisableController((__int64)a1);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 696))(
        WdfDriverGlobals,
        *a1,
        2LL);
      v3 &= 0xFFFFFFF8;
    }
    else if ( (v3 & 1) != 0 )
    {
      Controller_InternalReset((__int64)a1, a2, a3);
      v3 &= ~1u;
    }
    else if ( (v3 & 2) != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))qword_14006FDF0)(UcxDriverGlobals, a1[1]);
      v3 &= ~2u;
    }
    else if ( (v3 & 0x20) != 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 696))(
        WdfDriverGlobals,
        *a1,
        2LL);
      v3 &= ~0x20u;
    }
    else
    {
      if ( (v3 & 0x40) == 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v16) = v3;
          WPP_RECORDER_SF_D((PVOID)a1[9], 2u, 4u, 0x11Bu, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids, v16);
        }
        return;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 696))(
        WdfDriverGlobals,
        *a1,
        1LL);
      v3 &= ~0x40u;
    }
  }
}
