/*
 * XREFs of _CmUpdateDevicePanel
 * Callers:
 *     PiUpdateDevicePanel
 * Callees:
 *     __security_check_cookie
 *     _CmAddPanelDevice
 *     _CmBuildDevicePanelId
 *     _CmCreateDevicePanel
 *     _CmGetDevicePanelGroup
 *     _CmGetParentDeviceContainerId
 *     _CmIsRootDevice
 *     _CmQueryDevicePanelPldProperty
 *     _CmRemovePanelDevice
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 */

__int64 __fastcall CmUpdateDevicePanel(__int64 a1, const WCHAR *a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 *v4; // r12
  wchar_t *v5; // r14
  HANDLE v6; // r13
  int v9; // eax
  int ParentDeviceContainerId; // ebx
  PVOID v11; // rax
  int v12; // eax
  const wchar_t *v13; // rbx
  unsigned __int16 *v14; // rax
  _DWORD *v15; // r12
  int v16; // eax
  int v18; // ecx
  __int64 v19; // rax
  char v20; // al
  __int64 v21; // rax
  int v22; // ecx
  wchar_t *Pool2; // rax
  int v24; // ebx
  SIZE_T i; // rdx
  PVOID v26; // rax
  int ObjectProperty; // eax
  PVOID v28; // rcx
  int v29; // eax
  int v30; // eax
  __int64 v31; // rcx
  int v32; // r8d
  __int64 v33; // rcx
  __int64 v34; // r8
  int DevicePanel; // eax
  unsigned int v36; // ecx
  int v37; // eax
  int v38; // eax
  unsigned int v39; // ecx
  int v40; // ecx
  __int64 v41; // rax
  wchar_t *v42; // r9
  int v43; // r8d
  __int64 v44; // rax
  int v45; // ecx
  __int64 v46; // rax
  int v47; // edx
  unsigned int v48; // r8d
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  __int64 v51; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v52; // [rsp+68h] [rbp-98h]
  ULONG v53; // [rsp+70h] [rbp-90h] BYREF
  char v54[4]; // [rsp+74h] [rbp-8Ch] BYREF
  PVOID P; // [rsp+78h] [rbp-88h]
  int v56; // [rsp+80h] [rbp-80h] BYREF
  int DevicePanelGroup; // [rsp+84h] [rbp-7Ch] BYREF
  int v58; // [rsp+88h] [rbp-78h] BYREF
  ULONG v59; // [rsp+8Ch] [rbp-74h]
  __int64 *v60; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v61; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v62; // [rsp+9Ch] [rbp-64h] BYREF
  ULONG v63; // [rsp+A0h] [rbp-60h]
  int v64; // [rsp+A8h] [rbp-58h] BYREF
  int v65; // [rsp+ACh] [rbp-54h] BYREF
  PVOID v66; // [rsp+B0h] [rbp-50h]
  PVOID v67; // [rsp+B8h] [rbp-48h]
  __int64 v68; // [rsp+C0h] [rbp-40h] BYREF
  PVOID v69; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v70; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v71; // [rsp+E0h] [rbp-20h] BYREF
  int v72; // [rsp+F0h] [rbp-10h]
  __int128 v73; // [rsp+F8h] [rbp-8h] BYREF
  int v74; // [rsp+108h] [rbp+8h]

  v3 = *(_QWORD *)&PiPnpRtlCtx;
  v69 = 0LL;
  v65 = 0;
  v60 = 0LL;
  v64 = 0;
  v67 = 0LL;
  v4 = 0LL;
  v59 = 0;
  v5 = 0LL;
  v52 = 0LL;
  v6 = 0LL;
  v70 = 0LL;
  DevicePanelGroup = 0;
  v58 = 0;
  P = 0LL;
  v66 = 0LL;
  BYTE4(v51) = 0;
  v71 = 0LL;
  v72 = 0;
  v73 = 0LL;
  v74 = 0;
  v68 = 0LL;
  *(_WORD *)((char *)&v51 + 5) = 0;
  LODWORD(v51) = 0;
  v61 = 0;
  v62 = 0;
  v54[0] = 0;
  v53 = 0;
  v56 = 1;
  if ( CmIsRootDevice(a2) )
  {
    return (unsigned int)-1073741637;
  }
  v9 = CmQueryDevicePanelPldProperty(
         v3,
         (__int64)a2,
         1u,
         a3,
         (__int64)&DEVPKEY_Device_PhysicalDeviceLocation,
         (__int64 **)&v69,
         &v65,
         &v60,
         &v64);
  ParentDeviceContainerId = v9;
  if ( v9 == -1073741275 )
  {
    v60 = 0LL;
    goto LABEL_4;
  }
  if ( v9 < 0 )
  {
    goto LABEL_35;
  }
  v4 = v60;
  if ( !v60 )
  {
    goto LABEL_4;
  }
  ParentDeviceContainerId = CmGetParentDeviceContainerId(v3, a2, (__int64 *)&v70);
  if ( ParentDeviceContainerId < 0 )
  {
LABEL_105:
    v4 = 0LL;
    goto LABEL_35;
  }
  BYTE6(v51) = 1;
  DevicePanelGroup = CmGetDevicePanelGroup((__int64)v4);
  v22 = 0;
  if ( ((*((_DWORD *)v4 + 2) >> 3) & 7) != 7 )
  {
    v22 = dword_140021310[(*((_DWORD *)v4 + 2) >> 3) & 7];
  }
  v58 = v22;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x72uLL, 'RPNP');
  v5 = Pool2;
  if ( !Pool2 )
  {
    ParentDeviceContainerId = -1073741801;
    goto LABEL_105;
  }
  ParentDeviceContainerId = CmBuildDevicePanelId((int *)&v70, DevicePanelGroup, v58, Pool2);
  if ( ParentDeviceContainerId < 0 )
  {
    goto LABEL_98;
  }
  v24 = 16;
  for ( i = 16LL; ; i = v53 )
  {
    v63 = v24;
    v26 = ExAllocatePool2(POOL_FLAG_PAGED, i, 'RPNP');
    v52 = v26;
    if ( !v26 )
    {
      ParentDeviceContainerId = -1073741801;
      goto LABEL_98;
    }
    ObjectProperty = PnpGetObjectProperty(
                       v3,
                       (__int64)a2,
                       1LL,
                       a3,
                       0LL,
                       (__int64)DEVPKEY_Device_PhysicalDeviceLocationSpatial,
                       &v56,
                       (__int64 *)v26,
                       v24,
                       &v53,
                       0);
    ParentDeviceContainerId = ObjectProperty;
    if ( ObjectProperty != -1073741789 )
    {
      break;
    }
    if ( v53 <= v63 )
    {
      ParentDeviceContainerId = -1073741823;
      goto LABEL_98;
    }
    ExFreePoolWithTag(v52, 0);
    v24 = v53;
  }
  if ( ObjectProperty == -1073741275 )
  {
    v28 = v52;
LABEL_91:
    ExFreePoolWithTag(v28, 0);
    v52 = 0LL;
    goto LABEL_4;
  }
  if ( ObjectProperty < 0 )
  {
    goto LABEL_98;
  }
  v28 = v52;
  if ( v56 != 4099 || v53 < 0x10 || (*(_BYTE *)v52 & 0x1F) == 0 )
  {
    goto LABEL_91;
  }
