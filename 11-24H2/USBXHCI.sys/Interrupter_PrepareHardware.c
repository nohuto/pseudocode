/*
 * XREFs of Interrupter_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     Debug_FreAssertMsg
 *     Interrupter_CmResList_GetInterrupterCountAndType
 *     Interrupter_CreateInterrupter
 *     Interrupter_PopulateInterrupterLookupTable
 *     Interrupter_PrepareInterrupter
 *     Interrupter_SetSecondaryInterrupterCount
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Dd
 *     WPP_RECORDER_SF_dd
 */

__int64 __fastcall Interrupter_PrepareHardware(PHYSICAL_ADDRESS *a1, __int64 a2, __int64 a3)
{
  __int64 QuadPart; // rsi
  PHYSICAL_ADDRESS *v4; // r15
  __int64 v6; // rbp
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  USHORT v10; // r9
  unsigned int v11; // ecx
  unsigned int LowPart; // edx
  int v13; // ebx
  int v14; // r13d
  bool v15; // cc
  PVOID Pool2; // rax
  __int64 v17; // rdx
  unsigned __int8 v18; // r8
  USHORT v19; // r9
  PHYSICAL_ADDRESS *v20; // rcx
  unsigned int i; // r14d
  _BYTE *v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r15
  USHORT v27; // r9
  __int64 v28; // r14
  char v30[8]; // [rsp+28h] [rbp-50h]
  char v31[8]; // [rsp+30h] [rbp-48h]
  unsigned int v32; // [rsp+80h] [rbp+8h] BYREF
  __int64 v33; // [rsp+88h] [rbp+10h]
  __int64 v34; // [rsp+98h] [rbp+20h] BYREF

  v33 = a2;
  QuadPart = a1[1].QuadPart;
  v4 = a1 + 2;
  LODWORD(v6) = 0;
  v34 = 0LL;
  v32 = 0;
  Interrupter_CmResList_GetInterrupterCountAndType((__int64)a1, a2, &v32, (int *)&a1[2]);
  v8 = v32;
  if ( !v32 )
  {
    v9 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v9;
    }
    v10 = 17;
LABEL_4:
    WPP_RECORDER_SF_(*(PVOID *)(QuadPart + 72), 2u, 9u, v10, (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids);
    return v9;
  }
  if ( *(_DWORD *)(QuadPart + 1204) == 1 )
  {
    v11 = (*(_DWORD *)(*(_QWORD *)(QuadPart + 88) + 84LL) >> 8) & 0x7FF;
    if ( v11 < 2 )
    {
      v9 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v9;
      }
      v10 = 18;
      goto LABEL_4;
    }
    if ( (*(_QWORD *)(QuadPart + 736) & 0x1000LL) != 0 )
    {
      v9 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v9;
      }
      v10 = 19;
      goto LABEL_4;
    }
    LowPart = a1[8].LowPart;
    if ( LowPart == -1 )
    {
      if ( g_ReservedMessageForOffloadMode == -1 )
      {
        g_ReservedMessageForOffloadMode = ((*(_DWORD *)(*(_QWORD *)(QuadPart + 88) + 84LL) >> 8) & 0x7FF) - 1;
      }
    }
    else if ( LowPart >= v11 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dd(
          *(PVOID *)(QuadPart + 72),
          2u,
          9u,
          0x14u,
          (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
          a1[8].LowPart,
          (*(_DWORD *)(*(_QWORD *)(QuadPart + 88) + 84LL) >> 8) & 0x7FF);
      }
      *(_DWORD *)(QuadPart + 1204) = 0;
      return (unsigned int)-1073741823;
    }
    if ( g_ReservedMessageForOffloadMode >= ((*(_DWORD *)(*(_QWORD *)(QuadPart + 88) + 84LL) >> 8) & 0x7FFu) )
    {
      g_ReservedMessageForOffloadMode = ((*(_DWORD *)(*(_QWORD *)(QuadPart + 88) + 84LL) >> 8) & 0x7FF) - 1;
    }
    v13 = g_ReservedMessageForOffloadMode;
    v14 = 1;
    v8 = v32;
    v15 = v32 <= g_ReservedMessageForOffloadMode;
    a1[8].LowPart = g_ReservedMessageForOffloadMode;
    if ( !v15 )
    {
      v13 = v8;
    }
  }
  else
  {
    v13 = v32 - 1;
    v14 = 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * v13 + 8), 'ICHX');
  a1[4].QuadPart = (__int64)Pool2;
  if ( !Pool2 )
  {
    v9 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v9;
    }
    v10 = 21;
    goto LABEL_4;
  }
  v17 = a1[5].QuadPart;
  v18 = v4->LowPart != 0;
  a1[11].HighPart = v13 + 1;
  v9 = Interrupter_PrepareInterrupter(a1, v17, v18);
  if ( (v9 & 0x80000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v9;
    }
    v19 = 22;
    goto LABEL_66;
  }
  v20 = (PHYSICAL_ADDRESS *)a1[4].QuadPart;
  a1[3].LowPart = v14 + 1;
  *v20 = a1[5];
  if ( (*(_QWORD *)(QuadPart + 736) & 0x1000LL) != 0 )
  {
    Interrupter_SetSecondaryInterrupterCount((__int64)a1, 0);
  }
  if ( a1[2].HighPart && v8 > 1 && v4->LowPart == 2 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2432))(
                  WdfDriverGlobals,
                  a3) )
      {
        a1[3].LowPart += a1[2].HighPart;
        break;
      }
      v22 = (_BYTE *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2440))(
                       WdfDriverGlobals,
                       a3,
                       i);
      if ( *v22 == 2 && (v22[2] & 3) == 3 )
      {
        if ( (_DWORD)v6 )
        {
          if ( (_DWORD)v6 == a1[8].LowPart )
          {
            Debug_FreAssertMsg(
              "Message number reserved for software offload mode is visible to Windows",
              0LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\interrupter.c",
              534LL);
          }
          else
          {
            v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2440))(
                    WdfDriverGlobals,
                    a3,
                    i);
            v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2440))(
                    WdfDriverGlobals,
                    v33,
                    i);
            v9 = Interrupter_CreateInterrupter(a1->QuadPart, QuadPart, v6, v24, v23, &v34, 0LL);
            if ( (v9 & 0x80000000) != 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                return v9;
              }
              v27 = 23;
