/*
 * XREFs of TR_Create
 * Callers:
 *     Endpoint_Create
 *     Endpoint_UcxEvtEndpointStaticStreamsAdd
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Bulk_GetConfiguration
 *     Controller_IsSecureDevice
 *     Counter_CreateTransferRingInstance
 *     Endpoint_IsProxyEndpoint
 *     memset
 *     TR_AcquireSegment
 *     TR_CreateSecureObject
 *     TR_EnsureSegments
 *     WPP_RECORDER_SF_DDDd
 *     XilUsbDevice_IsSecureUsbDevice
 */

__int64 __fastcall TR_Create(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 *a5)
{
  char IsProxyEndpoint; // al
  int v10; // r11d
  __int64 v11; // rax
  int v12; // ecx
  int v13; // edx
  int v14; // edx
  bool v15; // zf
  int v16; // eax
  int v17; // r10d
  int v18; // eax
  unsigned int v19; // r8d
  __int64 (__fastcall **v20)(); // r15
  int v21; // eax
  __int64 (__fastcall *v22)(); // rax
  char v23; // al
  int v24; // r9d
  __int64 v25; // rdx
  int v26; // r10d
  int v27; // ecx
  int SecureObject; // edi
  __int64 v29; // rax
  __int128 v30; // xmm0
  __int64 v31; // rbx
  __int128 v32; // xmm1
  unsigned __int64 v33; // rax
  char IsSecureUsbDevice; // al
  __int64 v35; // r8
  __int64 (__fastcall *v36)(); // r8
  char IsSecureDevice; // al
  bool v39; // cf
  USHORT v40; // r9
  __int64 v41; // rax
  char v42[4]; // [rsp+28h] [rbp-D8h]
  char v43[4]; // [rsp+30h] [rbp-D0h]
  char v44[4]; // [rsp+38h] [rbp-C8h]
  char v45[4]; // [rsp+40h] [rbp-C0h]
  __int128 v46; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v47; // [rsp+60h] [rbp-A0h]
  __int128 v48; // [rsp+70h] [rbp-90h]
  void *v49; // [rsp+80h] [rbp-80h]
  __int128 v50; // [rsp+88h] [rbp-78h] BYREF
  __int128 v51; // [rsp+98h] [rbp-68h]
  __int64 (__fastcall **v52)(); // [rsp+A8h] [rbp-58h]
  __int128 v53; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v54; // [rsp+C0h] [rbp-40h]
  __int128 v55; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v56; // [rsp+D8h] [rbp-28h]
  _QWORD v57[12]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v58; // [rsp+178h] [rbp+78h] BYREF

  LODWORD(v56) = 0;
  LODWORD(v54) = 0;
  LODWORD(v49) = 0;
  v55 = 0LL;
  v53 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  memset(v57, 0, sizeof(v57));
  v58 = 0LL;
  v50 = 0LL;
  v52 = 0LL;
  v51 = 0LL;
  IsProxyEndpoint = Endpoint_IsProxyEndpoint(a2);
  v10 = -1;
  if ( IsProxyEndpoint )
  {
    v12 = 16776704;
    v13 = -1;
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 96);
    v12 = *(_DWORD *)(v11 + 16);
    v13 = *(_DWORD *)(v11 + 20);
  }
  DWORD2(v50) = v13;
  DWORD1(v50) = v12 - 4096;
  v14 = 3;
  v15 = (*(_BYTE *)(a2 + 99) & 3) == 0;
  v16 = *(_BYTE *)(a2 + 99) & 3;
  LODWORD(v50) = v16;
  v17 = 1;
  if ( v15 )
  {
    v20 = ControlFunctionTable;
    HIDWORD(v50) = 1;
    LODWORD(v51) = 384;
    v52 = ControlFunctionTable;
    IsSecureDevice = Controller_IsSecureDevice(a1);
    v39 = (*(_QWORD *)(a1 + 336) & 8) != 0;
    DWORD2(v51) = IsSecureDevice != 0 ? 0 : 0x200;
    DWORD1(v51) = v39 ? 4096 : 512;
  }
  else
  {
    v18 = v16 - 1;
    if ( v18 )
    {
      if ( (unsigned int)(v18 - 1) > 1 )
      {
        return (unsigned int)-1073741823;
      }
      Bulk_GetConfiguration(a1, (__int64)&v50);
      v19 = v51;
      v20 = v52;
      v14 = HIDWORD(v50);
    }
    else
    {
      v20 = IsochFunctionTable;
      v19 = 440;
      HIDWORD(v50) = 3;
      LODWORD(v51) = 440;
      v52 = IsochFunctionTable;
      *(_QWORD *)((char *)&v51 + 4) = 512LL;
    }
  }
  v21 = v57[10];
  LODWORD(v57[0]) = 96;
  LODWORD(v57[1]) = 2;
  if ( v14 == 2 )
  {
    v21 = v10;
  }
  HIDWORD(v57[0]) = v14;
  LODWORD(v57[10]) = v21;
  v57[2] = v20[20];
  v22 = v20[21];
  *(_QWORD *)&v47 = 0LL;
  v57[9] = v22;
  v49 = off_1C0065388;
  *((_QWORD *)&v48 + 1) = v19;
  *((_QWORD *)&v46 + 1) = TR_WdfEvtCleanupCallback;
  *(_QWORD *)&v46 = 56LL;
  DWORD2(v47) = v17;
  HIDWORD(v47) = v17;
  *(_QWORD *)&v48 = a3;
  v23 = Endpoint_IsProxyEndpoint(a2);
  v25 = *(_QWORD *)a1;
  v27 = v26;
  if ( v23 )
  {
    v27 = v24;
  }
  DWORD2(v47) = v27;
  SecureObject = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int128 *, unsigned __int64 *))(WdfFunctions_01023 + 1216))(
                   WdfDriverGlobals,
                   v25,
                   v57,
                   &v46,
                   &v58);
  if ( SecureObject < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)SecureObject;
    }
    v40 = 10;
    *(_DWORD *)v45 = SecureObject;
    *(_DWORD *)v44 = a4;
    v35 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 16) + 135LL);
    *(_DWORD *)v43 = *(_DWORD *)(a2 + 144);
    *(_DWORD *)v42 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 16) + 135LL);
