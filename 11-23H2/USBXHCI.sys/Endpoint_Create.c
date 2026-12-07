/*
 * XREFs of Endpoint_Create
 * Callers:
 *     Endpoint_UcxEvtUsbDeviceDefaultEndpointAdd
 *     Endpoint_UcxEvtUsbDeviceEndpointAdd
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_IsSecureDevice
 *     Endpoint_CreateClearStallContext
 *     Endpoint_SetType
 *     Etw_EndpointCreate
 *     TR_Create
 *     TR_GetWdfQueue
 *     UsbDevice_AddEndpointToDeviceEndpointList
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_ddq
 *     WPP_RECORDER_SF_ddqDdd
 *     XilEndpoint_AcquireBuffer
 *     XilEndpoint_Create
 *     XilRegister_GetContextSize
 */

__int64 Endpoint_Create(__int64 a1, __int64 a2, ...)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  _BYTE *v5; // r14
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  char IsSecureDevice; // al
  int v10; // edx
  int v11; // ecx
  int v12; // edx
  int ClearStallContext; // edi
  unsigned int v14; // ebx
  __int64 v15; // rax
  USHORT v16; // r9
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rbx
  bool v20; // cf
  unsigned int v21; // ebx
  __int64 v22; // rax
  _DEVICE_OBJECT *v23; // rax
  PIO_WORKITEM WorkItem; // rax
  unsigned int v25; // ebx
  __int64 v26; // rax
  char v27; // al
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  int ContextSize; // eax
  unsigned int v40; // edx
  __int64 WdfQueue; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  int MessageGuid; // [rsp+28h] [rbp-99h]
  __int64 v46; // [rsp+30h] [rbp-91h]
  char v47[8]; // [rsp+38h] [rbp-89h]
  __int64 v48; // [rsp+40h] [rbp-81h]
  char v49[8]; // [rsp+68h] [rbp-59h] BYREF
  __int128 v50; // [rsp+70h] [rbp-51h] BYREF
  void (__fastcall *v51)(__int64); // [rsp+80h] [rbp-41h]
  __int64 v52; // [rsp+88h] [rbp-39h]
  __int128 v53; // [rsp+90h] [rbp-31h]
  void *v54; // [rsp+A0h] [rbp-21h]
  _QWORD v55[2]; // [rsp+A8h] [rbp-19h] BYREF
  __int128 v56; // [rsp+B8h] [rbp-9h]
  __int64 v57; // [rsp+C8h] [rbp+7h]
  __int64 v58; // [rsp+D0h] [rbp+Fh]
  __int64 v59; // [rsp+128h] [rbp+67h] BYREF
  va_list va; // [rsp+128h] [rbp+67h]
  __int64 v61; // [rsp+130h] [rbp+6Fh]
  __int64 v62; // [rsp+138h] [rbp+77h]
  _QWORD *v63; // [rsp+140h] [rbp+7Fh]
  va_list va1; // [rsp+148h] [rbp+87h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v59 = va_arg(va1, _QWORD);
  v61 = va_arg(va1, _QWORD);
  v62 = va_arg(va1, _QWORD);
  v63 = va_arg(va1, _QWORD *);
  *(_QWORD *)v49 = 0LL;
  DWORD1(v50) = 0;
  v3 = v61;
  HIDWORD(v55[0]) = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065428);
  v58 = *(_QWORD *)(v4 + 88);
  v5 = (_BYTE *)(v3 + 2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = (unsigned __int8)*v5;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
           WdfDriverGlobals,
           a2,
           off_1C00652C0);
    HIDWORD(v48) = HIDWORD(v3);
    WPP_RECORDER_SF_ddqDdd(
      *(PVOID *)(v4 + 72),
      v8,
      (v6 >> 7) + 2 * (*v5 & 0x7F),
      *(_BYTE *)(v3 + 3) & 3,
      MessageGuid,
      *(_BYTE *)(v7 + 135),
      (v6 >> 7) + 2 * (*v5 & 0x7F));
  }
  v54 = off_1C00651A8;
  *(_QWORD *)&v50 = 56LL;
  *((_QWORD *)&v50 + 1) = Endpoint_EvtEndpointCleanupCallback;
  v51 = Endpoint_EvtDestroyCallback;
  v53 = 0LL;
  v52 = 0x100000001LL;
  IsSecureDevice = Controller_IsSecureDevice(v4);
  v11 = v10;
  v12 = v10 + 1;
  if ( IsSecureDevice )
  {
    v11 = v12;
  }
  LODWORD(v52) = v11;
  ClearStallContext = qword_1C0066830(UcxDriverGlobals, a2, (__int64 *)va, &v50, v49);
  if ( ClearStallContext >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = (unsigned __int8)*v5;
      v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1C00652C0);
      *(_DWORD *)v47 = (v17 >> 7) + 2 * (*v5 & 0x7F);
      LODWORD(v46) = *(unsigned __int8 *)(v18 + 135);
      WPP_RECORDER_SF_ddq(
        *(PVOID *)(v4 + 72),
        4u,
        0xDu,
        0x10u,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        v46,
        *(_QWORD *)v47,
        *(_QWORD *)v49);
    }
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)v49,
            off_1C00651A8);
    KeInitializeEvent((PRKEVENT)(v19 + 40), NotificationEvent, 0);
    v57 = 0LL;
    v56 = 0LL;
    LODWORD(v56) = 0;
    DWORD2(v56) = 0;
    v55[1] = Endpoint_WdfEvtStateMachineTimer;
    BYTE4(v56) = 1;
    v55[0] = 40LL;
    v20 = (_mm_srli_si128(*(__m128i *)(v4 + 336), 8).m128i_u32[0] & 0x40000) != 0LL;
    v51 = 0LL;
    v52 = 0x100000001LL;
    LOBYTE(v57) = v20;
    v54 = 0LL;
    v53 = *(unsigned __int64 *)v49;
    v50 = 0LL;
    LODWORD(v50) = 56;
    ClearStallContext = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int128 *, __int64))(WdfFunctions_01023 + 2544))(
                          WdfDriverGlobals,
                          v55,
                          &v50,
                          v19 + 1304);
    if ( ClearStallContext < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)ClearStallContext;
      }
      v21 = (unsigned __int8)*v5;
      v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1C00652C0);
      v16 = 17;
      goto LABEL_14;
    }
    v23 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 248))(
                              WdfDriverGlobals,
                              *(_QWORD *)v4);
    WorkItem = IoAllocateWorkItem(v23);
    *(_QWORD *)(v19 + 1280) = WorkItem;
    if ( !WorkItem )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = (unsigned __int8)*v5;
        v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                WdfDriverGlobals,
                a2,
                off_1C00652C0);
        *(_DWORD *)v47 = (v25 >> 7) + 2 * (*v5 & 0x7F);
        LODWORD(v46) = *(unsigned __int8 *)(v26 + 135);
        WPP_RECORDER_SF_dd(
          *(PVOID *)(v4 + 72),
          2u,
          0xDu,
          0x12u,
          (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
          v46,
          *(_QWORD *)v47);
      }
      return (unsigned int)-1073741670;
    }
    *(_DWORD *)(v19 + 1176) = 0;
    *(_DWORD *)(v19 + 1148) = 2000;
    *(_DWORD *)(v19 + 1272) = 2000;
    *(_QWORD *)(v19 + 1264) = &ESMStateTable;
    *(_QWORD *)(v19 + 1256) = v19;
    *(_BYTE *)(v19 + 1314) = Controller_IsSecureDevice(v4);
    if ( *((_BYTE *)g_WdfDriverUsbXhciContext + 28) )
    {
      v27 = *(_BYTE *)(v19 + 1314);
      if ( (*(_BYTE *)(v4 + 876) & 1) != 0 )
      {
        v27 = 1;
      }
      *(_BYTE *)(v19 + 1314) = v27;
    }
    *(_QWORD *)v19 = v4;
    *(_QWORD *)(v19 + 8) = a2;
    v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1C00652C0);
    v29 = v61;
    *(_QWORD *)(v19 + 16) = v28;
    *(_QWORD *)(v19 + 136) = 0LL;
    *(_QWORD *)(v19 + 272) = 0LL;
    *(_DWORD *)(v19 + 96) = *(_DWORD *)v29;
    *(_WORD *)(v19 + 100) = *(_WORD *)(v29 + 4);
    LOBYTE(v28) = *(_BYTE *)(v29 + 6);
    v30 = v62;
    *(_BYTE *)(v19 + 102) = v28;
    if ( v30 )
    {
      *(_DWORD *)(v19 + 103) = *(_DWORD *)v30;
      *(_WORD *)(v19 + 107) = *(_WORD *)(v30 + 4);
    }
    if ( v63 )
    {
      *(_QWORD *)(v19 + 109) = *v63;
    }
    Endpoint_SetType(v19);
    if ( *(_DWORD *)(v19 + 120) == 1 || (unsigned int)(*(_DWORD *)(v19 + 120) - 2) < 2 )
    {
      v35 = 2 * (*(_BYTE *)(v19 + 98) & 0xF);
    }
    else
    {
      v35 = 2 * (*(_BYTE *)(v19 + 98) & 0xF) + 1;
    }
    *(_DWORD *)(v19 + 144) = v35;
    ClearStallContext = XilEndpoint_Create(v32, v31, v33, v34);
    if ( ClearStallContext < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)ClearStallContext;
      }
      v21 = (unsigned __int8)*v5;
      v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1C00652C0);
      v16 = 19;
