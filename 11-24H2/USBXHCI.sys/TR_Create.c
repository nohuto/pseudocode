/*
 * XREFs of TR_Create
 * Callers:
 *     Endpoint_Create
 *     Endpoint_UcxEvtEndpointStaticStreamsAdd
 * Callees:
 *     _guard_dispatch_icall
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
  __int64 v9; // rcx
  int v10; // r10d
  int v11; // eax
  __int64 v12; // rax
  bool v13; // zf
  int v14; // eax
  int v15; // eax
  int SecureObject; // ebx
  __int64 (__fastcall **v17)(); // r15
  char IsSecureDevice; // al
  int v19; // edx
  __int64 v20; // r8
  int v21; // r10d
  int v22; // r11d
  int v23; // r9d
  char IsProxyEndpoint; // al
  bool v25; // cf
  __int64 v26; // rax
  int v27; // eax
  int v28; // ecx
  __int64 (__fastcall *v29)(); // rax
  char v30; // al
  __int64 v31; // rdx
  int v32; // r11d
  int v33; // ecx
  USHORT v34; // r9
  __int64 v35; // r8
  __int64 v36; // rax
  __int128 v37; // xmm0
  __int64 v38; // rdi
  __int128 v39; // xmm1
  __int64 v40; // rax
  char IsSecureUsbDevice; // al
  __int64 (__fastcall *v42)(); // r8
  int v43; // ecx
  __int64 v44; // rax
  __int64 (__fastcall *v45)(); // r8
  __int64 (__fastcall *v46)(); // r8
  int v47; // ecx
  char v49[4]; // [rsp+28h] [rbp-D8h]
  char v50[4]; // [rsp+30h] [rbp-D0h]
  char v51[4]; // [rsp+38h] [rbp-C8h]
  char v52[4]; // [rsp+40h] [rbp-C0h]
  __int128 v53; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v54; // [rsp+60h] [rbp-A0h]
  __int128 v55; // [rsp+70h] [rbp-90h]
  void *v56; // [rsp+80h] [rbp-80h]
  __int128 v57; // [rsp+88h] [rbp-78h]
  __int128 v58; // [rsp+98h] [rbp-68h]
  __int64 (__fastcall **v59)(); // [rsp+A8h] [rbp-58h]
  __int128 v60; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-40h]
  __int128 v62; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v63; // [rsp+D8h] [rbp-28h]
  _QWORD v64[12]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v65; // [rsp+178h] [rbp+78h] BYREF

  LODWORD(v63) = 0;
  LODWORD(v61) = 0;
  LODWORD(v56) = 0;
  v62 = 0LL;
  v60 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  memset(v64, 0, sizeof(v64));
  v65 = 0LL;
  v57 = 0LL;
  v59 = 0LL;
  v58 = 0LL;
  if ( Endpoint_IsProxyEndpoint(a2) )
  {
    v10 = 16776704;
    v11 = -1;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 96);
    v10 = *(_DWORD *)(v12 + 16);
    v11 = *(_DWORD *)(v12 + 20);
  }
  DWORD2(v57) = v11;
  v13 = (*(_BYTE *)(a2 + 107) & 3) == 0;
  v14 = *(_BYTE *)(a2 + 107) & 3;
  DWORD1(v57) = v10 - 4096;
  LODWORD(v57) = v14;
  if ( v13 )
  {
    v17 = ControlFunctionTable;
    HIDWORD(v57) = 1;
    *(_QWORD *)&v58 = 0x100000000190LL;
    v59 = ControlFunctionTable;
    v25 = Controller_IsSecureDevice(a1) != 0;
    v26 = *(_QWORD *)(a1 + 736);
    DWORD2(v58) = v25 ? 0 : v20 + 112;
    if ( (v26 & 8) == 0 )
    {
      DWORD1(v58) = v20 + 112;
    }
  }
  else
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( (unsigned int)(v15 - 1) >= 2 )
      {
        return (unsigned int)-1073741823;
      }
      HIDWORD(v57) = 3;
      v17 = BulkFunctionTable;
      *(_QWORD *)&v58 = 0x200000001A8LL;
      v59 = BulkFunctionTable;
      IsSecureDevice = Controller_IsSecureDevice(a1);
      v13 = (*(_QWORD *)(a1 + 736) & 8) == 0;
      DWORD2(v58) = IsSecureDevice != 0 ? 0 : v23;
      if ( !v13 )
      {
        v21 = 114688;
      }
      DWORD1(v57) = v21;
    }
    else
    {
      v17 = IsochFunctionTable;
      v59 = IsochFunctionTable;
      LODWORD(v58) = 448;
      HIDWORD(v57) = 3;
      IsProxyEndpoint = Endpoint_IsProxyEndpoint(v9);
      *(_QWORD *)((char *)&v58 + 4) = (int)v20 + 64 + (IsProxyEndpoint != 0 ? 0xE00 : 0);
    }
  }
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x21 )
    {
      LODWORD(v64[0]) = -1;
    }
    else
    {
      LODWORD(v64[0]) = *(_DWORD *)(WdfStructures + 264);
    }
  }
  else
  {
    LODWORD(v64[0]) = 96;
  }
  v27 = v64[10];
  LODWORD(v64[1]) = 2;
  HIDWORD(v64[0]) = v19;
  v28 = -1;
  if ( v19 == 2 )
  {
    v27 = -1;
  }
  LODWORD(v64[10]) = v27;
  v64[2] = v17[20];
  v29 = v17[21];
  DWORD1(v53) = 0;
  *(_QWORD *)&v54 = 0LL;
  v64[9] = v29;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x26 )
    {
      v28 = *(_DWORD *)(WdfStructures + 304);
    }
    LODWORD(v53) = v28;
  }
  else
  {
    LODWORD(v53) = 56;
  }
  v56 = off_14006F270;
  *((_QWORD *)&v53 + 1) = TR_WdfEvtCleanupCallback;
  HIDWORD(v54) = v22;
  *((_QWORD *)&v55 + 1) = v20;
  *(_QWORD *)&v55 = a3;
  v30 = Endpoint_IsProxyEndpoint(a2);
  v31 = *(_QWORD *)a1;
  v33 = v32;
  if ( v30 )
  {
    v33 = 2;
  }
  DWORD2(v54) = v33;
  SecureObject = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int128 *, __int64 *))(WdfFunctions_01033 + 1216))(
                   WdfDriverGlobals,
                   v31,
                   v64,
                   &v53,
                   &v65);
  if ( SecureObject < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)SecureObject;
    }
    v34 = 10;
    *(_DWORD *)v52 = SecureObject;
    *(_DWORD *)v51 = a4;
    v35 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 16) + 143LL);
    *(_DWORD *)v50 = *(_DWORD *)(a2 + 160);
    *(_DWORD *)v49 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 16) + 143LL);
LABEL_31:
    WPP_RECORDER_SF_DDDd(
      *(PVOID *)(a1 + 72),
      2u,
      v35,
      v34,
      (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
      *(_DWORD *)v49,
      *(_DWORD *)v50,
      *(_DWORD *)v51,
      *(_DWORD *)v52);
    return (unsigned int)SecureObject;
  }
  v36 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          v65,
          off_14006F270);
  v37 = v57;
  v38 = v36;
  v39 = v58;
  *(_QWORD *)(v36 + 40) = a1;
  *(_OWORD *)v36 = v37;
  *(_QWORD *)&v37 = v59;
  *(_OWORD *)(v36 + 16) = v39;
  *(_QWORD *)(v36 + 32) = v37;
  *(_QWORD *)(v36 + 48) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(v36 + 56) = a2;
  *(_DWORD *)(v36 + 64) = a4;
  v40 = v65;
  *(_QWORD *)(v38 + 312) = 0LL;
  *(_DWORD *)(v38 + 320) = 0;
  *(_QWORD *)(v38 + 72) = v40;
  if ( !Controller_IsSecureDevice(a1) )
  {
    *(_BYTE *)(v38 + 288) = 0;
    goto LABEL_53;
  }
  if ( *(_DWORD *)(a1 + 1176) == 2 )
  {
    IsSecureUsbDevice = XilUsbDevice_IsSecureUsbDevice(*(_QWORD *)(a2 + 16));
  }
  else
  {
    IsSecureUsbDevice = 1;
  }
  *(_BYTE *)(v38 + 288) = IsSecureUsbDevice;
  v42 = v17[24];
  v61 = 0LL;
  v60 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x43 )
    {
      v43 = -1;
      LODWORD(v60) = -1;
      goto LABEL_42;
    }
    LODWORD(v60) = *(_DWORD *)(WdfStructures + 536);
  }
  else
  {
    LODWORD(v60) = 24;
  }
  v43 = -1;
LABEL_42:
  *((_QWORD *)&v60 + 1) = v42;
  LOBYTE(v61) = 1;
  v56 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x26 )
    {
      v43 = *(_DWORD *)(WdfStructures + 304);
    }
    LODWORD(v53) = v43;
  }
  else
  {
    LODWORD(v53) = 56;
  }
  *(_QWORD *)&v55 = v65;
  *((_QWORD *)&v54 + 1) = 0x100000001LL;
  SecureObject = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033
                                                                                                 + 3032))(
                   WdfDriverGlobals,
                   &v60,
                   &v53,
                   v38 + 88);
  if ( SecureObject < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)SecureObject;
    }
    v34 = 11;
    goto LABEL_50;
  }
LABEL_53:
  KeInitializeSpinLock((PKSPIN_LOCK)(v38 + 96));
  *(_QWORD *)(v38 + 216) = v38 + 208;
  *(_QWORD *)(v38 + 208) = v38 + 208;
  *(_QWORD *)(v38 + 232) = v38 + 224;
  *(_QWORD *)(v38 + 224) = v38 + 224;
  if ( *(_BYTE *)(v38 + 288) )
  {
    SecureObject = TR_CreateSecureObject(v38);
    if ( SecureObject < 0 )
    {
      return (unsigned int)SecureObject;
    }
  }
  else
  {
    SecureObject = TR_EnsureSegments(v38, 1u, 0);
    if ( SecureObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)SecureObject;
      }
      v44 = *(_QWORD *)(v38 + 48);
      v34 = 12;
      goto LABEL_51;
    }
  }
  v45 = v17[22];
  if ( v45 )
  {
    SecureObject = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64))(WdfFunctions_01033 + 1328))(
                     WdfDriverGlobals,
                     v65,
                     v45,
                     v38);
    if ( SecureObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)SecureObject;
      }
      v34 = 13;
      goto LABEL_50;
    }
  }
  v46 = v17[23];
  v63 = 0LL;
  v62 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x17 )
    {
      v47 = -1;
      LODWORD(v62) = -1;
      goto LABEL_68;
    }
    LODWORD(v62) = *(_DWORD *)(WdfStructures + 184);
  }
  else
  {
    LODWORD(v62) = 24;
  }
  v47 = -1;
LABEL_68:
  *((_QWORD *)&v62 + 1) = v46;
  v56 = 0LL;
  LOBYTE(v63) = 1;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount > 0x26 )
    {
      v47 = *(_DWORD *)(WdfStructures + 304);
    }
    LODWORD(v53) = v47;
  }
  else
  {
    LODWORD(v53) = 56;
  }
  *(_QWORD *)&v55 = v65;
  *((_QWORD *)&v54 + 1) = 0x100000001LL;
  SecureObject = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033
                                                                                                 + 888))(
                   WdfDriverGlobals,
                   &v62,
                   &v53,
                   v38 + 80);
  if ( SecureObject < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)SecureObject;
    }
    v34 = 14;
    goto LABEL_50;
  }
  *(_QWORD *)(v38 + 176) = TR_AcquireSegment(v38);
  SecureObject = ((__int64 (__fastcall *)(__int64))*v17)(v38);
  if ( SecureObject >= 0 )
  {
    Counter_CreateTransferRingInstance(*(__int64 **)(v38 + 56), *(_DWORD *)(v38 + 64), (PPCW_INSTANCE *)(v38 + 248));
    *a5 = v38;
    return (unsigned int)SecureObject;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v34 = 15;
LABEL_50:
    v44 = *(_QWORD *)(a2 + 16);
LABEL_51:
    *(_DWORD *)v52 = SecureObject;
    *(_DWORD *)v51 = a4;
    *(_DWORD *)v50 = *(_DWORD *)(a2 + 160);
    *(_DWORD *)v49 = *(unsigned __int8 *)(v44 + 143);
    goto LABEL_31;
  }
  return (unsigned int)SecureObject;
}