LABEL_4:
  v11 = ExAllocatePool2(POOL_FLAG_PAGED, 0x72uLL, 'RPNP');
  P = v11;
  if ( !v11 )
  {
    ParentDeviceContainerId = -1073741801;
    goto LABEL_29;
  }
  v12 = PnpGetObjectProperty(
          v3,
          (__int64)a2,
          1LL,
          a3,
          0LL,
          (__int64)&DEVPKEY_Device_PanelId,
          &v56,
          (__int64 *)v11,
          114,
          &v53,
          0);
  ParentDeviceContainerId = v12;
  if ( v12 == -1073741275 )
  {
    goto LABEL_6;
  }
  if ( v12 < 0 )
  {
    goto LABEL_29;
  }
  if ( v56 != 18 || v53 < 2 )
  {
LABEL_6:
    ExFreePoolWithTag(P, 0);
    v13 = 0LL;
    P = 0LL;
  }
  else
  {
    v13 = (const wchar_t *)P;
  }
  if ( v5 )
  {
    v20 = !v13 || wcsicmp(v13, v5);
    if ( !v13 )
    {
      goto LABEL_65;
    }
    BYTE4(v51) = v20;
    if ( !v20 )
    {
      goto LABEL_65;
    }
  }
  else
  {
    if ( !v13 )
    {
      goto LABEL_9;
    }
    BYTE4(v51) = 1;
  }
  ParentDeviceContainerId = CmRemovePanelDevice(v3, v13, (__int64)a2);
  if ( ParentDeviceContainerId < 0 )
  {
    goto LABEL_29;
  }
  if ( !v5 )
  {
    v13 = (const wchar_t *)P;
    if ( !P )
    {
      goto LABEL_9;
    }
    PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)&DEVPKEY_Device_PanelId, 0, 0LL, 0, 0);
    PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelGroup, 0, 0LL, 0, 0);
    PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelSide, 0, 0LL, 0, 0);
    goto LABEL_101;
  }
  v20 = BYTE4(v51);