LABEL_14:
      LODWORD(v48) = ClearStallContext;
      *(_DWORD *)v47 = (v21 >> 7) + 2 * (*v5 & 0x7F);
      LODWORD(v46) = *(unsigned __int8 *)(v22 + 135);
      goto LABEL_8;
    }
    v36 = *(_QWORD *)(v19 + 16);
    *(_QWORD *)(v19 + 264) = 0LL;
    if ( *(_DWORD *)(v36 + 20) == 3 && (*(_BYTE *)(v19 + 99) & 3) == 2 && (*(_BYTE *)(v19 + 106) & 0x1F) != 0 )
    {
      v37 = *(_QWORD *)v19;
      *(_BYTE *)(v19 + 37) = 1;
      if ( (*(_QWORD *)(v37 + 336) & 0x200000LL) != 0 )
      {
        ClearStallContext = Endpoint_CreateClearStallContext(v19);
        if ( ClearStallContext < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return (unsigned int)ClearStallContext;
          }
          v38 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                  WdfDriverGlobals,
                  a2,
                  off_1C00652C0);
          v16 = 20;
          goto LABEL_41;
        }
        ContextSize = XilRegister_GetContextSize(v58);
        v40 = 2112;
        if ( ContextSize != 1 )
        {
          v40 = 1056;
        }
        *(_QWORD *)(v19 + 264) = XilEndpoint_AcquireBuffer((_BYTE *)v19, v40, (void **)v19, 0x33747045u);
      }
    }
    else
    {
      *(_BYTE *)(v19 + 37) = 0;
    }
    ClearStallContext = TR_Create(v4, v19, *(__int64 *)v49, *(_BYTE *)(v19 + 37) != 0, (__int64 *)(v19 + 88));
    if ( ClearStallContext >= 0 )
    {
      WdfQueue = TR_GetWdfQueue(*(_QWORD *)(v19 + 88));
      ((void (__fastcall *)(__int64, _QWORD, __int64))qword_1C0066858)(UcxDriverGlobals, *(_QWORD *)v49, WdfQueue);
      if ( *(_DWORD *)(v19 + 144) == 1 )
      {
        *(_QWORD *)(*(_QWORD *)(v19 + 16) + 176LL) = v19;
      }
      v42 = *(_QWORD *)(v19 + 16);
      *(_QWORD *)(v19 + 24) = *(_QWORD *)v49;
      UsbDevice_AddEndpointToDeviceEndpointList(v42, *(__int64 *)v49, (_QWORD *)(v19 + 64));
      Etw_EndpointCreate(v43, (_QWORD *)v19);
      return (unsigned int)ClearStallContext;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)ClearStallContext;
    }
    v38 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1C00652C0);
    v16 = 21;
LABEL_41:
    LODWORD(v48) = ClearStallContext;
    *(_DWORD *)v47 = *(_DWORD *)(v19 + 144);
    LODWORD(v46) = *(unsigned __int8 *)(v38 + 135);
    goto LABEL_8;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = (unsigned __int8)*v5;
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1C00652C0);
    v16 = 15;
    LODWORD(v48) = ClearStallContext;
    *(_DWORD *)v47 = (v14 >> 7) + 2 * (*v5 & 0x7F);
    LODWORD(v46) = *(unsigned __int8 *)(v15 + 135);
LABEL_8:
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(v4 + 72),
      2u,
      0xDu,
      v16,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      v46,
      *(_QWORD *)v47,
      v48);
  }
  return (unsigned int)ClearStallContext;
}
