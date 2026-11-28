/*
 * XREFs of InstallExtPropDesc @ 0x1C0028240
 * Callers:
 *     DispatchPdoPnp @ 0x1C00237C0 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006720 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0009700 (WPP_RECORDER_SF_qd.c)
 *     GetFunctionMsOs20VendorRevision @ 0x1C000E680 (GetFunctionMsOs20VendorRevision.c)
 *     USBD_InstallExtPropDescSections @ 0x1C0014820 (USBD_InstallExtPropDescSections.c)
 *     USBD_ValidateExtendedPropertyDescriptor @ 0x1C0014BB4 (USBD_ValidateExtendedPropertyDescriptor.c)
 *     GetPdoRegistryParameter @ 0x1C0028850 (GetPdoRegistryParameter.c)
 *     GetMsOsFeatureDescriptor @ 0x1C00298F0 (GetMsOsFeatureDescriptor.c)
 *     InstallMsOs20RegistryValues @ 0x1C002CD74 (InstallMsOs20RegistryValues.c)
 *     SetPdoRegistryParameter @ 0x1C002D80C (SetPdoRegistryParameter.c)
 */

void __fastcall InstallExtPropDesc(__int64 a1)
{
  _DEVICE_OBJECT *v1; // r14
  _DWORD *v2; // rsi
  int v4; // edx
  int PdoRegistryParameter; // ecx
  int v6; // edx
  int v7; // ecx
  int v8; // edx
  int v9; // eax
  int v10; // edx
  __int64 v11; // rcx
  __int64 Pool2; // rax
  int v13; // edx
  _WORD *v14; // rdi
  int MsOsFeatureDescriptor; // eax
  int v16; // edx
  void *v17; // rcx
  __int64 v18; // rax
  int v19; // r9d
  int v20; // eax
  int v21; // edx
  unsigned __int16 v22; // r9
  unsigned int v23; // r15d
  __int64 v24; // [rsp+28h] [rbp-38h]
  __int64 v25; // [rsp+28h] [rbp-38h]
  int v26; // [rsp+30h] [rbp-30h]
  int v27; // [rsp+30h] [rbp-30h]
  __int64 v28; // [rsp+30h] [rbp-30h]
  __int64 v29; // [rsp+30h] [rbp-30h]
  unsigned __int16 v30; // [rsp+A0h] [rbp+40h] BYREF
  int v31; // [rsp+A8h] [rbp+48h] BYREF
  int v32; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v33; // [rsp+B8h] [rbp+58h] BYREF

  v1 = *(_DEVICE_OBJECT **)(a1 + 224);
  v2 = 0LL;
  v32 = 0;
  v31 = 0;
  v30 = 0;
  v33 = 0;
  PdoRegistryParameter = GetPdoRegistryParameter(v1, aRevisionid, &v32, 4LL, 0LL, 0LL, 0);
  if ( (int)(PdoRegistryParameter + 0x80000000) >= 0
    && PdoRegistryParameter != -1073741772
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v24) = PdoRegistryParameter;
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), v4, 1, 43, (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids, v24);
  }
  LOBYTE(v26) = 0;
  v7 = GetPdoRegistryParameter(v1, aVendorrevision, &v31, 4LL, 0LL, 0LL, v26);
  if ( ((v7 + 0x80000000) & 0x80000000) == 0
    && v7 != -1073741772
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v25) = v7;
    LOBYTE(v6) = 5;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 392), v6, 1, 44, (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids, v25);
  }
  if ( !GetFunctionMsOs20VendorRevision(a1, &v30)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v8) = 5;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 392), v8, 1, 45, (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids);
  }
  LOBYTE(v27) = 0;
  v9 = GetPdoRegistryParameter(v1, aExtpropdescsem, 0LL, 0LL, 0LL, 0LL, v27);
  v10 = v30;
  if ( v9 >= 0 && v32 == *(unsigned __int16 *)(*(_QWORD *)(a1 + 232) + 108LL) && v31 == v30 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v10) = 5;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 392),
          v10,
          1,
          46,
          (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
          *(_QWORD *)(a1 + 224));
      }
    }
    return;
  }
  v11 = *(_QWORD *)(a1 + 232);
  v32 = *(unsigned __int16 *)(v11 + 108);
  v31 = v30;
  if ( *(_QWORD *)(v11 + 1128) )
  {
    if ( (int)InstallMsOs20RegistryValues(a1) >= 0 )
    {
      SetPdoRegistryParameter(v1, 4u);
      SetPdoRegistryParameter(v1, 4u);
      SetPdoRegistryParameter(v1, 4u);
    }
    return;
  }
  SetPdoRegistryParameter(v1, 4u);
  SetPdoRegistryParameter(v1, 4u);
  SetPdoRegistryParameter(v1, 4u);
  Pool2 = ExAllocatePool2(64LL, 10LL, 1130525525LL);
  v14 = (_WORD *)Pool2;
  if ( Pool2 )
  {
    LOBYTE(v13) = 1;
    MsOsFeatureDescriptor = GetMsOsFeatureDescriptor(
                              *(_QWORD *)(a1 + 232),
                              v13,
                              *(unsigned __int8 *)(a1 + 8),
                              5,
                              Pool2,
                              10,
                              (__int64)&v33);
    if ( MsOsFeatureDescriptor < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v28) = MsOsFeatureDescriptor;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a1 + 392),
          2u,
          8u,
          0x30u,
          (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
          *(_QWORD *)(a1 + 224),
          v28);
        v17 = v14;