LABEL_29:
    WPP_RECORDER_SF_DDDd(
      *(PVOID *)(a1 + 72),
      2u,
      v35,
      v40,
      (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids,
      *(_DWORD *)v42,
      *(_DWORD *)v43,
      *(_DWORD *)v44,
      *(_DWORD *)v45);
    return (unsigned int)SecureObject;
  }
  v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, void *))(WdfFunctions_01023 + 1616))(
          WdfDriverGlobals,
          v58,
          off_1C0065388);
  v30 = v50;
  v31 = v29;
  v32 = v51;
  *(_QWORD *)(v29 + 40) = a1;
  *(_OWORD *)v29 = v30;
  *(_QWORD *)&v30 = v52;
  *(_OWORD *)(v29 + 16) = v32;
  *(_QWORD *)(v29 + 32) = v30;
  *(_QWORD *)(v29 + 48) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(v29 + 56) = a2;
  *(_DWORD *)(v29 + 64) = a4;
  v33 = v58;
  *(_QWORD *)(v31 + 304) = 0LL;
  *(_DWORD *)(v31 + 312) = 0;
  *(_QWORD *)(v31 + 72) = v33;
  IsSecureUsbDevice = Controller_IsSecureDevice(a1);
  if ( IsSecureUsbDevice )
  {
    if ( *(_DWORD *)(a1 + 604) == 2 )
    {
      IsSecureUsbDevice = XilUsbDevice_IsSecureUsbDevice(*(_QWORD *)(a2 + 16));
    }
    else
    {
      IsSecureUsbDevice = 1;
    }
  }
  *(_BYTE *)(v31 + 280) = IsSecureUsbDevice;
  KeInitializeSpinLock((PKSPIN_LOCK)(v31 + 96));
  v15 = *(_BYTE *)(v31 + 280) == 0;
  *(_QWORD *)(v31 + 216) = v31 + 208;
  *(_QWORD *)(v31 + 208) = v31 + 208;
  *(_QWORD *)(v31 + 232) = v31 + 224;
  *(_QWORD *)(v31 + 224) = v31 + 224;
  if ( v15 )
  {
    SecureObject = TR_EnsureSegments(v31, 1u, 0);
    if ( SecureObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)SecureObject;
      }
      v41 = *(_QWORD *)(v31 + 48);
      v40 = 12;
      goto LABEL_28;
    }
  }
  else
  {
    SecureObject = TR_CreateSecureObject(v31);
    if ( SecureObject < 0 )
    {
      return (unsigned int)SecureObject;
    }
    *((_QWORD *)&v53 + 1) = v20[24];
    *(_QWORD *)&v53 = 24LL;
    v49 = 0LL;
    v54 = 1LL;
    *(_QWORD *)&v47 = 0LL;
    v48 = v58;
    v46 = 0LL;
    *((_QWORD *)&v47 + 1) = 0x100000001LL;
    LODWORD(v46) = 56;
    SecureObject = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01023 + 3032))(
                     WdfDriverGlobals,
                     &v53,
                     &v46,
                     v31 + 88);
    if ( SecureObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)SecureObject;
      }
      v40 = 11;
      goto LABEL_27;
    }
  }
  v36 = v20[22];
  if ( v36 )
  {
    SecureObject = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, __int64 (__fastcall *)(), __int64))(WdfFunctions_01023 + 1328))(
                     WdfDriverGlobals,
                     v58,
                     v36,
                     v31);
    if ( SecureObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)SecureObject;
      }
      v40 = 13;
      goto LABEL_27;
    }
  }
  *((_QWORD *)&v55 + 1) = v20[23];
  *(_QWORD *)&v55 = 24LL;
  v49 = 0LL;
  v56 = 1LL;
  *(_QWORD *)&v47 = 0LL;
  v48 = v58;
  v46 = 0LL;
  *((_QWORD *)&v47 + 1) = 0x100000001LL;
  LODWORD(v46) = 56;
  SecureObject = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01023
                                                                                                 + 888))(
                   WdfDriverGlobals,
                   &v55,
                   &v46,
                   v31 + 80);
  if ( SecureObject < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)SecureObject;
    }
    v40 = 14;
    goto LABEL_27;
  }
  *(_QWORD *)(v31 + 176) = TR_AcquireSegment(v31);
  SecureObject = ((__int64 (__fastcall *)(__int64))*v20)(v31);
  if ( SecureObject < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)SecureObject;
    }
    v40 = 15;
LABEL_27:
    v41 = *(_QWORD *)(a2 + 16);
LABEL_28:
    *(_DWORD *)v45 = SecureObject;
    *(_DWORD *)v44 = a4;
    *(_DWORD *)v43 = *(_DWORD *)(a2 + 144);
    *(_DWORD *)v42 = *(unsigned __int8 *)(v41 + 135);
    goto LABEL_29;
  }
  Counter_CreateTransferRingInstance(*(__int64 **)(v31 + 56), *(_DWORD *)(v31 + 64), (PPCW_INSTANCE *)(v31 + 240));
  *a5 = v31;
  return (unsigned int)SecureObject;
}
