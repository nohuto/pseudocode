/*
 * XREFs of PiDevCfgConfigureDevice
 * Callers:
 *     PiDevCfgProcessDevice
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDeviceRegKey
 *     _PnpGetObjectProperty
 *     _PnpOpenObjectRegKey
 *     _RegRtlDeleteTreeInternal
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     PiDevCfgAppendMultiSz
 *     PiDevCfgBuildDriverNodeStrongName
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgConfigureDeviceDriver
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgConfigureDeviceLocation
 *     PiDevCfgEnforceDevicePolicy
 *     PiDevCfgGetDeviceClassConfigFlags
 *     PiDevCfgMakeServiceBootStart
 *     PiDevCfgMigrateDevice
 *     PiDevCfgQueryDriverConfiguration
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDevCfgSetObjectProperty
 *     PiDevCfgVerifyDeviceAllowed
 *     PipHardwareConfigActivateService
 *     PipIsDevNodeDNStarted
 *     PnpDeleteDeviceInterfaces
 *     PnpDuplicateUnicodeString
 *     PnpIsNullGuid
 *     RtlCompareUnicodeString
 *     RtlEqualUnicodeString
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     RtlpQueryRegistryValues
 *     RtlUnicodeStringPrintf
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgConfigureDevice(__int64 a1, __int64 a2, __int64 a3, int *a4, _DWORD *a5)
{
  __int64 v6; // r12
  int v7; // r13d
  void *v9; // r15
  __int64 v10; // r14
  int DriverConfiguration; // ebx
  __int64 v12; // r12
  int v13; // edx
  const WCHAR *v14; // rdx
  wchar_t *v15; // rcx
  const wchar_t *v16; // r12
  char v17; // cl
  char v18; // al
  _BYTE *v19; // rax
  char v20; // al
  __int64 v21; // rbx
  int v22; // eax
  const wchar_t *v23; // rcx
  int *v24; // r12
  __int64 i; // r12
  int *v26; // r13
  _DWORD *v27; // r12
  __int64 v28; // r10
  UNICODE_STRING v29; // xmm0
  const WCHAR *v30; // r8
  const wchar_t *v31; // rcx
  const WCHAR *v32; // rdi
  const WCHAR *v33; // rdi
  int v35; // eax
  char v36; // cl
  unsigned int v37; // ecx
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  char v43; // al
  _QWORD *v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  const WCHAR *v52; // r8
  __int64 v53; // rax
  __int64 v54; // rax
  PGUID Guid; // [rsp+20h] [rbp-E0h]
  int v56; // [rsp+28h] [rbp-D8h]
  int v57; // [rsp+28h] [rbp-D8h]
  int v58; // [rsp+28h] [rbp-D8h]
  int v59; // [rsp+28h] [rbp-D8h]
  int v60; // [rsp+28h] [rbp-D8h]
  int v61; // [rsp+28h] [rbp-D8h]
  int v62; // [rsp+28h] [rbp-D8h]
  int v63; // [rsp+28h] [rbp-D8h]
  int v64; // [rsp+28h] [rbp-D8h]
  int v65; // [rsp+28h] [rbp-D8h]
  int v66; // [rsp+28h] [rbp-D8h]
  int v67; // [rsp+28h] [rbp-D8h]
  int v68; // [rsp+28h] [rbp-D8h]
  char v69; // [rsp+60h] [rbp-A0h] BYREF
  char v70; // [rsp+61h] [rbp-9Fh] BYREF
  __int64 v71; // [rsp+62h] [rbp-9Eh] BYREF
  int v72; // [rsp+6Ch] [rbp-94h] BYREF
  int v73; // [rsp+70h] [rbp-90h] BYREF
  int v74; // [rsp+74h] [rbp-8Ch]
  int v75; // [rsp+78h] [rbp-88h] BYREF
  ULONG v76; // [rsp+7Ch] [rbp-84h] BYREF
  int v77; // [rsp+80h] [rbp-80h]
  int v78; // [rsp+84h] [rbp-7Ch]
  int v79[2]; // [rsp+88h] [rbp-78h]
  __int64 v80; // [rsp+90h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING v82; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING String2; // [rsp+B0h] [rbp-50h] BYREF
  UNICODE_STRING v84; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v85; // [rsp+D0h] [rbp-30h] BYREF
  int v86; // [rsp+D8h] [rbp-28h] BYREF
  int v87; // [rsp+DCh] [rbp-24h] BYREF
  int *v88; // [rsp+E0h] [rbp-20h]
  _DWORD *v89; // [rsp+E8h] [rbp-18h]
  UNICODE_STRING UnicodeString; // [rsp+F0h] [rbp-10h] BYREF
  UNICODE_STRING v91; // [rsp+100h] [rbp+0h] BYREF
  UNICODE_STRING v92; // [rsp+110h] [rbp+10h] BYREF
  PCWSTR Buffer; // [rsp+120h] [rbp+20h]
  PVOID P; // [rsp+128h] [rbp+28h] BYREF
  HANDLE KeyHandle; // [rsp+130h] [rbp+30h] BYREF
  const wchar_t *v96; // [rsp+138h] [rbp+38h]
  PCWSTR SourceString; // [rsp+140h] [rbp+40h]
  UNICODE_STRING DestinationString; // [rsp+148h] [rbp+48h] BYREF
  UNICODE_STRING v99; // [rsp+158h] [rbp+58h] BYREF
  UNICODE_STRING v100; // [rsp+168h] [rbp+68h] BYREF
  UNICODE_STRING v101; // [rsp+178h] [rbp+78h] BYREF
  UNICODE_STRING v102; // [rsp+188h] [rbp+88h] BYREF
  UNICODE_STRING v103; // [rsp+198h] [rbp+98h] BYREF
  UNICODE_STRING String1; // [rsp+1A8h] [rbp+A8h] BYREF
  UNICODE_STRING v105; // [rsp+1B8h] [rbp+B8h] BYREF
  UNICODE_STRING v106; // [rsp+1C8h] [rbp+C8h] BYREF
  UNICODE_STRING v107; // [rsp+1D8h] [rbp+D8h] BYREF
  UNICODE_STRING v108; // [rsp+1E8h] [rbp+E8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1F8h] [rbp+F8h] BYREF
  __int128 Source2; // [rsp+228h] [rbp+128h] BYREF
  _QWORD v111[22]; // [rsp+240h] [rbp+140h] BYREF

  *(_QWORD *)v79 = a1;
  v6 = a1;
  *a4 = 1024;
  v7 = 1024;
  v89 = a5;
  *a5 = 0;
  v9 = *(void **)(a2 + 16);
  v10 = a1 + 40;
  *(_DWORD *)((char *)&v71 + 2) = 1024;
  v88 = a4;
  Handle = 0LL;
  KeyHandle = 0LL;
  String2 = 0LL;
  *(_DWORD *)(&v107.MaximumLength + 1) = 0;
  *(_QWORD *)&v92.Length = 0LL;
  v92.Buffer = 0LL;
  *(_QWORD *)&v99.Length = 0LL;
  SourceString = 0LL;
  v99.Buffer = 0LL;
  *(_QWORD *)&v100.Length = 0LL;
  Buffer = 0LL;
  v100.Buffer = 0LL;
  *(_QWORD *)&v101.Length = 0LL;
  v101.Buffer = 0LL;
  *(_QWORD *)&v102.Length = 0LL;
  v102.Buffer = 0LL;
  *(_QWORD *)&v105.Length = 0LL;
  v105.Buffer = 0LL;
  *(_QWORD *)&v106.Length = 0LL;
  v106.Buffer = 0LL;
  *(_QWORD *)&v103.Length = 0LL;
  v103.Buffer = 0LL;
  v77 = 0;
  v78 = 0;
  v72 = 0;
  v86 = 0;
  v87 = 0;
  v96 = 0LL;
  Source2 = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&v82.Length = 0LL;
  v82.Buffer = 0LL;
  *(_QWORD *)&v84.Length = 0LL;
  v84.Buffer = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&v108.Length = 0LL;
  v108.Buffer = 0LL;
  *(_QWORD *)&String1.Length = 0LL;
  String1.Buffer = 0LL;
  v69 = 0;
  LODWORD(v80) = 0;
  v85 = 0LL;
  v70 = 0;
  LOWORD(v71) = 0;
  P = 0LL;
  v73 = 0;
  *(_QWORD *)&v91.Length = 0LL;
  v91.Buffer = 0LL;
  BYTE6(v71) = 0;
  v75 = 0;
  v76 = 0;
  *(_DWORD *)&v107.Length = 68157440;
  v107.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x410uLL, 'cdpP');
  if ( !v107.Buffer )
  {
    goto LABEL_159;
  }
  if ( a3 )
  {
    DriverConfiguration = PiDevCfgQueryDriverConfiguration(a3);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
    v96 = *(const wchar_t **)(a3 + 264);
    if ( *(_QWORD *)(a3 + 296) && !PnpDuplicateUnicodeString((__int64)&v92, a3 + 288) )
    {
      goto LABEL_159;
    }
    if ( *(_QWORD *)(a3 + 312) )
    {
      if ( !PnpDuplicateUnicodeString((__int64)&v99, a3 + 304) )
      {
        goto LABEL_159;
      }
      SourceString = v99.Buffer;
    }
    if ( *(_QWORD *)(a3 + 328) )
    {
      if ( !PnpDuplicateUnicodeString((__int64)&v100, a3 + 320) )
      {
        goto LABEL_159;
      }
      Buffer = v100.Buffer;
    }
    if ( (!*(_QWORD *)(a3 + 344) || PnpDuplicateUnicodeString((__int64)&v101, a3 + 336))
      && (!*(_QWORD *)(a3 + 360) || PnpDuplicateUnicodeString((__int64)&v102, a3 + 352))
      && (!*(_QWORD *)(a3 + 392) || PnpDuplicateUnicodeString((__int64)&v103, a3 + 384)) )
    {
      v12 = *(_QWORD *)(a3 + 208);
      v13 = *(_DWORD *)(a3 + 184);
      v74 = *(_DWORD *)(a3 + 400);
      *(_DWORD *)((char *)&v71 + 2) = v74;
      v77 = *(_DWORD *)(a3 + 404);
      v78 = v13;
      if ( v12 != a3 + 208 )
      {
        do
        {
          v35 = PiDevCfgQueryDriverConfiguration(v12);
          DriverConfiguration = v35;
          if ( v35 >= 0 )
          {
            if ( *(_QWORD *)(v12 + 296) )
            {
              *(_DWORD *)(v12 + 184) &= ~1u;
            }
            else
            {
              if ( *(_QWORD *)(v12 + 312) )
              {
                DriverConfiguration = PiDevCfgAppendMultiSz(&v99, 0LL, (const void **)(v12 + 304), 0);
                if ( DriverConfiguration < 0 )
                {
                  goto LABEL_146;
                }
              }
              if ( *(_QWORD *)(v12 + 328) )
              {
                DriverConfiguration = PiDevCfgAppendMultiSz(&v100, 0LL, (const void **)(v12 + 320), 0);
                if ( DriverConfiguration < 0 )
                {
                  goto LABEL_146;
                }
              }
              if ( *(_QWORD *)(v12 + 344) )
              {
                DriverConfiguration = PiDevCfgAppendMultiSz(&v101, 0LL, (const void **)(v12 + 336), 0);
                if ( DriverConfiguration < 0 )
                {
                  goto LABEL_146;
                }
              }
              if ( *(_QWORD *)(v12 + 360) )
              {
                DriverConfiguration = PiDevCfgAppendMultiSz(&v102, 0LL, (const void **)(v12 + 352), 0);
                if ( DriverConfiguration < 0 )
                {
                  goto LABEL_146;
                }
              }
              v74 |= *(_DWORD *)(v12 + 400);
              *(_DWORD *)((char *)&v71 + 2) = v74;
              v77 |= *(_DWORD *)(v12 + 404);
              v78 |= *(_DWORD *)(v12 + 184);
              DriverConfiguration = PiDevCfgAppendMultiSz(&v105, (const void **)(v12 + 40), 0LL, 0);
              if ( DriverConfiguration < 0 )
              {
                goto LABEL_146;
              }
              DriverConfiguration = PiDevCfgAppendMultiSz(&v106, (const void **)(v12 + 408), 0LL, 0);
              if ( DriverConfiguration < 0 )
              {
                goto LABEL_146;
              }
              if ( *(_QWORD *)(v12 + 392) )
              {
                DriverConfiguration = PiDevCfgAppendMultiSz(&v103, (const void **)(v12 + 384), 0LL, 0);
                if ( DriverConfiguration < 0 )
                {
                  goto LABEL_146;
                }
              }
            }
          }
          else
          {
            if ( v35 != -1073740653 || !PnpBootMode || (PiDevCfgFlags & 2) == 0 )
            {
              goto LABEL_146;
            }
            DriverConfiguration = 0;
            v74 |= 0x400u;
            *(_DWORD *)((char *)&v71 + 2) = v74;
          }
          v12 = *(_QWORD *)v12;
        }
        while ( v12 != a3 + 208 );
        LOBYTE(v13) = v78;
        if ( DriverConfiguration < 0 )
        {
          goto LABEL_146;
        }
        SourceString = v99.Buffer;
        Buffer = v100.Buffer;
      }
      v7 = v74;
      if ( (PiDevCfgFlags & 2) != 0 )
      {
        if ( (v74 & 0x400) != 0
          && (*(_BYTE *)(a3 + 424) & 2) == 0
          && (PiDevCfgOptions & 1) == 0
          && !InitIsWinPEMode
          && !PnpBootMode )
        {
          goto LABEL_194;
        }
        if ( (v13 & 0x40) != 0 )
        {
          if ( !PnpBootMode )
          {
            goto LABEL_194;
          }
          v7 = v74 | 0x400;
          *(_DWORD *)((char *)&v71 + 2) = v74 | 0x400;
        }
      }
      memset(v111, 0, 0xA8uLL);
      LODWORD(v111[1]) = 288;
      LODWORD(v111[4]) = 0x1000000;
      v111[2] = L"Description";
      LODWORD(v111[11]) = 0x1000000;
      v14 = *(const WCHAR **)(a3 + 24);
      v111[3] = &v82;
      v111[9] = L"Manufacturer";
      LODWORD(v111[8]) = 288;
      v111[10] = &v84;
      DriverConfiguration = RtlpQueryRegistryValues(-1073741824, v14, v111, 0LL);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_146;
      }
      v15 = v84.Buffer;
      if ( !v82.Buffer && !v84.Buffer && *(_QWORD *)(a3 + 168) && (PiDevCfgFlags & 2) != 0 && !InitIsWinPEMode )
      {
        if ( !PnpBootMode )
        {
          goto LABEL_194;
        }
        v7 |= 0x400u;
        *(_DWORD *)((char *)&v71 + 2) = v7;
      }
      if ( !v82.Length && v82.Buffer )
      {
        RtlFreeUnicodeString(&v82);
        v15 = v84.Buffer;
      }
      if ( !v84.Length && v15 )
      {
        RtlFreeUnicodeString(&v84);
      }
      v16 = v96;
      if ( !v96 || (int)PnpOpenObjectRegKey(*(__int64 *)&PiPnpRtlCtx, (__int64)v96, 2u, 131097, 0, (__int64)&Handle) < 0 )
      {
        goto LABEL_218;
      }
      memset(v111, 0, 0xA0uLL);
      v111[0] = &DEVPKEY_DeviceClass_Configurable;
      LODWORD(v111[1]) = 17;
      v111[2] = &v69;
      LODWORD(v111[6]) = 17;
      v111[5] = DEVPKEY_DeviceClass_PolicyExempt;
      v111[7] = &v70;
      LODWORD(v111[3]) = 1;
      v111[10] = &DEVPKEY_DeviceClass_DefaultService;
      v111[12] = &DestinationString;
      v111[15] = DEVPKEY_DeviceClass_CompatibleFeatureScores;
      v111[17] = &P;
      LODWORD(v111[8]) = 1;
      LODWORD(v111[11]) = 18;
      HIDWORD(v111[13]) = 6;
      LODWORD(v111[16]) = 4099;
      HIDWORD(v111[18]) = 2;
      DriverConfiguration = PiDevCfgQueryObjectProperties(2LL, (__int64)v16, 2u, Handle, (__int64)v111, 4u);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_146;
      }
      v17 = v69;
      v18 = v70;
      if ( SLODWORD(v111[4]) < 0 )
      {
        v17 = 0;
      }
      v69 = v17;
      if ( SLODWORD(v111[9]) < 0 )
      {
        v18 = 0;
      }
      v70 = v18;
      if ( SLODWORD(v111[14]) < 0 )
      {
        RtlInitUnicodeString(&DestinationString, 0LL);
        v17 = v69;
      }
      if ( SLODWORD(v111[19]) >= 0 )
      {
        HIDWORD(v85) = v111[18];
      }
      else
      {
        P = 0LL;
      }
      if ( v17 )
      {
        goto LABEL_31;
      }
      if ( (int)PnpGetObjectProperty(
                  *(__int64 *)&PiPnpRtlCtx,
                  (__int64)v16,
                  2LL,
                  (__int64)Handle,
                  0LL,
                  (__int64)DEVPKEY_DeviceClass_ConfigurableClassVersion,
                  &v75,
                  &v80,
                  4,
                  &v76,
                  0) >= 0
        && v75 == 7
        && v76 == 4
        && (_DWORD)v80
        && (int)PnpGetObjectProperty(
                  *(__int64 *)&PiPnpRtlCtx,
                  *(_QWORD *)(a3 + 64),
                  8LL,
                  *(_QWORD *)(a3 + 16),
                  0LL,
                  (__int64)DEVPKEY_DriverPackage_ClassVersion,
                  &v75,
                  &v85,
                  4,
                  &v76,
                  0) >= 0
        && v75 == 7
        && v76 == 4 )
      {
        v36 = v69;
        if ( (unsigned int)v85 >= (unsigned int)v80 )
        {
          v36 = -1;
        }
        v69 = v36;
      }
      else
      {
LABEL_218:
        v36 = v69;
      }
      if ( v36 || (PiDevCfgOptions & 1) != 0 || (PiDevCfgFlags & 2) == 0 )
      {
LABEL_31:
        v19 = P;
        if ( P )
        {
          v37 = 0;
          if ( !HIDWORD(v85) )
          {
            goto LABEL_227;
          }
          do
          {
            if ( *v19 == *(_BYTE *)(a3 + 110) )
            {
              break;
            }
            ++v37;
            ++v19;
          }
          while ( v37 < HIDWORD(v85) );
          if ( v37 >= HIDWORD(v85) )
          {
LABEL_227:
            DriverConfiguration = -1073740764;
            goto LABEL_146;
          }
        }
        v6 = *(_QWORD *)v79;
        goto LABEL_33;
      }
      if ( PnpBootMode )
      {
        v7 |= 0x400u;
        *(_DWORD *)((char *)&v71 + 2) = v7;
        goto LABEL_31;
      }
LABEL_194:
      DriverConfiguration = -1073740651;
      goto LABEL_146;
    }
LABEL_159:
    DriverConfiguration = -1073741670;
    goto LABEL_146;
  }
LABEL_33:
  if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    memset(v111, 0, 0xA0uLL);
    v38 = *(_QWORD *)(v10 + 8);
    v111[0] = &DEVPKEY_Device_ClassGuid;
    v111[2] = &Source2;
    LODWORD(v111[1]) = 13;
    v111[5] = DEVPKEY_Device_InstallFlags;
    v111[7] = &v73;
    v111[10] = DEVPKEY_Device_DriverNodeStrongName;
    v111[12] = &v91;
    LODWORD(v111[3]) = 16;
    LODWORD(v111[6]) = 7;
    LODWORD(v111[8]) = 4;
    LODWORD(v111[11]) = 18;
    HIDWORD(v111[13]) = 6;
    DriverConfiguration = PiDevCfgQueryObjectProperties(v39, v38, 1u, v9, (__int64)v111, 3u);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
    if ( SLODWORD(v111[4]) >= 0 )
    {
      BYTE1(v71) = 1;
    }
    else
    {
      Source2 = 0LL;
    }
    v40 = v73;
    if ( SLODWORD(v111[9]) < 0 )
    {
      v40 = 0;
    }
    v73 = v40;
    if ( SLODWORD(v111[14]) < 0 )
    {
      RtlInitUnicodeString(&v91, 0LL);
    }
  }
  if ( !v70 )
  {
    if ( (v73 & 4) == 0 )
    {
      goto LABEL_36;
    }
    if ( !a3 )
    {
      goto LABEL_243;
    }
    memset(v111, 0, 0xA0uLL);
    v41 = *(_QWORD *)(v10 + 8);
    v111[0] = &DEVPKEY_Device_DriverInfPath;
    v111[2] = &String1;
    LODWORD(v111[1]) = 18;
    HIDWORD(v111[3]) = 6;
    DriverConfiguration = PiDevCfgQueryObjectProperties(v42, v41, 1u, v9, (__int64)v111, 1u);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
    if ( SLODWORD(v111[4]) < 0 )
    {
      RtlInitUnicodeString(&String1, 0LL);
    }
    if ( String1.Buffer && RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)(a3 + 40), 1u) )
    {
LABEL_243:
      v43 = -1;
      v70 = -1;
    }
    else
    {
      v43 = v70;
    }
    if ( !v43 )
    {
LABEL_36:
      DriverConfiguration = PiDevCfgEnforceDevicePolicy(v6, a2, v96);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_146;
      }
    }
  }
  if ( Handle )
  {
    ObjectAttributes.RootDirectory = Handle;
    String2.Buffer = L"Configuration";
    *(_DWORD *)&String2.Length = 1835034;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.ObjectName = &String2;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    DriverConfiguration = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( DriverConfiguration != -1073741772 )
    {
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_146;
      }
      DriverConfiguration = PiDevCfgVerifyDeviceAllowed(v6, KeyHandle);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_146;
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 8LL) + 16LL) & 4) == 0
    || (int)PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              *(_QWORD *)(v10 + 8),
              1LL,
              (__int64)v9,
              0LL,
              (__int64)&DEVPKEY_Device_Reported,
              &v75,
              &v71,
              1,
              &v76,
              0) >= 0
    && v75 == 17
    && v76 == 1 )
  {
    v20 = v71;
  }
  else
  {
    v20 = 0;
    LOBYTE(v71) = 0;
  }
  if ( a3 && !v92.Buffer && !DestinationString.Buffer && !v20 && (*(_DWORD *)(v6 + 560) & 0x100) == 0 )
  {
    DriverConfiguration = -1073740652;
    goto LABEL_146;
  }
  if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    if ( a3 )
    {
      if ( PnpIsNullGuid(&Source2) )
      {
        goto LABEL_44;
      }
      v44 = (_QWORD *)(a3 + 240);
      if ( PnpIsNullGuid((void *)(a3 + 240)) )
      {
        goto LABEL_44;
      }
      v45 = Source2 - *v44;
      if ( (_QWORD)Source2 == *v44 )
      {
        v45 = *((_QWORD *)&Source2 + 1) - *(_QWORD *)(a3 + 248);
      }
      if ( !v45 )
      {
        goto LABEL_44;
      }
    }
    else if ( !BYTE1(v71) || (*(_DWORD *)(v6 + 560) & 0x100) == 0 )
    {
      CmDeleteDeviceRegKey(*(__int64 *)&PiPnpRtlCtx, *(const wchar_t **)(v10 + 8), 17, 0);
    }
    CmDeleteDeviceRegKey(*(__int64 *)&PiPnpRtlCtx, *(const wchar_t **)(v10 + 8), 18, 0);
  }
LABEL_44:
  v21 = *(_QWORD *)v79;
  if ( (int)PiDevCfgMigrateDevice(
              *(__int64 *)v79,
              a2,
              (unsigned __int16 *)((a3 + 256) & -(__int64)(a3 != 0)),
              (a3 + 40) & -(__int64)(a3 != 0),
              &v86,
              &v87) >= 0 )
  {
    v7 |= v86;
    *(_DWORD *)((char *)&v71 + 2) = v7;
    v72 = v87;
  }
  if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgResetDeviceDriverSettings(
      v21,
      a2,
      (_QWORD *)((a3 + 240) & -(__int64)(a3 != 0)),
      Handle,
      (PGUID)((unsigned __int64)&Source2 & -(__int64)(BYTE1(v71) != 0)));
    if ( *(_QWORD *)&PiPnpRtlCtx && (v46 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL)) != 0 )
    {
      v47 = *(_QWORD *)(v46 + 8);
    }
    else
    {
      v47 = 0LL;
    }
    RegRtlDeleteTreeInternal(v9, L"Devices", v47, 0);
    if ( *(_QWORD *)&PiPnpRtlCtx && (v48 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL)) != 0 )
    {
      v49 = *(_QWORD *)(v48 + 8);
    }
    else
    {
      v49 = 0LL;
    }
    RegRtlDeleteTreeInternal(v9, L"Filters", v49, 0);
  }
  if ( !a3 || PnpIsNullGuid((void *)(a3 + 240)) )
  {
    if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(size_t *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(v10 + 8),
        1u,
        v9,
        v56,
        (__int64)&DEVPKEY_Device_ClassGuid,
        0,
        0LL,
        0,
        0);
    }
  }
  else
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(size_t *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(v10 + 8),
                            1u,
                            v9,
                            v56,
                            (__int64)&DEVPKEY_Device_ClassGuid,
                            13,
                            (const wchar_t *)(a3 + 240),
                            0x10u,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
  }
  if ( v92.Buffer )
  {
    if ( v92.Length )
    {
      v22 = PiDevCfgSetObjectProperty(
              *(size_t *)&PiPnpRtlCtx,
              (_DWORD *)a2,
              *(const WCHAR **)(v10 + 8),
              1u,
              v9,
              v56,
              (__int64)&DEVPKEY_Device_Service,
              18,
              v92.Buffer,
              (unsigned int)v92.Length + 2,
              0);
      goto LABEL_53;
    }
LABEL_278:
    if ( (*(_DWORD *)a2 & 1) == 0 && (v92.Buffer && DestinationString.Buffer || !(_BYTE)v71) )
    {
      PiDevCfgSetObjectProperty(
        *(size_t *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(v10 + 8),
        1u,
        v9,
        v56,
        (__int64)&DEVPKEY_Device_Service,
        0,
        0LL,
        0,
        0);
    }
    goto LABEL_54;
  }
  if ( !DestinationString.Buffer || !DestinationString.Length )
  {
    goto LABEL_278;
  }
  v22 = PiDevCfgSetObjectProperty(
          *(size_t *)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(const WCHAR **)(v10 + 8),
          1u,
          v9,
          v56,
          (__int64)&DEVPKEY_Device_Service,
          18,
          DestinationString.Buffer,
          (unsigned int)DestinationString.Length + 2,
          0);
LABEL_53:
  DriverConfiguration = v22;
  if ( v22 < 0 )
  {
    goto LABEL_146;
  }
LABEL_54:
  if ( SourceString )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(size_t *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(v10 + 8),
                            1u,
                            v9,
                            v56,
                            (__int64)&DEVPKEY_Device_LowerFilters,
                            8210,
                            SourceString,
                            v99.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(size_t *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(v10 + 8),
      1u,
      v9,
      v56,
      (__int64)&DEVPKEY_Device_LowerFilters,
      0,
      0LL,
      0,
      0);
  }
  if ( Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(size_t *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(v10 + 8),
                            1u,
                            v9,
                            v56,
                            (__int64)&DEVPKEY_Device_UpperFilters,
                            8210,
                            Buffer,
                            v100.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(size_t *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(v10 + 8),
      1u,
      v9,
      v56,
      (__int64)&DEVPKEY_Device_UpperFilters,
      0,
      0LL,
      0,
      0);
  }
  if ( a3 && v82.Buffer )
  {
    DriverConfiguration = PiDevCfgBuildIndirectString(a3, &v82.Length, (__int64)&UnicodeString, &v108);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
    if ( (v7 & 0x400) == 0 || (PiDevCfgOptions & 1) != 0 )
    {
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(size_t *)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              *(const WCHAR **)(v10 + 8),
                              1u,
                              v9,
                              v56,
                              (__int64)&DEVPKEY_Device_DeviceDesc,
                              18,
                              UnicodeString.Buffer,
                              (unsigned int)UnicodeString.Length + 2,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_146;
      }
    }
    if ( v108.Buffer )
    {
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(size_t *)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              *(const WCHAR **)(v10 + 8),
                              1u,
                              v9,
                              v56,
                              (__int64)&DEVPKEY_Device_DriverDesc,
                              18,
                              v108.Buffer,
                              (unsigned int)v108.Length + 2,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_146;
      }
    }
    else if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(size_t *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(v10 + 8),
        1u,
        v9,
        v56,
        (__int64)&DEVPKEY_Device_DriverDesc,
        0,
        0LL,
        0,
        0);
    }
    RtlFreeUnicodeString(&UnicodeString);
  }
  else if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    if ( !a3 )
    {
      goto LABEL_299;
    }
  }
  else
  {
    PiDevCfgSetObjectProperty(
      *(size_t *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(v10 + 8),
      1u,
      v9,
      v56,
      (__int64)&DEVPKEY_Device_DriverDesc,
      0,
      0LL,
      0,
      0);
    if ( !a3 )
    {
      memset(v111, 0, 0xA0uLL);
      v50 = *(_QWORD *)(v10 + 8);
      v111[0] = &DEVPKEY_Device_BusReportedDeviceDesc;
      v111[2] = &v82;
      LODWORD(v111[1]) = 18;
      HIDWORD(v111[3]) = 6;
      if ( (int)PiDevCfgQueryObjectProperties(v51, v50, 1u, v9, (__int64)v111, 1u) >= 0
        && SLODWORD(v111[4]) >= 0
        && v82.Buffer )
      {
        DriverConfiguration = PiDevCfgSetObjectProperty(
                                *(size_t *)&PiPnpRtlCtx,
                                (_DWORD *)a2,
                                *(const WCHAR **)(v10 + 8),
                                1u,
                                v9,
                                v63,
                                (__int64)&DEVPKEY_Device_DeviceDesc,
                                v111[1],
                                v82.Buffer,
                                (unsigned int)v82.Length + 2,
                                0);
        if ( DriverConfiguration < 0 )
        {
          goto LABEL_146;
        }
      }
      else
      {
        PiDevCfgSetObjectProperty(
          *(size_t *)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(const WCHAR **)(v10 + 8),
          1u,
          v9,
          v63,
          (__int64)&DEVPKEY_Device_DeviceDesc,
          0,
          0LL,
          0,
          0);
      }
      goto LABEL_299;
    }
  }
  if ( !v84.Buffer )
  {
LABEL_299:
    if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(size_t *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(v10 + 8),
        1u,
        v9,
        v56,
        (__int64)&DEVPKEY_Device_Manufacturer,
        0,
        0LL,
        0,
        0);
    }
    goto LABEL_77;
  }
  DriverConfiguration = PiDevCfgBuildIndirectString(a3, &v84.Length, (__int64)&UnicodeString, 0LL);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_146;
  }
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(size_t *)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          *(const WCHAR **)(v10 + 8),
                          1u,
                          v9,
                          v56,
                          (__int64)&DEVPKEY_Device_Manufacturer,
                          18,
                          UnicodeString.Buffer,
                          (unsigned int)UnicodeString.Length + 2,
                          0);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_146;
  }
LABEL_77:
  if ( a3 && (v23 = *(const wchar_t **)(a3 + 280)) != 0LL )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(size_t *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(v10 + 8),
                            1u,
                            v9,
                            v56,
                            (__int64)&DEVPKEY_Device_DriverProvider,
                            18,
                            v23,
                            (unsigned int)*(unsigned __int16 *)(a3 + 272) + 2,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
  }
  else
  {
    if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(size_t *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(v10 + 8),
        1u,
        v9,
        v56,
        (__int64)&DEVPKEY_Device_DriverProvider,
        0,
        0LL,
        0,
        0);
    }
    if ( !a3 )
    {
      if ( (*(_DWORD *)a2 & 1) == 0 )
      {
        PiDevCfgSetObjectProperty(
          *(size_t *)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(const WCHAR **)(v10 + 8),
          1u,
          v9,
          v56,
          (__int64)&DEVPKEY_Device_DriverDate,
          0,
          0LL,
          0,
          0);
        PiDevCfgSetObjectProperty(
          *(size_t *)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(const WCHAR **)(v10 + 8),
          1u,
          v9,
          v64,
          (__int64)&DEVPKEY_Device_DriverVersion,
          0,
          0LL,
          0,
          0);
        PiDevCfgSetObjectProperty(
          *(size_t *)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(const WCHAR **)(v10 + 8),
          1u,
          v9,
          v65,
          (__int64)&DEVPKEY_Device_DriverInfPath,
          0,
          0LL,
          0,
          0);
        PiDevCfgSetObjectProperty(
          *(size_t *)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(const WCHAR **)(v10 + 8),
          1u,
          v9,
          v66,
          (__int64)&DEVPKEY_Device_DriverInfSection,
          0,
          0LL,
          0,
          0);
        PiDevCfgSetObjectProperty(
          *(size_t *)&PiPnpRtlCtx,
          (_DWORD *)a2,
          *(const WCHAR **)(v10 + 8),
          1u,
          v9,
          v67,
          (__int64)DEVPKEY_Device_DriverNodeStrongName,
          0,
          0LL,
          0,
          0);
      }
      goto LABEL_88;
    }
  }
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(size_t *)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          *(const WCHAR **)(v10 + 8),
                          1u,
                          v9,
                          v56,
                          (__int64)&DEVPKEY_Device_DriverDate,
                          16,
                          (const wchar_t *)(a3 + 112),
                          8u,
                          0);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_146;
  }
  v57 = *(unsigned __int16 *)(a3 + 120);
  LODWORD(Guid) = *(unsigned __int16 *)(a3 + 122);
  DriverConfiguration = RtlUnicodeStringPrintf(
                          &v107,
                          L"%u.%u.%u.%u",
                          (unsigned __int16)HIWORD(*(_DWORD *)(a3 + 124)),
                          *(unsigned __int16 *)(a3 + 124),
                          Guid);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_146;
  }
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(size_t *)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          *(const WCHAR **)(v10 + 8),
                          1u,
                          v9,
                          v57,
                          (__int64)&DEVPKEY_Device_DriverVersion,
                          18,
                          v107.Buffer,
                          (unsigned int)v107.Length + 2,
                          0);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_146;
  }
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(size_t *)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          *(const WCHAR **)(v10 + 8),
                          1u,
                          v9,
                          v58,
                          (__int64)&DEVPKEY_Device_DriverInfPath,
                          18,
                          *(const wchar_t **)(a3 + 48),
                          (unsigned int)*(unsigned __int16 *)(a3 + 40) + 2,
                          0);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_146;
  }
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(size_t *)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          *(const WCHAR **)(v10 + 8),
                          1u,
                          v9,
                          v59,
                          (__int64)&DEVPKEY_Device_DriverInfSection,
                          18,
                          *(const wchar_t **)(a3 + 96),
                          (unsigned int)*(unsigned __int16 *)(a3 + 88) + 2,
                          0);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_146;
  }
  DriverConfiguration = PiDevCfgBuildDriverNodeStrongName(a3, &v84, &v82, &String2);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_146;
  }
  if ( v91.Buffer && !RtlCompareUnicodeString(&v91, &String2, 1u) )
  {
    RtlFreeUnicodeString(&v91);
  }
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(size_t *)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          *(const WCHAR **)(v10 + 8),
                          1u,
                          v9,
                          v60,
                          (__int64)DEVPKEY_Device_DriverNodeStrongName,
                          18,
                          String2.Buffer,
                          (unsigned int)String2.Length + 2,
                          0);
  RtlFreeUnicodeString(&String2);
  if ( DriverConfiguration < 0 )
  {
    goto LABEL_146;
  }
LABEL_88:
  if ( !v91.Buffer || (v73 & 8) != 0 || (*(_DWORD *)(*(_QWORD *)v79 + 396LL) & 0x6000) != 0 )
  {
    if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(size_t *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(v10 + 8),
        1u,
        v9,
        v56,
        (__int64)DEVPKEY_Device_RollbackDriverNode,
        0,
        0LL,
        0,
        0);
    }
  }
  else
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(size_t *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(v10 + 8),
                            1u,
                            v9,
                            v56,
                            (__int64)DEVPKEY_Device_RollbackDriverNode,
                            18,
                            v91.Buffer,
                            (unsigned int)v91.Length + 2,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
  }
  if ( v101.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(size_t *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(v10 + 8),
                            1u,
                            v9,
                            v56,
                            (__int64)DEVPKEY_Device_DriverIncludedInfs,
                            8210,
                            v101.Buffer,
                            v101.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(size_t *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(v10 + 8),
      1u,
      v9,
      v56,
      (__int64)DEVPKEY_Device_DriverIncludedInfs,
      0,
      0LL,
      0,
      0);
  }
  if ( v102.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(size_t *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(v10 + 8),
                            1u,
                            v9,
                            v56,
                            (__int64)DEVPKEY_Device_DriverIncludedConfigs,
                            8210,
                            v102.Buffer,
                            v102.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(size_t *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(v10 + 8),
      1u,
      v9,
      v56,
      (__int64)DEVPKEY_Device_DriverIncludedConfigs,
      0,
      0LL,
      0,
      0);
  }
  if ( v103.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(size_t *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(v10 + 8),
                            1u,
                            v9,
                            v56,
                            (__int64)DEVPKEY_Device_DriverShimIds,
                            8210,
                            v103.Buffer,
                            v103.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(size_t *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(v10 + 8),
      1u,
      v9,
      v56,
      (__int64)DEVPKEY_Device_DriverShimIds,
      0,
      0LL,
      0,
      0);
  }
  if ( v105.Buffer )
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(size_t *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(v10 + 8),
                            1u,
                            v9,
                            v56,
                            (__int64)DEVPKEY_Device_DriverExtendedInfs,
                            8210,
                            v105.Buffer,
                            v105.Length,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
  }
  else if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    PiDevCfgSetObjectProperty(
      *(size_t *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(v10 + 8),
      1u,
      v9,
      v56,
      (__int64)DEVPKEY_Device_DriverExtendedInfs,
      0,
      0LL,
      0,
      0);
  }
  if ( !a3 || *(_DWORD *)(a3 + 108) == -1 )
  {
    if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(size_t *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(v10 + 8),
        1u,
        v9,
        v56,
        (__int64)&DEVPKEY_Device_MatchingDeviceId,
        0,
        0LL,
        0,
        0);
      PiDevCfgSetObjectProperty(
        *(size_t *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(v10 + 8),
        1u,
        v9,
        v68,
        (__int64)&DEVPKEY_Device_DriverRank,
        0,
        0LL,
        0,
        0);
    }
  }
  else
  {
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(size_t *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(v10 + 8),
                            1u,
                            v9,
                            v56,
                            (__int64)&DEVPKEY_Device_MatchingDeviceId,
                            18,
                            *(const wchar_t **)(a3 + 80),
                            (unsigned int)*(unsigned __int16 *)(a3 + 72) + 2,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
    DriverConfiguration = PiDevCfgSetObjectProperty(
                            *(size_t *)&PiPnpRtlCtx,
                            (_DWORD *)a2,
                            *(const WCHAR **)(v10 + 8),
                            1u,
                            v9,
                            v61,
                            (__int64)&DEVPKEY_Device_DriverRank,
                            7,
                            (const wchar_t *)(a3 + 108),
                            4u,
                            0);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
  }
  if ( v73 )
  {
    PiDevCfgSetObjectProperty(
      *(size_t *)&PiPnpRtlCtx,
      (_DWORD *)a2,
      *(const WCHAR **)(v10 + 8),
      1u,
      v9,
      v56,
      (__int64)DEVPKEY_Device_InstallFlags,
      0,
      0LL,
      0,
      0);
  }
  if ( a3 )
  {
    v24 = v88;
    *v88 = v7;
    if ( (*(_DWORD *)(a3 + 184) & 8) != 0 && (PiDevCfgFlags & 2) != 0 )
    {
      *v24 = v7 | 0x400;
    }
    DriverConfiguration = PiDevCfgConfigureDeviceDriver(*(__int64 *)v79, a2, a3, (__int64 *)((char *)&v71 + 2), &v72);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
    *v24 |= *(_DWORD *)((char *)&v71 + 2);
    *v89 |= v72;
    for ( i = *(_QWORD *)(a3 + 208); i != a3 + 208; i = *(_QWORD *)i )
    {
      if ( (*(_DWORD *)(i + 184) & 1) != 0 )
      {
        DriverConfiguration = PiDevCfgConfigureDeviceDriver(*(__int64 *)v79, a2, i, (__int64 *)((char *)&v71 + 2), &v72);
        if ( DriverConfiguration < 0 )
        {
          goto LABEL_146;
        }
        *v88 |= *(_DWORD *)((char *)&v71 + 2);
        *v89 |= v72;
      }
    }
    DriverConfiguration = PiDevCfgConfigureDeviceLocation(*(__int64 *)v79, a2, (__int64 *)((char *)&v71 + 2), &v72);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
    v26 = v88;
    v27 = v89;
    *v88 |= *(_DWORD *)((char *)&v71 + 2);
    *v27 |= v72;
  }
  else
  {
    v28 = *(_QWORD *)v79;
    v26 = v88;
    if ( (*(_DWORD *)(*(_QWORD *)v79 + 560LL) & 0x100) != 0 )
    {
      v27 = v89;
      *v88 = 0;
      goto LABEL_117;
    }
    *v88 = 64;
    PnpDeleteDeviceInterfaces((unsigned __int16 *)v10);
    v27 = v89;
  }
  v28 = *(_QWORD *)v79;
LABEL_117:
  if ( v77 && !InitIsWinPEMode && (unsigned int)PipIsDevNodeDNStarted(v28) )
  {
    *v27 |= 0x10u;
  }
  if ( (v73 & 2) != 0 )
  {
    *v27 |= 0x20u;
  }
  if ( BYTE1(v71) )
  {
    *v27 |= 1u;
  }
  if ( KeyHandle )
  {
    DriverConfiguration = PiDevCfgConfigureDeviceKeys(v28, a2, KeyHandle, -1, (__int64 *)((char *)&v71 + 2), &v72);
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
    *v26 |= *(_DWORD *)((char *)&v71 + 2);
    *v27 |= v72;
  }
  if ( (*v27 & 2) == 0 && v96 && Handle )
  {
    DriverConfiguration = PiDevCfgGetDeviceClassConfigFlags(
                            (__int64)v96,
                            (__int64)Handle,
                            (__int64 *)((char *)&v71 + 2));
    if ( DriverConfiguration < 0 )
    {
      goto LABEL_146;
    }
    *v26 |= *(_DWORD *)((char *)&v71 + 2);
  }
  if ( a3 )
  {
    v29 = *(UNICODE_STRING *)(a3 + 408);
  }
  else
  {
    v29 = *(UNICODE_STRING *)&PiDevCfgEmptyString;
  }
  v30 = *(const WCHAR **)(v10 + 8);
  String2 = v29;
  DriverConfiguration = PiDevCfgSetObjectProperty(
                          *(size_t *)&PiPnpRtlCtx,
                          (_DWORD *)a2,
                          v30,
                          1u,
                          v9,
                          v56,
                          (__int64)&DEVPKEY_Device_ConfigurationId,
                          18,
                          v29.Buffer,
                          (unsigned int)v29.Length + 2,
                          0);
  if ( DriverConfiguration >= 0 )
  {
    if ( v106.Buffer )
    {
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(size_t *)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              *(const WCHAR **)(v10 + 8),
                              1u,
                              v9,
                              v62,
                              (__int64)&DEVPKEY_Device_ExtendedConfigurationIds,
                              8210,
                              v106.Buffer,
                              v106.Length,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_146;
      }
    }
    else if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(size_t *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(v10 + 8),
        1u,
        v9,
        v62,
        (__int64)&DEVPKEY_Device_ExtendedConfigurationIds,
        0,
        0LL,
        0,
        0);
    }
    if ( a3 && (v31 = *(const wchar_t **)(a3 + 136)) != 0LL )
    {
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(size_t *)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              *(const WCHAR **)(v10 + 8),
                              1u,
                              v9,
                              v62,
                              (__int64)DEVPKEY_Device_MatchingTargetComputerId,
                              18,
                              v31,
                              (unsigned int)*(unsigned __int16 *)(a3 + 128) + 2,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_146;
      }
    }
    else if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(size_t *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(v10 + 8),
        1u,
        v9,
        v62,
        (__int64)DEVPKEY_Device_MatchingTargetComputerId,
        0,
        0LL,
        0,
        0);
    }
    if ( (v78 & 0x80u) != 0 )
    {
      v52 = *(const WCHAR **)(v10 + 8);
      BYTE6(v71) = -1;
      DriverConfiguration = PiDevCfgSetObjectProperty(
                              *(size_t *)&PiPnpRtlCtx,
                              (_DWORD *)a2,
                              v52,
                              1u,
                              v9,
                              v62,
                              (__int64)DEVPKEY_Device_DriverInGroup,
                              17,
                              (const wchar_t *)&v71 + 3,
                              1u,
                              0);
      if ( DriverConfiguration < 0 )
      {
        goto LABEL_146;
      }
    }
    else if ( (*(_DWORD *)a2 & 1) == 0 )
    {
      PiDevCfgSetObjectProperty(
        *(size_t *)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(const WCHAR **)(v10 + 8),
        1u,
        v9,
        v62,
        (__int64)DEVPKEY_Device_DriverInGroup,
        0,
        0LL,
        0,
        0);
    }
    if ( v92.Buffer && v92.Length )
    {
      PipHardwareConfigActivateService(v92.Buffer);
    }
    v32 = SourceString;
    if ( SourceString )
    {
      while ( *v32 )
      {
        PipHardwareConfigActivateService(v32);
        if ( !PnpBootMode && (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
        {
          PiDevCfgMakeServiceBootStart(v32);
        }
        v53 = -1LL;
        do
        {
          ++v53;
        }
        while ( v32[v53] );
        v32 += v53 + 1;
      }
    }
    v33 = Buffer;
    if ( Buffer )
    {
      while ( *v33 )
      {
        PipHardwareConfigActivateService(v33);
        if ( !PnpBootMode && (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
        {
          PiDevCfgMakeServiceBootStart(v33);
        }
        v54 = -1LL;
        do
        {
          ++v54;
        }
        while ( v33[v54] );
        v33 += v54 + 1;
      }
    }
  }
LABEL_146:
  RtlFreeUnicodeString(&v82);
  RtlFreeUnicodeString(&v84);
  RtlFreeUnicodeString(&DestinationString);
  RtlFreeUnicodeString(&v92);
  RtlFreeUnicodeString(&v99);
  RtlFreeUnicodeString(&v100);
  RtlFreeUnicodeString(&v101);
  RtlFreeUnicodeString(&v102);
  RtlFreeUnicodeString(&v105);
  RtlFreeUnicodeString(&v106);
  RtlFreeUnicodeString(&v103);
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&String1);
  RtlFreeUnicodeString(&v91);
  if ( v107.Buffer )
  {
    ExFreePoolWithTag(v107.Buffer, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)DriverConfiguration;
}