LABEL_60:
        ExFreePoolWithTag(v17, 0x43627355u);
        return;
      }
LABEL_39:
      v17 = v14;
      goto LABEL_60;
    }
    if ( v33 == 10 && *(_DWORD *)v14 >= 0xAu && (v16 = 256, v14[2] == 256) && v14[3] == 5 && v14[4] )
    {
      v18 = ExAllocatePool2(64LL, *(unsigned int *)v14, 1130525525LL);
      v2 = (_DWORD *)v18;
      if ( !v18 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_39;
        v19 = 50;
LABEL_38:
        LOBYTE(v16) = 2;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 392),
          v16,
          8,
          v19,
          (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
          *(_QWORD *)(a1 + 224));
        goto LABEL_39;
      }
      LOBYTE(v16) = 1;
      v20 = GetMsOsFeatureDescriptor(
              *(_QWORD *)(a1 + 232),
              v16,
              *(unsigned __int8 *)(a1 + 8),
              5,
              v18,
              *(_DWORD *)v14,
              (__int64)&v33);
      if ( v20 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_55:
          ExFreePoolWithTag(v14, 0x43627355u);
LABEL_59:
          v17 = v2;
          goto LABEL_60;
        }
        v22 = 51;
LABEL_43:
        LODWORD(v29) = v20;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a1 + 392),
          2u,
          8u,
          v22,
          (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
          *(_QWORD *)(a1 + 224),
          v29);
        goto LABEL_55;
      }
      v23 = v33;
      if ( v33 != *(_DWORD *)v14 || RtlCompareMemory(v14, v2, 0xAuLL) != 10 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v21) = 2;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(a1 + 392),
            v21,
            8,
            52,
            (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
            *(_QWORD *)(a1 + 224));
        }
        goto LABEL_55;
      }
      v20 = USBD_ValidateExtendedPropertyDescriptor(v2, v23);
      if ( v20 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_55;
        v22 = 53;
        goto LABEL_43;
      }
      v20 = USBD_InstallExtPropDescSections(v1, (__int64)v2, *v2);
      if ( v20 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_55;
        v22 = 54;
        goto LABEL_43;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = 49;
      goto LABEL_38;
    }
    ExFreePoolWithTag(v14, 0x43627355u);
    if ( !v2 )
      return;
    goto LABEL_59;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 392),
      v13,
      8,
      47,
      (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
      *(_QWORD *)(a1 + 224));
  }
}
