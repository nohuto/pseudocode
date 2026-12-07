/*
 * XREFs of HUBFDO_IoctlGetNodeConnectionInfo
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBFDO_GetPortStatusForDebugging
 *     HUBFDO_IoctlValidateParameters
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_IoctlGetNodeConnectionInfo(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        char a5)
{
  int v8; // r15d
  __int64 v9; // rax
  __int64 v10; // rdi
  unsigned int v11; // esi
  _QWORD *i; // rax
  _QWORD *v13; // rcx
  __int64 j; // r8
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rbx
  _WORD *v18; // rcx
  int v19; // eax
  KIRQL v20; // al
  int v21; // ecx
  KIRQL v22; // r8
  __int64 v23; // rdx
  unsigned __int64 v24; // r14
  unsigned int v25; // r11d
  _QWORD *v26; // rcx
  __int64 v27; // r9
  __int64 k; // r10
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rdx
  _BYTE *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  int v36; // edx
  bool v37; // sf
  const EVENT_DESCRIPTOR *v38; // rdx
  int v39; // edx
  const GUID *v40; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  char v43[8]; // [rsp+28h] [rbp-40h]
  void *v44; // [rsp+30h] [rbp-38h] BYREF
  KIRQL v45; // [rsp+38h] [rbp-30h]
  __int128 v46; // [rsp+40h] [rbp-28h] BYREF

  v44 = 0LL;
  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v9,
          off_14006C198);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, void **, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          a2,
          a3,
          &v44,
          0LL);
  if ( (v11 & 0x80000000) == 0 )
  {
    v11 = HUBFDO_IoctlValidateParameters(v10, 4uLL, a4, v44, 0x23uLL, a3);
    if ( (v11 & 0x80000000) == 0 )
    {
      v8 = *(unsigned __int16 *)v44;
      memset(v44, 0, a3);
      for ( i = *(_QWORD **)(v10 + 2376); ; i = (_QWORD *)*i )
      {
        v13 = i - 31;
        if ( (_QWORD *)(v10 + 2376) == i )
        {
          goto LABEL_9;
        }
        if ( *((unsigned __int16 *)v13 + 100) == v8 )
        {
          break;
        }
      }
      if ( i == (_QWORD *)248 )
      {
LABEL_9:
        *(_DWORD *)((char *)v44 + 31) = 3;
        goto LABEL_10;
      }
      *(_DWORD *)((char *)v44 + 31) = *((_DWORD *)v13 + 356);
LABEL_10:
      if ( *(_BYTE *)(v10 + 12) )
      {
        HUBFDO_GetPortStatusForDebugging(v10, v8);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1072))(
        WdfDriverGlobals,
        *(_QWORD *)(v10 + 16));
      for ( j = 0LL; ; j = v16 )
      {
        v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015 + 1080))(
                WdfDriverGlobals,
                *(_QWORD *)(v10 + 16),
                j,
                1LL);
        v16 = v15;
        if ( !v15
          || v15 != *(_QWORD *)(v10 + 2672)
          && *(unsigned __int16 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                     WdfDriverGlobals,
                                     v15,
                                     off_14006C0F8)
                                 + 48) == v8 )
        {
          break;
        }
      }
      if ( v16 )
      {
        v17 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            v16,
                            off_14006C0F8)
                        + 24);
        *(_DWORD *)v44 = v8;
        v18 = v44;
        *(_OWORD *)((char *)v44 + 4) = *(_OWORD *)(v17 + 1996);
        v18[10] = *(_WORD *)(v17 + 2012);
        *(_DWORD *)((char *)v44 + 27) = 0;
        v19 = *(_DWORD *)(v17 + 172);
        if ( a5 )
        {
          if ( v19 == 3 )
          {
            *((_BYTE *)v44 + 23) = 2;
          }
          else
          {
            *((_BYTE *)v44 + 23) = *(_BYTE *)(v17 + 172);
          }
        }
        else
        {
          *((_BYTE *)v44 + 23) = v19 == 0;
        }
        *(_WORD *)((char *)v44 + 25) = *(_WORD *)(v17 + 1656);
        if ( (*(_DWORD *)(v17 + 1640) & 2) != 0 )
        {
          *((_BYTE *)v44 + 24) = 1;
        }
        v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v17 + 40));
        v21 = *(_DWORD *)(v17 + 1644);
        v22 = v20;
        v45 = v20;
        if ( (v21 & 0x10) != 0 && (v23 = *(_QWORD *)(v17 + 48)) != 0 )
        {
          v24 = a3 - 35;
          v25 = 0;
          *((_BYTE *)v44 + 22) = *(_BYTE *)(v23 + 37);
          *(_DWORD *)((char *)v44 + 27) = *(_DWORD *)(*(_QWORD *)(v17 + 48) + 8LL);
          v26 = (_QWORD *)(*(_QWORD *)(v17 + 48) + 16LL);
          v27 = *v26 - 8LL;
          if ( v26 != (_QWORD *)*v26 )
          {
            do
            {
              if ( v24 < 0xB )
              {
                break;
              }
              for ( k = 0LL; (unsigned int)k < *(_DWORD *)(v27 + 24); *(_DWORD *)((char *)v44 + v29 + 42) = 0 )
              {
                if ( v24 < 0xB )
                {
                  break;
                }
                v29 = 11LL * v25;
                v30 = 10 * k;
                ++v25;
                v24 -= 11LL;
                k = (unsigned int)(k + 1);
                v31 = *(_QWORD *)(v27 + 8 * v30 + 72);
                v32 = v44;
                *(_DWORD *)((char *)v44 + v29 + 35) = *(_DWORD *)v31;
                *(_WORD *)&v32[v29 + 39] = *(_WORD *)(v31 + 4);
                v32[v29 + 41] = *(_BYTE *)(v31 + 6);
              }
              v33 = *(_QWORD *)(v27 + 8);
              v27 = v33 - 8;
            }
            while ( *(_QWORD *)(v17 + 48) + 16LL != v33 );
            v22 = v45;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 40), v22);
          v34 = a3 - v24;
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 40), v20);
          v34 = 35LL;
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2200))(
          WdfDriverGlobals,
          a2,
          v34);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
          WdfDriverGlobals,
          *(_QWORD *)(v10 + 16));
      }
      else
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
          WdfDriverGlobals,
          *(_QWORD *)(v10 + 16));
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2200))(
          WdfDriverGlobals,
          a2,
          35LL);
        v11 = 0;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(v10 + 2536), 2u, 3u, 0x41u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v11);
  }
  if ( a5 == 1 )
  {
    if ( (unk_14006FE59 & 4) == 0 )
    {
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v11);
    }
    v46 = 0LL;
    v35 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    v36 = g_IoGetActivityIdIrp ? g_IoGetActivityIdIrp(v35, &v46) : -1073741275;
    if ( (unk_14006FE59 & 4) == 0 )
    {
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v11);
    }
    v37 = v36 < 0;
    v38 = (const EVENT_DESCRIPTOR *)&USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_NODE_CONNECTION_INFORMATION_EX_COMPLETE;
  }
  else
  {
    if ( (unk_14006FE59 & 4) == 0 )
    {
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v11);
    }
    v46 = 0LL;
    v35 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    v39 = g_IoGetActivityIdIrp ? g_IoGetActivityIdIrp(v35, &v46) : -1073741275;
    if ( (unk_14006FE59 & 4) == 0 )
    {
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               v11);
    }
    v37 = v39 < 0;
    v38 = (const EVENT_DESCRIPTOR *)&USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_NODE_CONNECTION_INFORMATION_COMPLETE;
  }
  v40 = (const GUID *)&v46;
  if ( v37 )
  {
    v40 = 0LL;
  }
  *(_DWORD *)v43 = v11;
  LODWORD(MessageGuid) = v8;
  McTemplateK0pqq_EtwWriteTransfer(v35, v38, v40, *(_QWORD *)(v10 + 248), MessageGuid, *(_QWORD *)v43);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           v11);
}
