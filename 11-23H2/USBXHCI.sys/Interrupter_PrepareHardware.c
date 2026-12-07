/*
 * XREFs of Interrupter_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall_nop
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

__int64 __fastcall Interrupter_PrepareHardware(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  _DWORD *v4; // r15
  unsigned int v6; // ebp
  unsigned int v8; // r14d
  int v9; // ebx
  int v10; // r13d
  PVOID Pool2; // rax
  __int64 v12; // rcx
  unsigned __int8 v13; // dl
  unsigned int v14; // ebx
  _QWORD *v15; // rcx
  USHORT v17; // r9
  unsigned int v18; // ecx
  unsigned int v19; // edx
  bool v20; // cc
  USHORT v21; // r9
  unsigned int i; // r14d
  _BYTE *v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r15
  USHORT v29; // r9
  __int64 v30; // rbp
  __int64 v31; // r14
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v33[8]; // [rsp+28h] [rbp-50h]
  unsigned int v34; // [rsp+80h] [rbp+8h] BYREF
  __int64 v35; // [rsp+88h] [rbp+10h]
  __int64 v36; // [rsp+98h] [rbp+20h] BYREF

  v35 = a2;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = (_DWORD *)(a1 + 16);
  v6 = 0;
  v36 = 0LL;
  v34 = 0;
  Interrupter_CmResList_GetInterrupterCountAndType(a1, a2, &v34, (int *)(a1 + 16));
  v8 = v34;
  if ( !v34 )
  {
    v14 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v14;
    }
    v17 = 17;
LABEL_14:
    WPP_RECORDER_SF_(*(PVOID *)(v3 + 72), 2u, 9u, v17, (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids);
    return v14;
  }
  if ( *(_DWORD *)(v3 + 636) == 1 )
  {
    v18 = (*(_DWORD *)(*(_QWORD *)(v3 + 88) + 84LL) >> 8) & 0x7FF;
    if ( v18 < 2 )
    {
      v14 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v14;
      }
      v17 = 18;
      goto LABEL_14;
    }
    if ( (*(_QWORD *)(v3 + 336) & 0x1000LL) != 0 )
    {
      v14 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v14;
      }
      v17 = 19;
      goto LABEL_14;
    }
    v19 = *(_DWORD *)(a1 + 64);
    if ( v19 == -1 )
    {
      if ( g_ReservedMessageForOffloadMode == -1 )
      {
        g_ReservedMessageForOffloadMode = ((*(_DWORD *)(*(_QWORD *)(v3 + 88) + 84LL) >> 8) & 0x7FF) - 1;
      }
    }
    else if ( v19 >= v18 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dd(
          *(PVOID *)(v3 + 72),
          2u,
          9u,
          0x14u,
          (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
          *(_DWORD *)(a1 + 64),
          (*(_DWORD *)(*(_QWORD *)(v3 + 88) + 84LL) >> 8) & 0x7FF);
      }
      *(_DWORD *)(v3 + 636) = 0;
      return (unsigned int)-1073741823;
    }
    if ( g_ReservedMessageForOffloadMode >= ((*(_DWORD *)(*(_QWORD *)(v3 + 88) + 84LL) >> 8) & 0x7FFu) )
    {
      g_ReservedMessageForOffloadMode = ((*(_DWORD *)(*(_QWORD *)(v3 + 88) + 84LL) >> 8) & 0x7FF) - 1;
    }
    v9 = g_ReservedMessageForOffloadMode;
    v10 = 1;
    v8 = v34;
    v20 = v34 <= g_ReservedMessageForOffloadMode;
    *(_DWORD *)(a1 + 64) = g_ReservedMessageForOffloadMode;
    if ( !v20 )
    {
      v9 = v8;
    }
  }
  else
  {
    v9 = v34 - 1;
    v10 = 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * v9 + 8), 'ICHX');
  *(_QWORD *)(a1 + 32) = Pool2;
  if ( !Pool2 )
  {
    v14 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v14;
    }
    v17 = 21;
    goto LABEL_14;
  }
  v12 = *(_QWORD *)(a1 + 40);
  v13 = *v4 != 0;
  *(_DWORD *)(a1 + 80) = v9 + 1;
  v14 = Interrupter_PrepareInterrupter(v12, v13);
  if ( (v14 & 0x80000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v14;
    }
    v21 = 22;
    goto LABEL_67;
  }
  v15 = *(_QWORD **)(a1 + 32);
  *(_DWORD *)(a1 + 24) = v10 + 1;
  *v15 = *(_QWORD *)(a1 + 40);
  if ( (*(_QWORD *)(v3 + 336) & 0x1000LL) != 0 )
  {
    Interrupter_SetSecondaryInterrupterCount(a1, 0);
  }
  if ( *(_DWORD *)(a1 + 20) && v8 > 1 && *v4 == 2 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 2432))(
                  WdfDriverGlobals,
                  a3) )
      {
        *(_DWORD *)(a1 + 24) += *(_DWORD *)(a1 + 20);
        break;
      }
      v23 = (_BYTE *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2440))(
                       WdfDriverGlobals,
                       a3,
                       i);
      if ( *v23 == 2 && (v23[2] & 3) == 3 )
      {
        if ( v6 )
        {
          if ( v6 == *(_DWORD *)(a1 + 64) )
          {
            Debug_FreAssertMsg(
              "Message number reserved for software offload mode is visible to Windows",
              0LL,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\interrupter.c",
              532LL);
          }
          else
          {
            v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2440))(
                    WdfDriverGlobals,
                    a3,
                    i);
            v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2440))(
                    WdfDriverGlobals,
                    v35,
                    i);
            v14 = Interrupter_CreateInterrupter(*(_QWORD *)a1, v3, v6, v25, v24, &v36, 0LL);
            if ( (v14 & 0x80000000) != 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                return v14;
              }
              v29 = 23;
LABEL_56:
              WPP_RECORDER_SF_Dd(*(PVOID *)(v3 + 72), v26, v27, v29, MessageGuid);
              return v14;
            }
            v28 = v36;
            v14 = Interrupter_PrepareInterrupter(v36, 1u);
            if ( (v14 & 0x80000000) != 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                return v14;
              }
              v29 = 24;
              goto LABEL_56;
            }
            *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL * v6) = v28;
          }
          ++v6;
        }
        else
        {
          v6 = 1;
        }
      }
    }
  }
  if ( v10 != 1 )
  {
LABEL_10:
    v14 = Interrupter_PopulateInterrupterLookupTable(a1);
    if ( (v14 & 0x80000000) == 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v14;
    }
    v21 = 27;
LABEL_67:
    *(_DWORD *)v33 = v14;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v3 + 72),
      2u,
      9u,
      v21,
      (LPGUID)&WPP_c3574465896a327701a0bc1bea5f9696_Traceguids,
      *(_QWORD *)v33);
    return v14;
  }
  v30 = *(unsigned int *)(a1 + 64);
  v14 = Interrupter_CreateInterrupter(*(_QWORD *)a1, v3, *(_DWORD *)(a1 + 64), 0LL, 0LL, &v36, 0LL);
  if ( (v14 & 0x80000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v29 = 25;
      goto LABEL_56;
    }
    return v14;
  }
  v31 = v36;
  v14 = Interrupter_PrepareInterrupter(v36, 1u);
  if ( (v14 & 0x80000000) == 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v30) = v31;
    *(_QWORD *)(a1 + 72) = v31;
    goto LABEL_10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v29 = 26;
    goto LABEL_56;
  }
  return v14;
}
