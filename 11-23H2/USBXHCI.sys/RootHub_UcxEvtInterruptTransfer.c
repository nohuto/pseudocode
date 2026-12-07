/*
 * XREFs of RootHub_UcxEvtInterruptTransfer
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_IsControllerAccessible
 *     Controller_SetControllerGone
 *     Controller_UpdateIdleTimeoutOnRootHubPDOD0Entry
 *     memset
 *     Register_ReadSecureMmio
 *     RootHub_HideInvalidDebugPortStatusAndChange
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 */

__int64 __fastcall RootHub_UcxEvtInterruptTransfer(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // r13
  __int64 v5; // rax
  unsigned int v6; // ebx
  _BYTE *v7; // rbp
  size_t v8; // rsi
  unsigned int v9; // esi
  unsigned int v10; // r15d
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // r12
  char v14; // cl
  unsigned int *v15; // rdx
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  int Ulong; // eax
  int v19; // edx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  USHORT v26; // r9
  int MessageGuid; // [rsp+20h] [rbp-A8h]
  char v28[8]; // [rsp+28h] [rbp-A0h]
  __int64 v29; // [rsp+30h] [rbp-98h]
  unsigned int v30; // [rsp+40h] [rbp-88h] BYREF
  int v31[2]; // [rsp+48h] [rbp-80h]
  _BYTE *v32; // [rsp+50h] [rbp-78h]
  __int64 v33; // [rsp+58h] [rbp-70h]
  _OWORD v34[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v35; // [rsp+80h] [rbp-48h]

  v33 = a2;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065248);
  *(_QWORD *)v31 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 88LL);
  v35 = 0LL;
  memset(v34, 0, sizeof(v34));
  LOWORD(v34[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a2,
    v34);
  v4 = *((_QWORD *)&v34[0] + 1);
  v5 = *(_QWORD *)(v3 + 8);
  v6 = 0;
  v7 = *(_BYTE **)(*((_QWORD *)&v34[0] + 1) + 40LL);
  v8 = *(unsigned int *)(*((_QWORD *)&v34[0] + 1) + 36LL);
  v32 = v7;
  if ( *(_BYTE *)(v5 + 601) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v23,
        v24,
        v25,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\roothub.c",
        173,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v3 + 8)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        2u,
        0xBu,
        0xBDu,
        (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
    }
    goto LABEL_37;
  }
  if ( *(_BYTE *)(v3 + 57) )
  {
    Controller_UpdateIdleTimeoutOnRootHubPDOD0Entry(*(__m128i **)(v3 + 8));
    *(_BYTE *)(v3 + 57) = 0;
  }
  if ( !(_DWORD)v8 )
  {
    goto LABEL_26;
  }
  memset(v7, 0, v8);
  if ( (unsigned int)v8 > 0x20 )
  {
    v9 = 255;
  }
  else
  {
    v9 = 8 * v8 - 1;
  }
  v10 = *(_DWORD *)(v3 + 16);
  if ( v9 <= v10 )
  {
    v10 = v9;
  }
  v11 = 1;
  if ( !v10 )
  {
LABEL_26:
    *(_DWORD *)(v4 + 4) = 0;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
             WdfDriverGlobals,
             v33,
             v6);
  }
  while ( 1 )
  {
    v12 = v11 - 1;
    v13 = 120 * v12;
    v14 = *(_BYTE *)(120 * v12 + *(_QWORD *)(v3 + 48) + 13);
    if ( v14 != 2 )
    {
      break;
    }
    v15 = (unsigned int *)(*(_QWORD *)(v3 + 40) + 16 * v12);
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v31 + 8LL) + 601LL) )
    {
      v30 = 0;
      Register_ReadSecureMmio(*(__int64 *)v31, (__int64)v15, 2, 1u, &v30);
      v16 = v30;
    }
    else
    {
      v16 = *v15;
    }
    if ( v16 == -1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = 190;
LABEL_35:
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          2u,
          0xBu,
          v26,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids);
        goto LABEL_36;
      }
      goto LABEL_36;
    }
    v17 = v16 & 0xFFBFFFFF;
    if ( (v16 & 0x1E0) != 0x1E0 )
    {
      v17 = v16;
    }
    if ( (v17 & 0x760000) != 0 )
    {
      v32[(unsigned __int64)v11 >> 3] |= 1 << (v11 & 7);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v29) = v17;
        *(_DWORD *)v28 = v11;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0xBFu,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v28,
          v29);
      }
    }
LABEL_25:
    if ( ++v11 > v10 )
    {
      goto LABEL_26;
    }
  }
  if ( v14 != 3 )
  {
    goto LABEL_25;
  }
  Ulong = XilRegister_ReadUlong(*(__int64 *)v31, (unsigned int *)(*(_QWORD *)(v3 + 40) + 16 * v12));
  v19 = Ulong;
  if ( Ulong != -1 )
  {
    if ( (Ulong & 0xFA0000) != 0
      || ((v20 = *(_QWORD *)(v3 + 48), v21 = Ulong & 0x1E0, v21 == 320) || v21 == 192 && *(_DWORD *)(v13 + v20 + 108))
      && _InterlockedCompareExchange((volatile signed __int32 *)(v13 + v20 + 100), 0, 1) == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v29) = v19;
        *(_DWORD *)v28 = v11;
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          0xBu,
          0xC1u,
          (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
          *(_QWORD *)v28,
          v29);
      }
      if ( RootHub_HideInvalidDebugPortStatusAndChange(v3, v11) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v28 = v11;
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            4u,
            0xBu,
            0xC2u,
            (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
            *(_QWORD *)v28);
        }
      }
      else
      {
        v32[(unsigned __int64)v11 >> 3] |= 1 << (v11 & 7);
      }
    }
    goto LABEL_25;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v26 = 192;
    goto LABEL_35;
  }
LABEL_36:
  Controller_SetControllerGone(*(_QWORD *)(v3 + 8), 1);
LABEL_37:
  *(_DWORD *)(v4 + 4) = -1073713152;
  v6 = -1073741810;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           v33,
           v6);
}