LABEL_65:
  BYTE4(v51) = v20;
  v21 = -1LL;
  do
  {
    ++v21;
  }
  while ( v5[v21] );
  ParentDeviceContainerId = PnpSetObjectProperty(
                              v3,
                              (__int64)a2,
                              1u,
                              a3,
                              0LL,
                              (__int64)&DEVPKEY_Device_PanelId,
                              18,
                              (__int64)v5,
                              2 * (int)v21 + 2,
                              0);
  if ( ParentDeviceContainerId < 0 )
  {
    goto LABEL_98;
  }
  ParentDeviceContainerId = PnpSetObjectProperty(
                              v3,
                              (__int64)a2,
                              1u,
                              a3,
                              0LL,
                              (__int64)DEVPKEY_Device_PanelGroup,
                              7,
                              (__int64)&DevicePanelGroup,
                              4u,
                              0);
  if ( ParentDeviceContainerId < 0 )
  {
    goto LABEL_98;
  }
  ParentDeviceContainerId = PnpSetObjectProperty(
                              v3,
                              (__int64)a2,
                              1u,
                              a3,
                              0LL,
                              (__int64)DEVPKEY_Device_PanelSide,
                              7,
                              (__int64)&v58,
                              4u,
                              0);
  if ( ParentDeviceContainerId < 0 )
  {
    goto LABEL_98;
  }
  if ( v4 )
  {
    if ( v52 )
    {
      LODWORD(v51) = (unsigned __int16)*((_DWORD *)v52 + 1);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)a2,
                                  1u,
                                  a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelWidth,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_98;
      }
      LODWORD(v51) = *((unsigned __int16 *)v52 + 3);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)a2,
                                  1u,
                                  a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelHeight,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_98;
      }
      LODWORD(v51) = (unsigned __int16)*((_DWORD *)v52 + 2);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)a2,
                                  1u,
                                  a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelLength,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_98;
      }
    }
    else
    {
      LODWORD(v51) = (unsigned __int16)*((_DWORD *)v4 + 1);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)a2,
                                  1u,
                                  a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelWidth,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_98;
      }
      LODWORD(v51) = *((unsigned __int16 *)v4 + 3);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)a2,
                                  1u,
                                  a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelHeight,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_98;
      }
      if ( P )
      {
        PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelLength, 0, 0LL, 0, 0);
      }
    }
    goto LABEL_76;
  }
  v13 = (const wchar_t *)P;
  if ( P )
  {
LABEL_101:
    PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelWidth, 0, 0LL, 0, 0);
    PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelHeight, 0, 0LL, 0, 0);
    PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelLength, 0, 0LL, 0, 0);
    if ( !v5 )
    {
      goto LABEL_9;
    }
  }
