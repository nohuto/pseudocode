/*
 * XREFs of UsbDevice_UcxEvtUpdate
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_SendCommand
 *     Controller_IsControllerAccessible
 *     memset
 *     UsbDevice_GetDeviceSpeedEx
 *     UsbDevice_QueueTunnelStateDSM
 *     UsbDevice_UpdateUsbDevice
 *     WPP_RECORDER_SF_dd
 */

void __fastcall UsbDevice_UcxEvtUpdate(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int16 v4; // ax
  __int64 v5; // r14
  __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // rdi
  _QWORD *v9; // rax
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // rax
  unsigned int v13; // r10d
  __int64 *v14; // rsi
  _QWORD **v15; // rcx
  _QWORD *v16; // rcx
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int16 v20; // ax
  __int64 v21; // rdx
  int DeviceSpeed; // eax
  unsigned int *v23; // rdx
  _DWORD *v24; // rcx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int64 v30; // r10
  unsigned int v31; // eax
  __int64 *v32; // rax
  char v33; // cl
  __int64 v34; // rax
  __int64 *v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  char v39[4]; // [rsp+30h] [rbp-68h]
  _OWORD v40[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v41; // [rsp+60h] [rbp-38h]

  v2 = 0;
  v41 = 0LL;
  memset(v40, 0, sizeof(v40));
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v40[0]) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_7;
    }
    v4 = -1;
  }
  else
  {
    v4 = 40;
  }
  LOWORD(v40[0]) = v4;
LABEL_7:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v40);
  v5 = *((_QWORD *)&v40[0] + 1);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*((_QWORD *)&v40[0] + 1) + 16LL),
         off_14006F1A8);
  v7 = *(_DWORD *)(v5 + 24);
  v8 = v6;
  v9 = *(_QWORD **)(v6 + 8);
  v10 = v9[18];
  v11 = v9[11];
  if ( (v7 & 4) != 0 )
  {
    v12 = *(_QWORD *)((*(_BYTE *)(v8 + 665) != 0 ? 656LL : 648LL) + v8);
    if ( v12 )
    {
      v13 = *(_DWORD *)(v12 + 44);
    }
    else
    {
      v13 = 0;
    }
    v14 = (__int64 *)(v8 + 656);
    v15 = (_QWORD **)(v8 + 656);
    if ( !*(_BYTE *)(v8 + 665) )
    {
      v15 = (_QWORD **)(v8 + 648);
    }
    v16 = *v15;
    if ( v16 )
    {
      v16 = (_QWORD *)v16[2];
    }
    memset(v16, 0, v13);
    v17 = (__int64 *)(v8 + 656);
    if ( !*(_BYTE *)(v8 + 665) )
    {
      v17 = (__int64 *)(v8 + 648);
    }
    v18 = *v17;
    if ( *v17 )
    {
      v18 = *(_QWORD *)(v18 + 16);
    }
    v19 = -(__int64)((*(_DWORD *)(v11 + 104) & 4) != 0);
    *(_DWORD *)(v18 + 4) |= 1u;
    v20 = *(_WORD *)(v5 + 48);
    v21 = v18 + (v19 & 0x20) + 32;
    *(_DWORD *)(v21 + 8) &= 0x3FFFFFu;
    *(_WORD *)(v21 + 4) = v20;
    if ( (*(_QWORD *)(*(_QWORD *)(v8 + 8) + 744LL) & 0x20000000LL) != 0 )
    {
      DeviceSpeed = UsbDevice_GetDeviceSpeedEx((_DWORD *)v8);
      if ( DeviceSpeed )
      {
        v25 = DeviceSpeed - 1;
        if ( v25 )
        {
          v26 = v25 - 1;
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( v27 )
            {
              v28 = v27 - 1;
              if ( v28 )
              {
                v29 = v28 - 1;
                if ( v29 )
                {
                  if ( v29 != 1 )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      *(_DWORD *)v39 = UsbDevice_GetDeviceSpeedEx(v24);
                      WPP_RECORDER_SF_dd(
                        *(PVOID *)(v30 + 72),
                        2u,
                        0xCu,
                        0x25u,
                        (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
                        *(unsigned __int8 *)(v8 + 143),
                        *(_DWORD *)v39);
                    }
                    v2 = -1073741811;
                    goto LABEL_57;
                  }
                  v31 = *v23 & 0xFF0FFFFF | 0x700000;
                }
                else
                {
                  v31 = *v23 & 0xFF0FFFFF | 0x600000;
                }
              }
              else
              {
                v31 = *v23 & 0xFF0FFFFF | 0x500000;
              }
            }
            else
            {
              v31 = *v23 & 0xFF0FFFFF | 0x400000;
            }
          }
          else
          {
            v31 = *v23 & 0xFF0FFFFF | 0x300000;
          }
        }
        else
        {
          v31 = *v23 & 0xFF0FFFFF | 0x100000;
        }
      }
      else
      {
        v31 = *v23 & 0xFF0FFFFF | 0x200000;
      }
      *v23 = v31;
    }
    memset((void *)(v8 + 464), 0, 0x60uLL);
    *(_QWORD *)(v8 + 512) = v8;
    *(_QWORD *)(v8 + 504) = UsbDevice_UpdateCompletion;
    *(_DWORD *)(v8 + 500) = *(_DWORD *)(v8 + 500) & 0xFFFF03FF | 0x3400;
    *(_BYTE *)(v8 + 503) = *(_BYTE *)(v8 + 143);
    v32 = (__int64 *)(v8 + 656);
    v33 = *(_BYTE *)(v8 + 665);
    if ( !v33 )
    {
      v32 = (__int64 *)(v8 + 648);
    }
    v34 = *v32;
    if ( v34 )
    {
      v34 = *(_QWORD *)(v34 + 24);
    }
    *(_QWORD *)(v8 + 488) = v34;
    v35 = (__int64 *)(v8 + 656);
    if ( !v33 )
    {
      v35 = (__int64 *)(v8 + 648);
    }
    v36 = *v35;
    if ( v36 )
    {
      v36 = *(_QWORD *)(v36 + 16);
    }
    *(_QWORD *)(v8 + 536) = v36;
    if ( !v33 )
    {
      v14 = (__int64 *)(v8 + 648);
    }
    v37 = *v14;
    if ( *v14 )
    {
      LODWORD(v37) = *(_DWORD *)(v37 + 44);
    }
    v38 = *(_QWORD *)(v8 + 8);
    *(_DWORD *)(v8 + 544) = v37;
    *(_DWORD *)(v8 + 548) = 1;
    *(_QWORD *)(v8 + 552) = v8;
    if ( Controller_IsControllerAccessible(v38) )
    {
      *(_QWORD *)(v8 + 432) = a2;
      *(_BYTE *)(v8 + 440) = 0;
      Command_SendCommand(v10, v8 + 464);
      return;
    }
    v2 = -1073741810;
    goto LABEL_57;
  }
  if ( (v7 & 0x80u) == 0 || (v9[93] & 0x10000000LL) == 0 || !UsbDevice_QueueTunnelStateDSM(v8, v5) )
  {
    UsbDevice_UpdateUsbDevice(v8, v5);
LABEL_57:
    *(_QWORD *)(v8 + 432) = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(WdfDriverGlobals, a2, v2);
  }
}
