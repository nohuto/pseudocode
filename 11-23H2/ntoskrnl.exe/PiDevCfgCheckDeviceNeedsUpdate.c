/*
 * XREFs of PiDevCfgCheckDeviceNeedsUpdate
 * Callers:
 *     PiDevCfgInitDeviceCallback
 *     PiDevCfgProcessDeviceCallback
 *     PpDevCfgCheckDeviceNeedsUpdate
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmIsRootEnumeratedDevice
 *     _PnpOpenObjectRegKey
 *     memset
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgGetDriverPackageId
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgSplitDriverConfigurationId
 *     RtlEqualUnicodeString
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     swscanf_s
 *     ZwClose
 */

__int64 __fastcall PiDevCfgCheckDeviceNeedsUpdate(__int64 a1, unsigned int *a2)
{
  unsigned int v4; // ebx
  int DeviceDriver; // edi
  void *v6; // r8
  const wchar_t *v7; // rdx
  void *v8; // r9
  __int64 v9; // rdx
  LARGE_INTEGER v10; // rax
  void *v11; // r9
  __int64 v12; // rdx
  wchar_t *Buffer; // rsi
  __int64 v14; // rax
  char *v15; // rcx
  wchar_t *v16; // r8
  BOOLEAN v17; // al
  wchar_t *v18; // r14
  _QWORD *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  _QWORD *v23; // r15
  _QWORD *v24; // rsi
  BOOLEAN v25; // al
  __int64 v26; // rax
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rax
  _QWORD *v30; // rdx
  __int64 v31; // rax
  char *v32; // rax
  PVOID *v33; // rcx
  int DriverPackageId; // eax
  PVOID v35; // rcx
  _QWORD *v36; // rsi
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+50h] [rbp-B0h] BYREF
  int v41; // [rsp+54h] [rbp-ACh] BYREF
  LARGE_INTEGER Time; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v43; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  int v45; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING v47; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING v48; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING v50; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v51[20]; // [rsp+E0h] [rbp-20h] BYREF

  v45 = 1;
  *a2 = 0;
  v41 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  Time.QuadPart = 0LL;
  v4 = 0;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v39 = 0LL;
  *(_QWORD *)&v47.Length = 0LL;
  v47.Buffer = 0LL;
  v43 = 0LL;
  *(_QWORD *)&v48.Length = 0LL;
  v48.Buffer = 0LL;
  Handle = 0LL;
  P = 0LL;
  v40 = 0;
  *(_QWORD *)&v50.Length = 0LL;
  v50.Buffer = 0LL;
  DeviceDriver = PiDevCfgFindDeviceDriver(a1, 0LL, &P);
  if ( (int)(DeviceDriver + 0x80000000) < 0 || DeviceDriver == -1073740656 )
  {
    v6 = *(void **)(a1 + 16);
    v7 = *(const wchar_t **)(a1 + 8);
    v40 = 4;
    if ( (int)CmGetDeviceRegProp(*(size_t *)&PiPnpRtlCtx, v7, v6, 11, &v45, &v41, &v40, 0) < 0 || v45 != 4 || v40 != 4 )
    {
      v41 = 0;
    }
    memset(v51, 0, sizeof(v51));
    v8 = *(void **)(a1 + 16);
    v9 = *(_QWORD *)(a1 + 8);
    v51[0] = &DEVPKEY_Device_DriverInfPath;
    v51[2] = &DestinationString;
    v51[5] = &DEVPKEY_Device_DriverDate;
    v51[7] = &Time;
    v51[10] = &DEVPKEY_Device_DriverVersion;
    LODWORD(v51[1]) = 18;
    v51[12] = &UnicodeString;
    v51[15] = &DEVPKEY_Device_ExtendedConfigurationIds;
    v51[17] = &v47;
    HIDWORD(v51[3]) = 6;
    LODWORD(v51[6]) = 16;
    LODWORD(v51[8]) = 8;
    LODWORD(v51[11]) = 18;
    HIDWORD(v51[13]) = 6;
    LODWORD(v51[16]) = 8210;
    HIDWORD(v51[18]) = 6;
    DeviceDriver = PiDevCfgQueryObjectProperties(18LL, v9, 1u, v8, (__int64)v51, 4u);
    if ( DeviceDriver >= 0 )
    {
      if ( SLODWORD(v51[4]) < 0 )
      {
        RtlInitUnicodeString(&DestinationString, 0LL);
      }
      v10 = Time;
      if ( SLODWORD(v51[9]) < 0 )
      {
        v10.QuadPart = 0LL;
      }
      Time = v10;
      if ( SLODWORD(v51[14]) < 0 )
      {
        RtlInitUnicodeString(&UnicodeString, 0LL);
      }
      if ( SLODWORD(v51[19]) < 0 )
      {
        RtlInitUnicodeString(&v47, 0LL);
      }
      if ( !UnicodeString.Buffer
        || swscanf_s(
             UnicodeString.Buffer,
             L"%hu.%hu.%hu.%hu",
             (char *)&v39 + 6,
             (char *)&v39 + 4,
             (char *)&v39 + 2,
             &v39) != 4 )
      {
        v39 = 0LL;
      }
      if ( !CmIsRootEnumeratedDevice(*(PCWSTR *)(a1 + 8)) )
      {
        goto LABEL_33;
      }
      memset(v51, 0, sizeof(v51));
      v11 = *(void **)(a1 + 16);
      v12 = *(_QWORD *)(a1 + 8);
      v51[0] = DEVPKEY_Device_Owners;
      v51[2] = &v48;
      LODWORD(v51[1]) = 8210;
      HIDWORD(v51[3]) = 6;
      DeviceDriver = PiDevCfgQueryObjectProperties(1LL, v12, 1u, v11, (__int64)v51, 1u);
      if ( DeviceDriver < 0 )
      {
        goto LABEL_92;
      }
      if ( SLODWORD(v51[4]) < 0 )
      {
        goto LABEL_33;
      }
      Buffer = v48.Buffer;
      if ( !v48.Buffer || v48.Length <= 2u )
      {
        goto LABEL_33;
      }
      if ( !*v48.Buffer )
      {
        goto LABEL_31;
      }
      while ( 1 )
      {
        DeviceDriver = PnpOpenObjectRegKey(*(__int64 *)&PiPnpRtlCtx, (__int64)Buffer, 9u, 131097, 0, (__int64)&Handle);
        if ( DeviceDriver >= 0 )
        {
          break;
        }
        DeviceDriver = 0;
        v14 = -1LL;
        do
        {
          ++v14;
        }
        while ( Buffer[v14] );
        Buffer += v14 + 1;
        if ( !*Buffer )
        {
          goto LABEL_31;
        }
      }
      ZwClose(Handle);
      if ( *Buffer )
      {
LABEL_33:
        v15 = (char *)P;
      }
      else
      {
LABEL_31:
        v15 = (char *)P;
        if ( !P )
        {
          v4 = PnpBootMode != 0 ? 0x40000 : 2;
        }
      }
      if ( (v41 & 0x40) != 0 || (v16 = DestinationString.Buffer) == 0LL )
      {
        if ( v15 )
        {
          goto LABEL_80;
        }
        goto LABEL_81;
      }
      if ( v15 )
      {
        v17 = RtlEqualUnicodeString((PCUNICODE_STRING)(v15 + 40), &DestinationString, 1u);
        v15 = (char *)P;
        if ( v17 )
        {
          if ( *((_QWORD *)P + 14) != Time.QuadPart || *((_QWORD *)P + 15) != v39 )
          {
            goto LABEL_80;
          }
          v18 = v47.Buffer;
          v19 = (char *)P + 208;
          if ( v47.Buffer )
          {
            if ( (_QWORD *)*v19 == v19 )
            {
              goto LABEL_80;
            }
            *((_QWORD *)&v43 + 1) = &v43;
            *(_QWORD *)&v43 = &v43;
            while ( *v18 )
            {
              if ( *((char **)v15 + 26) == v15 + 208 )
              {
                goto LABEL_97;
              }
              RtlFreeUnicodeString(&DestinationString);
              v22 = PiDevCfgSplitDriverConfigurationId(v18, (__int64)&DestinationString, v20, v21, &Time, &v39);
              v15 = (char *)P;
              if ( v22 < 0 )
              {
                goto LABEL_97;
              }
              v23 = (_QWORD *)*((_QWORD *)P + 26);
              if ( v23 == (_QWORD *)((char *)P + 208) )
              {
                goto LABEL_97;
              }
              do
              {
                v24 = v23;
                v25 = RtlEqualUnicodeString((PCUNICODE_STRING)(v23 + 5), &DestinationString, 1u);
                v15 = (char *)P;
                if ( v25 )
                {
                  break;
                }
                v23 = (_QWORD *)*v23;
                v24 = 0LL;
              }
              while ( v23 != (_QWORD *)((char *)P + 208) );
              if ( !v24 || v24[14] != Time.QuadPart || v24[15] != v39 )
              {
LABEL_97:
                if ( *v18 )
                {
                  goto LABEL_66;
                }
                break;
              }
              v26 = *v24;
              if ( *(_QWORD **)(*v24 + 8LL) != v24
                || (v27 = (_QWORD *)v24[1], (_QWORD *)*v27 != v24)
                || (*v27 = v26,
                    *(_QWORD *)(v26 + 8) = v27,
                    v28 = (_QWORD *)*((_QWORD *)&v43 + 1),
                    **((__int128 ***)&v43 + 1) != &v43) )
              {
LABEL_72:
                __fastfail(3u);
              }
              v24[1] = *((_QWORD *)&v43 + 1);
              *v24 = &v43;
              *v28 = v24;
              v29 = -1LL;
              *((_QWORD *)&v43 + 1) = v24;
              do
              {
                ++v29;
              }
              while ( v18[v29] );
              v15 = (char *)P;
              v18 += v29 + 1;
            }
            if ( *((char **)v15 + 26) == v15 + 208 )
            {
              goto LABEL_67;
            }
LABEL_66:
            v4 |= 0x20u;
LABEL_67:
            while ( 1 )
            {
              v30 = (_QWORD *)v43;
              if ( (__int128 *)v43 == &v43 )
              {
                break;
              }
              if ( *(__int128 **)(v43 + 8) != &v43 )
              {
                goto LABEL_72;
              }
              v31 = *(_QWORD *)v43;
              if ( *(_QWORD *)(*(_QWORD *)v43 + 8LL) != (_QWORD)v43 )
              {
                goto LABEL_72;
              }
              *(_QWORD *)&v43 = *(_QWORD *)v43;
              *(_QWORD *)(v31 + 8) = &v43;
              v32 = (char *)P + 208;
              v33 = (PVOID *)*((_QWORD *)P + 27);
              if ( *v33 != (char *)P + 208 )
              {
                goto LABEL_72;
              }
              *v30 = v32;
              v30[1] = v33;
              *v33 = v30;
              *((_QWORD *)v32 + 1) = v30;
              v15 = (char *)P;
            }
          }
          else
          {
            if ( (_QWORD *)*v19 != v19 )
            {
LABEL_80:
              v4 |= 0x20u;
              goto LABEL_81;
            }
            if ( !PnpBootMode )
            {
              goto LABEL_91;
            }
            v4 |= 0x40000u;
          }
LABEL_81:
          if ( PnpBootMode && v15 && (v4 & 0x20) != 0 )
          {
            DeviceDriver = PiDevCfgQueryDriverConfiguration((__int64)v15);
            if ( DeviceDriver < 0 )
            {
              goto LABEL_88;
            }
            v35 = P;
            v36 = (_QWORD *)*((_QWORD *)P + 26);
            if ( v36 != (_QWORD *)((char *)P + 208) )
            {
              do
              {
                DeviceDriver = PiDevCfgQueryDriverConfiguration((__int64)v35);
                if ( DeviceDriver < 0 )
                {
                  break;
                }
                v35 = P;
                v36 = (_QWORD *)*v36;
              }
              while ( v36 != (_QWORD *)((char *)P + 208) );
LABEL_88:
              if ( DeviceDriver == -1073740653 )
              {
                DeviceDriver = 0;
                v4 = v4 & 0xFFFBFFDF | 0x40000;
              }
              else if ( DeviceDriver < 0 )
              {
                goto LABEL_92;
              }
            }
          }
LABEL_91:
          *a2 = v4;
          goto LABEL_92;
        }
        v16 = DestinationString.Buffer;
      }
      if ( !PnpBootMode )
      {
        goto LABEL_80;
      }
      if ( (PiDevCfgFlags & 2) == 0 )
      {
        goto LABEL_80;
      }
      v4 |= 0x40000u;
      if ( v15 )
      {
        DriverPackageId = PiDevCfgGetDriverPackageId((__int64)v16, (__int64)&v50);
        v15 = (char *)P;
        if ( DriverPackageId < 0 )
        {
          goto LABEL_80;
        }
      }
      goto LABEL_81;
    }
  }
LABEL_92:
  RtlFreeUnicodeString(&DestinationString);
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&v47);
  RtlFreeUnicodeString(&v50);
  RtlFreeUnicodeString(&v48);
  if ( P )
  {
    PiDevCfgFreeDriverNode((char *)P);
  }
  return (unsigned int)DeviceDriver;
}
