/*
 * XREFs of RootHub_UcxEvtInterruptTransfer
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsControllerAccessible
 *     Controller_SetControllerGone
 *     Controller_UpdateIdleTimeoutOnRootHubPDOD0Entry
 *     memset
 *     RootHub_HideInvalidDebugPortStatusAndChange
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_UcxEvtInterruptTransfer(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // r14
  __int16 v5; // ax
  __int64 v6; // r13
  _BYTE *v7; // rdi
  size_t v8; // rbx
  unsigned int v9; // r15d
  unsigned int v10; // ebx
  unsigned int v11; // ebp
  unsigned int i; // ebx
  __int64 v13; // rdx
  __int64 v14; // rdi
  char v15; // cl
  unsigned int v16; // eax
  unsigned int v17; // r8d
  int Ulong; // eax
  int v19; // edx
  __int64 v20; // rcx
  int v21; // eax
  int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  int MessageGuid; // [rsp+20h] [rbp-98h]
  char v28[8]; // [rsp+28h] [rbp-90h]
  __int64 v29; // [rsp+30h] [rbp-88h]
  _BYTE *v30; // [rsp+40h] [rbp-78h]
  _OWORD v31[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v32; // [rsp+68h] [rbp-50h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006F130);
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 88LL);
  memset(v31, 0, sizeof(v31));
  v32 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x33 )
    {
      LOWORD(v31[0]) = *(_WORD *)(WdfStructures + 408);
      goto LABEL_4;
    }
    v5 = -1;
  }
  else
  {
    v5 = 40;
  }
  LOWORD(v31[0]) = v5;
LABEL_4:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    v31);
  v6 = *((_QWORD *)&v31[0] + 1);
  v7 = *(_BYTE **)(*((_QWORD *)&v31[0] + 1) + 40LL);
  v8 = *(unsigned int *)(*((_QWORD *)&v31[0] + 1) + 36LL);
  v30 = v7;
  if ( *(_BYTE *)(*(_QWORD *)(v3 + 8) + 1161LL) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v24,
        v25,
        v26,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
        154,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  if ( Controller_IsControllerAccessible(*(_QWORD *)(v3 + 8)) )
  {
    if ( *(_BYTE *)(v3 + 57) )
    {
      Controller_UpdateIdleTimeoutOnRootHubPDOD0Entry(*(_QWORD *)(v3 + 8));
      *(_BYTE *)(v3 + 57) = 0;
    }
    v9 = 0;
    if ( (_DWORD)v8 )
    {
      memset(v7, 0, v8);
      if ( (unsigned int)v8 > 0x20 )
      {
        v10 = 255;
      }
      else
      {
        v10 = 8 * v8 - 1;
      }
      v11 = *(_DWORD *)(v3 + 16);
      if ( v10 <= v11 )
      {
        v11 = v10;
      }
      for ( i = 1; ; ++i )
      {
        while ( 1 )
        {
          if ( i > v11 )
          {
            goto LABEL_28;
          }
          v13 = i - 1;
          v14 = 120 * v13;
          v15 = *(_BYTE *)(120 * v13 + *(_QWORD *)(v3 + 48) + 13);
          if ( v15 == 2 )
          {
            break;
          }
          if ( v15 == 3 )
          {
            Ulong = XilRegister_ReadUlong(v4, (unsigned int *)(*(_QWORD *)(v3 + 40) + 16 * v13));
            v19 = Ulong;
            if ( Ulong == -1 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  2u,
                  0xBu,
                  0xC0u,
                  (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
              }
              v23 = 11;
              goto LABEL_33;
            }
            if ( (Ulong & 0xFA0000) != 0
              || ((v20 = *(_QWORD *)(v3 + 48), v21 = Ulong & 0x1E0, v21 == 320)
               || v21 == 192 && *(_DWORD *)(v20 + v14 + 108))
              && _InterlockedCompareExchange((volatile signed __int32 *)(v20 + v14 + 100), 0, 1) == 1 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v29) = v19;
                *(_DWORD *)v28 = i;
                WPP_RECORDER_SF_dD(
                  *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                  4u,
                  0xBu,
                  0xC1u,
                  (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                  *(_QWORD *)v28,
                  v29);
              }
              if ( RootHub_HideInvalidDebugPortStatusAndChange(v3, i) )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v28 = i;
                  WPP_RECORDER_SF_d(
                    *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                    4u,
                    0xBu,
                    0xC2u,
                    (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
                    *(_QWORD *)v28);
                }
              }
              else
              {
                v30[(unsigned __int64)i >> 3] |= 1 << (i & 7);
              }
            }
          }
LABEL_27:
          ++i;
        }
        v16 = XilRegister_ReadUlong(v4, (unsigned int *)(*(_QWORD *)(v3 + 40) + 16 * v13));
        if ( v16 == -1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              2u,
              0xBu,
              0xBEu,
              (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
          }
          v23 = 10;
LABEL_33:
          Controller_SetControllerGone(*(_QWORD *)(v3 + 8), 1, v23);
          *(_DWORD *)(v6 + 4) = -1073713152;
          v9 = -1073741810;
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   v9);
        }
        v17 = v16 & 0xFFBFFFFF;
        if ( (v16 & 0x1E0) != 0x1E0 )
        {
          v17 = v16;
        }
        if ( (v17 & 0x760000) == 0 )
        {
          goto LABEL_27;
        }
        v30[(unsigned __int64)i >> 3] |= 1 << (i & 7);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_27;
        }
        LODWORD(v29) = v17;
        *(_DWORD *)v28 = i;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0xBFu,
          (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
          *(_QWORD *)v28,
          v29);
      }
    }
LABEL_28:
    *(_DWORD *)(v6 + 4) = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0xBDu,
        (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids);
    }
    *(_DWORD *)(v6 + 4) = -1073713152;
    v9 = -1073741810;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
           WdfDriverGlobals,
           a2,
           v9);
}
