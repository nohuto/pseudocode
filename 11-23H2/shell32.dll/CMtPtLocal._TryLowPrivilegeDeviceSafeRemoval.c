/*
 * XREFs of ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z
 *     ?GetCapabilities@@YAJKPEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval(CMtPtLocal *this, HWND a2, bool *a3)
{
  __int64 v4; // r9
  WCHAR *v5; // rdx
  WCHAR v6; // ax
  WCHAR *v7; // rax
  HANDLE FileW; // r12
  signed int Error; // ebx
  HWND DeviceInfoList; // r14
  unsigned int v11; // r15d
  WCHAR *v13; // rsi
  __int64 v14; // rdi
  CONFIGRET Device_IDW; // eax
  signed int Capabilities; // eax
  LSTATUS v17; // eax
  char v18; // di
  LSTATUS ValueW; // eax
  SIZE_T uBytes; // [rsp+48h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  DWORD BytesReturned; // [rsp+58h] [rbp-A8h] BYREF
  DEVNODE pdnDevInst; // [rsp+5Ch] [rbp-A4h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v26; // [rsp+68h] [rbp-98h] BYREF
  __int64 OutBuffer; // [rsp+70h] [rbp-90h] BYREF
  int v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  int v30; // [rsp+88h] [rbp-78h]
  int v31; // [rsp+90h] [rbp-70h] BYREF
  __int128 v32; // [rsp+94h] [rbp-6Ch]
  __int64 v33; // [rsp+A4h] [rbp-5Ch]
  int v34; // [rsp+ACh] [rbp-54h]
  CLSID pclsid; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-40h] BYREF
  DEVINST dnDevInst[4]; // [rsp+D0h] [rbp-30h]
  __int128 v38; // [rsp+E0h] [rbp-20h]
  WCHAR FileName[8]; // [rsp+F0h] [rbp-10h] BYREF
  OLECHAR pvData[40]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR Buffer[200]; // [rsp+150h] [rbp+50h] BYREF

  *a3 = 0;
  v4 = 7LL;
  v5 = FileName;
  do
  {
    if ( v4 == -2147483639 )
    {
      break;
    }
    v6 = *(WCHAR *)((char *)v5 + (char *)L"\\\\.\\A:" - (char *)FileName);
    if ( !v6 )
    {
      break;
    }
    *v5++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = v5 - 1;
  if ( v4 )
  {
    v7 = v5;
  }
  *v7 = 0;
  FileName[4] = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
  FileW = CreateFileW(FileName, 0x80u, 7u, 0LL, 3u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    Error = ResultFromKnownLastError();
  }
  else
  {
    Error = 0;
  }
  OutBuffer = 0LL;
  v28 = 0;
  if ( Error < 0
    || (BytesReturned = 0, !DeviceIoControl(FileW, 0x2D1080u, 0LL, 0, &OutBuffer, 0xCu, &BytesReturned, 0LL))
    && (Error = ResultFromKnownLastError(), Error < 0) )
  {
    DeviceInfoList = a2;
    goto LABEL_26;
  }
  if ( (_DWORD)OutBuffer == 7 )
  {
    DeviceInfoList = (HWND)DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
    if ( DeviceInfoList != HWND_MESSAGE|0x2LL || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( (unsigned int)DevObjGetClassDevs(
                           (__int64)DeviceInfoList,
                           (__int64)&GUID_DEVINTERFACE_DISK,
                           0LL,
                           18LL,
                           0LL,
                           0LL) )
      {
        v11 = 0;
        while ( 1 )
        {
          v31 = 32;
          v32 = 0LL;
          v33 = 0LL;
          v34 = 0;
          if ( (unsigned int)DevObjEnumDeviceInterfaces(
                               (__int64)DeviceInfoList,
                               0LL,
                               (__int64)&GUID_DEVINTERFACE_DISK,
                               v11,
                               (__int64)&v31) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
          }
          v13 = 0LL;
          LODWORD(uBytes) = 0;
          if ( Error >= 0 )
          {
            if ( (unsigned int)DevObjGetDeviceInterfaceDetail(
                                 (__int64)DeviceInfoList,
                                 (__int64)&v31,
                                 0LL,
                                 0LL,
                                 (__int64)&uBytes,
                                 0LL)
              || ResultFromKnownLastError() != -2147024774 )
            {
              Error = -2147418113;
            }
            else
            {
              v13 = (WCHAR *)LocalAlloc(0x40u, (unsigned int)uBytes);
              Error = v13 == 0LL ? 0x8007000E : 0;
            }
          }
          v36 = 0LL;
          *(_OWORD *)dnDevInst = 0LL;
          v38 = 0LL;
          if ( Error < 0 )
          {
            goto LABEL_36;
          }
          *(_DWORD *)v13 = 8;
          LODWORD(v36) = 48;
          if ( !(unsigned int)DevObjGetDeviceInterfaceDetail(
                                (__int64)DeviceInfoList,
                                (__int64)&v31,
                                (__int64)v13,
                                (unsigned int)uBytes,
                                0LL,
                                (__int64)&v36) )
          {
            break;
          }
LABEL_37:
          v14 = (__int64)CreateFileW(v13 + 2, 0x100080u, 3u, 0LL, 3u, 0x80u, 0LL);
          if ( v14 == -1 )
          {
            Error = ResultFromKnownLastError();
          }
          else
          {
            Error = 0;
          }
LABEL_40:
          v29 = 0LL;
          v30 = 0;
          if ( Error < 0 )
          {
            goto LABEL_45;
          }
          BytesReturned = 0;
          if ( DeviceIoControl((HANDLE)v14, 0x2D1080u, 0LL, 0, &v29, 0xCu, &BytesReturned, 0LL) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
            if ( Error < 0 )
            {
              goto LABEL_45;
            }
          }
          if ( HIDWORD(v29) == HIDWORD(OutBuffer) )
          {
            CloseHandle(FileW);
            CloseHandle((HANDLE)v14);
            memset_0(Buffer, 0, sizeof(Buffer));
            Device_IDW = CM_Get_Device_IDW(dnDevInst[1], Buffer, 0xC8u, 0);
            pdnDevInst = 0;
            if ( Device_IDW )
            {
              Error = -2147467259;
              goto LABEL_51;
            }
            Error = -2147467259;
            Capabilities = CM_Locate_DevNodeW(&pdnDevInst, Buffer, 0) != 0 ? 0x80004005 : 0;
            while ( 1 )
            {
              if ( Capabilities < 0 )
              {
                goto LABEL_73;
              }
              Capabilities = GetCapabilities(pdnDevInst, &pcbData);
              if ( Capabilities < 0 )
              {
                goto LABEL_73;
              }
              if ( (pcbData & 4) != 0 )
              {
                break;
              }
              BytesReturned = 0;
              if ( CM_Get_Parent_Ex(&BytesReturned, pdnDevInst, 0, 0LL) || !BytesReturned )
              {
LABEL_51:
                Capabilities = -2147467259;
              }
              else
              {
                Capabilities = 0;
                pdnDevInst = BytesReturned;
              }
            }
            if ( !CM_Get_Device_IDW(pdnDevInst, Buffer, 0xC8u, 0) )
            {
              Error = 0;
              v17 = RegOpenKeyExW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HotPlugProvider",
                      0,
                      0x20019u,
                      &phkResult);
              if ( v17 )
              {
                v18 = 0;
                Error = v17 > 0 ? (unsigned __int16)v17 | 0x80070000 : v17;
              }
              else
              {
                v18 = 1;
                pcbData = 78;
                ValueW = RegGetValueW(phkResult, 0LL, 0LL, 2u, 0LL, pvData, &pcbData);
                if ( ValueW )
                {
                  if ( ValueW > 0 )
                  {
                    Error = (unsigned __int16)ValueW | 0x80070000;
                  }
                  else
                  {
                    Error = ValueW;
                  }
                }
              }
              if ( v18 )
              {
                RegCloseKey(phkResult);
              }
              if ( Error >= 0 )
              {
                Capabilities = CLSIDFromString(pvData, &pclsid);
LABEL_73:
                Error = Capabilities;
              }
            }
            v26 = 0LL;
            if ( Error >= 0 )
            {
              Error = _SHCoCreateInstance(&pclsid, 0LL, 1u, 1, 2u, &GUID_4d16bc13_22e4_4126_8cae_705a7a9dd787, &v26);
              if ( Error >= 0 )
              {
                *a3 = 1;
                Error = (*(__int64 (__fastcall **)(LPVOID, HWND, WCHAR *, __int64))(*(_QWORD *)v26 + 24LL))(
                          v26,
                          a2,
                          Buffer,
                          5LL);
              }
            }
            LocalFree(v13);
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v26);
            return (unsigned int)Error;
          }
LABEL_45:
          CloseHandle((HANDLE)v14);
          LocalFree(v13);
          ++v11;
LABEL_46:
          if ( Error < 0 )
          {
            goto LABEL_22;
          }
        }
        Error = ResultFromKnownLastError();
LABEL_36:
        v14 = -1LL;
        if ( Error < 0 )
        {
          goto LABEL_40;
        }
        goto LABEL_37;
      }
      Error = ResultFromKnownLastError();
    }
LABEL_26:
    v11 = 0;
    goto LABEL_46;
  }
  Error = -2147467259;
LABEL_22:
  if ( FileW != (HANDLE)-1LL )
  {
    CloseHandle(FileW);
  }
  return (unsigned int)Error;
}