LABEL_76:
  if ( v4 && *((_WORD *)v4 + 9) != 0xFFFF && (unsigned __int16)*((_DWORD *)v4 + 4) != 0xFFFF )
  {
    v14 = (unsigned __int16 *)v52;
LABEL_130:
    if ( v14 )
    {
      LODWORD(v51) = v14[5];
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)a2,
                                  1u,
                                  a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelPositionX,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_29;
      }
      LODWORD(v51) = (unsigned __int16)*((_DWORD *)v52 + 3);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)a2,
                                  1u,
                                  a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelPositionY,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_29;
      }
      LODWORD(v51) = *((unsigned __int16 *)v52 + 7);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)a2,
                                  1u,
                                  a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelPositionZ,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_29;
      }
      v13 = (const wchar_t *)P;
    }
    else
    {
      LODWORD(v51) = *((unsigned __int16 *)v4 + 9);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)a2,
                                  1u,
                                  a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelPositionX,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_29;
      }
      LODWORD(v51) = (unsigned __int16)*((_DWORD *)v4 + 4);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)a2,
                                  1u,
                                  a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelPositionY,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_29;
      }
      v13 = (const wchar_t *)P;
      if ( P )
      {
        PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelPositionZ, 0, 0LL, 0, 0);
      }
    }
    goto LABEL_97;
  }
  v13 = (const wchar_t *)P;
LABEL_9:
  v14 = (unsigned __int16 *)v52;
  if ( v52 )
  {
    goto LABEL_130;
  }
  if ( v13 )
  {
    PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelPositionX, 0, 0LL, 0, 0);
    PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelPositionY, 0, 0LL, 0, 0);
    PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelPositionZ, 0, 0LL, 0, 0);
LABEL_97:
    v14 = (unsigned __int16 *)v52;
  }
  if ( v5 && v4 )
  {
    if ( v14 )
    {
      LODWORD(v51) = ((*(_DWORD *)v14 >> 5) & 0x1FFu) % 0x168;
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)a2,
                                  1u,
                                  a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelRotationX,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_98;
      }
      LODWORD(v51) = ((*(_DWORD *)v52 >> 14) & 0x1FFu) % 0x168;
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)a2,
                                  1u,
                                  a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelRotationY,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_98;
      }
      LODWORD(v51) = (*(_DWORD *)v52 >> 23) % 0x168u;
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)a2,
                                  1u,
                                  a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelRotationZ,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_98;
      }
      v13 = (const wchar_t *)P;
    }
    else
    {
      LODWORD(v51) = 45 * ((*((_DWORD *)v4 + 3) >> 19) & 0xFu) % 0x168;
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)a2,
                                  1u,
                                  a3,
                                  0LL,
                                  (__int64)DEVPKEY_Device_PanelRotationZ,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_98;
      }
      v13 = (const wchar_t *)P;
      if ( P )
      {
        PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelRotationX, 0, 0LL, 0, 0);
        PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelRotationY, 0, 0LL, 0, 0);
      }
    }
  }
  else
  {
    if ( v13 )
    {
      PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelRotationX, 0, 0LL, 0, 0);
      PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelRotationY, 0, 0LL, 0, 0);
      PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelRotationZ, 0, 0LL, 0, 0);
    }
    if ( !v5 )
    {
      goto LABEL_15;
    }
  }
  if ( v4 && (*(_DWORD *)v4 & 0x80u) == 0 )
  {
    LODWORD(v51) = (unsigned __int8)BYTE1(*(_DWORD *)v4) | (((*((unsigned __int8 *)v4 + 3) << 8) | (unsigned __int8)BYTE2(*(_DWORD *)v4)) << 8) | 0xFF000000;
    ParentDeviceContainerId = PnpSetObjectProperty(
                                v3,
                                (__int64)a2,
                                1u,
                                a3,
                                0LL,
                                (__int64)DEVPKEY_Device_PanelColor,
                                7,
                                (__int64)&v51,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_98;
    }
    v13 = (const wchar_t *)P;
    goto LABEL_51;
  }
LABEL_15:
  if ( v13 )
  {
    PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelColor, 0, 0LL, 0, 0);
  }
  if ( !v5 )
  {
LABEL_18:
    if ( v13 )
    {
      PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelShape, 0, 0LL, 0, 0);
    }
    if ( !v5 )
    {
      goto LABEL_21;
    }
    goto LABEL_56;
  }
LABEL_51:
  if ( !v4 )
  {
    goto LABEL_18;
  }
  v18 = 0;
  v19 = (*((_DWORD *)v4 + 2) >> 10) & 0xF;
  if ( (unsigned int)v19 < 9 )
  {
    v18 = dword_140021330[v19];
  }
  LODWORD(v51) = v18;
  ParentDeviceContainerId = PnpSetObjectProperty(
                              v3,
                              (__int64)a2,
                              1u,
                              a3,
                              0LL,
                              (__int64)DEVPKEY_Device_PanelShape,
                              7,
                              (__int64)&v51,
                              4u,
                              0);
  if ( ParentDeviceContainerId < 0 )
  {
    goto LABEL_98;
  }
  v13 = (const wchar_t *)P;