LABEL_53:
              *(_DWORD *)v31 = v9;
              *(_DWORD *)v30 = v6;
              WPP_RECORDER_SF_Dd(
                *(PVOID *)(QuadPart + 72),
                v25,
                9u,
                v27,
                (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
                *(_QWORD *)v30,
                *(_QWORD *)v31);
              return v9;
            }
            v26 = v34;
            v9 = Interrupter_PrepareInterrupter(a1, v34, 1u);
            if ( (v9 & 0x80000000) != 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                return v9;
              }
              v27 = 24;
              goto LABEL_53;
            }
            *(_QWORD *)(a1[4].QuadPart + 8LL * (unsigned int)v6) = v26;
          }
          LODWORD(v6) = v6 + 1;
        }
        else
        {
          LODWORD(v6) = 1;
        }
      }
    }
  }
  if ( v14 != 1 )
  {
LABEL_63:
    v9 = Interrupter_PopulateInterrupterLookupTable((__int64)a1);
    if ( (v9 & 0x80000000) == 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v9;
    }
    v19 = 27;
LABEL_66:
    *(_DWORD *)v30 = v9;
    WPP_RECORDER_SF_d(
      *(PVOID *)(QuadPart + 72),
      2u,
      9u,
      v19,
      (LPGUID)&WPP_eb066c029cf53bbb74961ad402bf7527_Traceguids,
      *(_QWORD *)v30);
    return v9;
  }
  v6 = a1[8].LowPart;
  v9 = Interrupter_CreateInterrupter(a1->QuadPart, QuadPart, a1[8].LowPart, 0LL, 0LL, &v34, 0LL);
  if ( (v9 & 0x80000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = 25;
      goto LABEL_53;
    }
    return v9;
  }
  v28 = v34;
  v9 = Interrupter_PrepareInterrupter(a1, v34, 1u);
  if ( (v9 & 0x80000000) == 0 )
  {
    *(_QWORD *)(a1[4].QuadPart + 8 * v6) = v28;
    a1[9].QuadPart = v28;
    goto LABEL_63;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v27 = 26;
    goto LABEL_53;
  }
  return v9;
}