LABEL_56:
  if ( v4 )
  {
    v54[0] = -((v4[1] & 1) != 0);
    ParentDeviceContainerId = PnpSetObjectProperty(
                                v3,
                                (__int64)a2,
                                1u,
                                a3,
                                0LL,
                                (__int64)DEVPKEY_Device_PanelVisible,
                                17,
                                (__int64)v54,
                                1u,
                                0);
    if ( ParentDeviceContainerId >= 0 )
    {
      goto LABEL_58;
    }
LABEL_98:
    ExFreePoolWithTag(v5, 0);
    goto LABEL_30;
  }
LABEL_21:
  if ( v13 )
  {
    PnpSetObjectProperty(v3, (__int64)a2, 1u, a3, 0LL, (__int64)DEVPKEY_Device_PanelVisible, 0, 0LL, 0, 0);
  }
  if ( v5 )
  {
LABEL_58:
    if ( BYTE4(v51) )
    {
      v29 = CmAddPanelDevice(v3, v5, (__int64)a2);
      ParentDeviceContainerId = v29;
      if ( v29 < 0 )
      {
        goto LABEL_98;
      }
    }
  }
  v15 = 0LL;
  v72 = 2;
  v71 = DEVPKEY_Device_PhysicalDeviceLocationPanel;
  v74 = 2;
  v73 = DEVPKEY_Device_PhysicalDeviceLocationJoint;
  while ( 1 )
  {
    v16 = CmQueryDevicePanelPldProperty(v3, (__int64)a2, 1u, a3, (__int64)&v71, (__int64 **)&v69, &v65, &v60, &v64);
    ParentDeviceContainerId = v16;
    if ( v16 == -1073741275 )
    {
      break;
    }
    if ( v16 < 0 )
    {
      goto LABEL_27;
    }
    if ( !BYTE6(v51) )
    {
      ParentDeviceContainerId = CmGetParentDeviceContainerId(v3, a2, (__int64 *)&v70);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_27;
      }
      BYTE6(v51) = 1;
    }
    v30 = CmGetDevicePanelGroup((__int64)v60);
    DevicePanelGroup = v30;
    v32 = 0;
    v33 = (*(_DWORD *)(v31 + 8) >> 3) & 7;
    if ( (unsigned int)v33 < 7 )
    {
      v32 = dword_140021310[v33];
    }
    v58 = v32;
    if ( !v5 )
    {
      v5 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x72uLL, 'RPNP');
      if ( !v5 )
      {
        goto LABEL_173;
      }
      v30 = DevicePanelGroup;
      v32 = v58;
    }
    ParentDeviceContainerId = CmBuildDevicePanelId((int *)&v70, v30, v32, v5);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_27;
    }
    DevicePanel = CmCreateDevicePanel(v3, v5, v34, (HANDLE *)&v68, (_BYTE *)&v51 + 5);
    v6 = (HANDLE)v68;
    ParentDeviceContainerId = DevicePanel;
    if ( DevicePanel < 0 )
    {
      goto LABEL_27;
    }
    LODWORD(v51) = (unsigned __int16)*((_DWORD *)v60 + 1);
    ParentDeviceContainerId = PnpSetObjectProperty(
                                v3,
                                (__int64)v5,
                                6u,
                                v68,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_Width,
                                7,
                                (__int64)&v51,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_27;
    }
    LODWORD(v51) = *((unsigned __int16 *)v60 + 3);
    ParentDeviceContainerId = PnpSetObjectProperty(
                                v3,
                                (__int64)v5,
                                6u,
                                (__int64)v6,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_Height,
                                7,
                                (__int64)&v51,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_27;
    }
    if ( (*(_DWORD *)v60 & 0x80u) != 0 )
    {
      if ( !BYTE5(v51) )
      {
        PnpSetObjectProperty(v3, (__int64)v5, 6u, (__int64)v6, 0LL, (__int64)DEVPKEY_DevicePanel_Color, 0, 0LL, 0, 0);
      }
    }
    else
    {
      LODWORD(v51) = (unsigned __int8)BYTE1(*(_DWORD *)v60) | (((*((unsigned __int8 *)v60 + 3) << 8) | (unsigned __int8)BYTE2(*(_DWORD *)v60)) << 8) | 0xFF000000;
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)v5,
                                  6u,
                                  (__int64)v6,
                                  0LL,
                                  (__int64)DEVPKEY_DevicePanel_Color,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_27;
      }
    }
    v36 = v59;
    if ( !v15 )
    {
      v36 = 16;
    }
    v59 = v36;
    v67 = v15;
    if ( v15 )
    {
      goto LABEL_169;
    }
    while ( 1 )
    {
      v67 = ExAllocatePool2(POOL_FLAG_PAGED, v36, 'RPNP');
      v15 = v67;
      if ( !v67 )
      {
LABEL_173:
        ParentDeviceContainerId = -1073741801;
        goto LABEL_27;
      }
      v36 = v59;
LABEL_169:
      v37 = PnpGetObjectProperty(v3, (__int64)a2, 1LL, a3, 0LL, (__int64)&v73, &v56, (__int64 *)v15, v36, &v53, 0);
      ParentDeviceContainerId = v37;
      if ( v37 != -1073741789 )
      {
        break;
      }
      if ( v53 <= v59 )
      {
        ParentDeviceContainerId = -1073741823;
        goto LABEL_27;
      }
      ExFreePoolWithTag(v15, 0);
      v36 = v53;
      v59 = v53;
    }
    if ( v37 == -1073741275 )
    {
      *v15 &= 0xFFFFFFE0;
    }
    else
    {
      if ( v37 < 0 )
      {
        goto LABEL_27;
      }
      if ( v56 != 4099 || v53 < 0x10 )
      {
        *v15 &= 0xFFFFFFE0;
      }
    }
    if ( (*v15 & 0x1F) == 0 )
    {
      if ( BYTE5(v51) )
      {
        goto LABEL_232;
      }
      PnpSetObjectProperty(v3, (__int64)v5, 6u, (__int64)v6, 0LL, (__int64)DEVPKEY_DevicePanel_JointType, 0, 0LL, 0, 0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointSourcePanelEdge,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetPanelId,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetPanelEdge,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointSourcePositionX,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointSourcePositionY,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointSourcePositionZ,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetPositionX,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetPositionY,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetPositionZ,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetRotationX,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetRotationY,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointTargetRotationZ,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointMovementOrientation,
        0,
        0LL,
        0,
        0);
LABEL_231:
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointMovementPositionMin,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointMovementPositionMax,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointMovementPositionStart,
        0,
        0LL,
        0,
        0);
      PnpSetObjectProperty(
        v3,
        (__int64)v5,
        6u,
        (__int64)v6,
        0LL,
        (__int64)DEVPKEY_DevicePanel_JointMovementPosition,
        0,
        0LL,
        0,
        0);
      goto LABEL_232;
    }
    v38 = 0;
    v39 = (*v15 >> 5) & 0xF;
    if ( v39 < 5 )
    {
      v38 = dword_14004D1C8[v39];
    }
    LODWORD(v51) = v38;
    ParentDeviceContainerId = PnpSetObjectProperty(
                                v3,
                                (__int64)v5,
                                6u,
                                (__int64)v6,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointType,
                                7,
                                (__int64)&v51,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_27;
    }
    v40 = 0;
    v41 = (*v15 >> 9) & 7;
    if ( (unsigned int)v41 < 5 )
    {
      v40 = dword_14004D1E8[v41];
    }
    LODWORD(v51) = v40;
    ParentDeviceContainerId = PnpSetObjectProperty(
                                v3,
                                (__int64)v5,
                                6u,
                                (__int64)v6,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointSourcePanelEdge,
                                7,
                                (__int64)&v51,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_27;
    }
    v42 = (wchar_t *)v66;
    if ( !v66 )
    {
      v66 = ExAllocatePool2(POOL_FLAG_PAGED, 0x72uLL, 'RPNP');
      v42 = (wchar_t *)v66;
      if ( !v66 )
      {
        goto LABEL_173;
      }
    }
    v43 = 0;
    if ( ((*v15 >> 20) & 7) != 7 )
    {
      v43 = dword_140021310[(*v15 >> 20) & 7];
    }
    LODWORD(v51) = v43;
    ParentDeviceContainerId = CmBuildDevicePanelId((int *)&v70, (unsigned __int8)(*v15 >> 12), v43, v42);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_27;
    }
    v44 = -1LL;
    do
    {
      ++v44;
    }
    while ( *((_WORD *)v66 + v44) );
    ParentDeviceContainerId = PnpSetObjectProperty(
                                v3,
                                (__int64)v5,
                                6u,
                                (__int64)v6,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointTargetPanelId,
                                18,
                                (__int64)v66,
                                2 * (int)v44 + 2,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_27;
    }
    v45 = 0;
    v46 = (*v15 >> 23) & 7;
    if ( (unsigned int)v46 < 5 )
    {
      v45 = dword_14004D1E8[v46];
    }
    LODWORD(v51) = v45;
    ParentDeviceContainerId = PnpSetObjectProperty(
                                v3,
                                (__int64)v5,
                                6u,
                                (__int64)v6,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointTargetPanelEdge,
                                7,
                                (__int64)&v51,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_27;
    }
    if ( *((_WORD *)v60 + 9) == 0xFFFF || (unsigned __int16)*((_DWORD *)v60 + 4) == 0xFFFF )
    {
      if ( !BYTE5(v51) )
      {
        PnpSetObjectProperty(
          v3,
          (__int64)v5,
          6u,
          (__int64)v6,
          0LL,
          (__int64)DEVPKEY_DevicePanel_JointSourcePositionX,
          0,
          0LL,
          0,
          0);
        PnpSetObjectProperty(
          v3,
          (__int64)v5,
          6u,
          (__int64)v6,
          0LL,
          (__int64)DEVPKEY_DevicePanel_JointSourcePositionY,
          0,
          0LL,
          0,
          0);
        PnpSetObjectProperty(
          v3,
          (__int64)v5,
          6u,
          (__int64)v6,
          0LL,
          (__int64)DEVPKEY_DevicePanel_JointSourcePositionZ,
          0,
          0LL,
          0,
          0);
      }
    }
    else
    {
      LODWORD(v51) = *((unsigned __int16 *)v60 + 9);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)v5,
                                  6u,
                                  (__int64)v6,
                                  0LL,
                                  (__int64)DEVPKEY_DevicePanel_JointSourcePositionX,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_27;
      }
      LODWORD(v51) = (unsigned __int16)*((_DWORD *)v60 + 4);
      ParentDeviceContainerId = PnpSetObjectProperty(
                                  v3,
                                  (__int64)v5,
                                  6u,
                                  (__int64)v6,
                                  0LL,
                                  (__int64)DEVPKEY_DevicePanel_JointSourcePositionY,
                                  7,
                                  (__int64)&v51,
                                  4u,
                                  0);
      if ( ParentDeviceContainerId < 0 )
      {
        goto LABEL_27;
      }
      if ( !BYTE5(v51) )
      {
        PnpSetObjectProperty(
          v3,
          (__int64)v5,
          6u,
          (__int64)v6,
          0LL,
          (__int64)DEVPKEY_DevicePanel_JointSourcePositionZ,
          0,
          0LL,
          0,
          0);
      }
    }
    LODWORD(v51) = (unsigned __int16)v15[2];
    ParentDeviceContainerId = PnpSetObjectProperty(
                                v3,
                                (__int64)v5,
                                6u,
                                (__int64)v6,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointTargetPositionX,
                                7,
                                (__int64)&v51,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_27;
    }
    LODWORD(v51) = *((unsigned __int16 *)v15 + 5);
    ParentDeviceContainerId = PnpSetObjectProperty(
                                v3,
                                (__int64)v5,
                                6u,
                                (__int64)v6,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointTargetPositionY,
                                7,
                                (__int64)&v51,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_27;
    }
    LODWORD(v51) = (unsigned __int16)v15[3];
    ParentDeviceContainerId = PnpSetObjectProperty(
                                v3,
                                (__int64)v5,
                                6u,
                                (__int64)v6,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointTargetPositionZ,
                                7,
                                (__int64)&v51,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_27;
    }
    v47 = (1813430637 * (unsigned __int64)(*((_WORD *)v15 + 7) & 0x1FF)) >> 32;
    LODWORD(v51) = (*((_WORD *)v15 + 7) & 0x1FF) - 360 * ((v47 + (((*((_WORD *)v15 + 7) & 0x1FFu) - v47) >> 1)) >> 8);
    ParentDeviceContainerId = PnpSetObjectProperty(
                                v3,
                                (__int64)v5,
                                6u,
                                (__int64)v6,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointTargetRotationZ,
                                7,
                                (__int64)&v51,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_27;
    }
    LODWORD(v51) = dword_14004D1E0[(unsigned __int64)(unsigned int)*v15 >> 31];
    ParentDeviceContainerId = PnpSetObjectProperty(
                                v3,
                                (__int64)v5,
                                6u,
                                (__int64)v6,
                                0LL,
                                (__int64)DEVPKEY_DevicePanel_JointMovementOrientation,
                                7,
                                (__int64)&v51,
                                4u,
                                0);
    if ( ParentDeviceContainerId < 0 )
    {
      goto LABEL_27;
    }
    if ( ((*v15 >> 5) & 0xF) != 0
      && (((*v15 >> 5) & 0xF) == 1 || ((*v15 >> 5) & 0xF) == 2 || ((*v15 >> 5) & 0xFu) - 3 <= 1) )
    {
      LODWORD(v51) = 0;
      if ( (int)PnpSetObjectProperty(
                  v3,
                  (__int64)v5,
                  6u,
                  (__int64)v6,
                  0LL,
                  (__int64)DEVPKEY_DevicePanel_JointMovementPositionMin,
                  7,
                  (__int64)&v51,
                  4u,
                  0) >= 0 )
      {
        v48 = *((unsigned __int16 *)v15 + 3);
        v49 = (unsigned __int16)v15[1];
        if ( (*v15 & 0x1E0) != 0x20 )
        {
          v49 %= 0x168u;
          v48 %= 0x168u;
        }
        v61 = v48 + v49;
        if ( (int)PnpSetObjectProperty(
                    v3,
                    (__int64)v5,
                    6u,
                    (__int64)v6,
                    0LL,
                    (__int64)DEVPKEY_DevicePanel_JointMovementPositionMax,
                    7,
                    (__int64)&v61,
                    4u,
                    0) >= 0 )
        {
          v50 = *((unsigned __int16 *)v15 + 3);
          if ( (*v15 & 0x1E0) != 0x20 )
          {
            v50 %= 0x168u;
          }
          v62 = v50;
          if ( (int)PnpSetObjectProperty(
                      v3,
                      (__int64)v5,
                      6u,
                      (__int64)v6,
                      0LL,
                      (__int64)DEVPKEY_DevicePanel_JointMovementPositionStart,
                      7,
                      (__int64)&v62,
                      4u,
                      0) >= 0
            && ((int)PnpGetObjectProperty(
                       v3,
                       (__int64)v5,
                       6LL,
                       (__int64)v6,
                       0LL,
                       (__int64)DEVPKEY_DevicePanel_JointMovementPosition,
                       &v56,
                       &v51,
                       4,
                       &v53,
                       0) < 0
             || v56 != 7
             || v53 != 4
             || (unsigned int)v51 > v61) )
          {
            PnpSetObjectProperty(
              v3,
              (__int64)v5,
              6u,
              (__int64)v6,
              0LL,
              (__int64)DEVPKEY_DevicePanel_JointMovementPosition,
              7,
              (__int64)&v62,
              4u,
              0);
          }
        }
      }
    }
    else if ( !BYTE5(v51) )
    {
      goto LABEL_231;
    }
LABEL_232:
    ++v72;
    ++v74;
  }
  ParentDeviceContainerId = 0;
LABEL_27:
  if ( v6 )
  {
    ZwClose(v6);
  }
LABEL_29:
  if ( v5 )
  {
    goto LABEL_98;
  }
LABEL_30:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v66 )
  {
    ExFreePoolWithTag(v66, 0);
  }
  v4 = (__int64 *)v52;
LABEL_35:
  if ( v69 )
  {
    ExFreePoolWithTag(v69, 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( v67 )
  {
    ExFreePoolWithTag(v67, 0);
  }
  return (unsigned int)ParentDeviceContainerId;
}
