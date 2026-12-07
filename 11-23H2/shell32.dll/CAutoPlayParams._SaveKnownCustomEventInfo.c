/*
 * XREFs of ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     IsEqualGUID
 *     memset_0
 *     RegGetValueString
 *     WPP_SF_
 */

void __fastcall __noreturn CAutoPlayParams::_SaveKnownCustomEventInfo(
        CAutoPlayParams *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  _QWORD *v5; // r8
  CLSID *v6; // rax
  CAutoPlayParams *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  _QWORD *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  const WCHAR *v15; // r8
  unsigned __int64 v16; // r9
  char **p_lpData; // rax
  __int64 v18; // r8
  BYTE *v19; // r14
  BYTE *v20; // rsi
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  int v29; // eax
  LSTATUS v30; // eax
  signed int v31; // ebx
  __int64 v32; // rax
  LSTATUS v33; // eax
  signed int v34; // ebx
  __int64 v35; // rbx
  unsigned __int64 v36; // rbx
  unsigned __int16 *v37; // r15
  const BYTE *v38; // rcx
  __int64 v39; // rax
  LSTATUS v40; // eax
  signed int v41; // ebx
  __int64 v42; // rax
  LSTATUS v43; // eax
  signed int v44; // ebx
  int dwOptions; // [rsp+20h] [rbp-E0h]
  BYTE *lpData; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v48; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v49; // [rsp+68h] [rbp-98h] BYREF
  int v50; // [rsp+78h] [rbp-88h]
  int v51; // [rsp+7Ch] [rbp-84h]
  __int64 v52; // [rsp+80h] [rbp-80h]
  unsigned int v53; // [rsp+88h] [rbp-78h] BYREF
  CLSID pclsid; // [rsp+90h] [rbp-70h] BYREF
  DEVPROPKEY v55; // [rsp+A0h] [rbp-60h] BYREF
  int v56; // [rsp+B4h] [rbp-4Ch]
  __int64 v57; // [rsp+B8h] [rbp-48h]
  DEVPROPKEY v58; // [rsp+C0h] [rbp-40h]
  int v59; // [rsp+D4h] [rbp-2Ch]
  __int64 v60; // [rsp+D8h] [rbp-28h]
  OLECHAR v61[40]; // [rsp+E0h] [rbp-20h] BYREF
  OLECHAR sz[40]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD SubKey[10]; // [rsp+180h] [rbp+80h] BYREF
  int v64; // [rsp+220h] [rbp+120h]
  _BYTE v65[364]; // [rsp+224h] [rbp+124h] BYREF

  pclsid = GUID_NULL;
  StringFromGUID2(a2, sz, 39);
  v50 = 1;
  v51 = 1;
  v52 = 0LL;
  v49 = DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid;
  if ( (int)DevGetObjectProperties(1LL, (__int64)a3, 0LL, 1LL, (__int64)&v49, (__int64)&v53, (__int64)&v48) >= 0 )
  {
    v5 = v48;
    if ( v53 == 1
      && *((_DWORD *)v48 + 4) == 1
      && IsEqualGUID(v48, &DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid)
      && *((_DWORD *)v5 + 8) == 13 )
    {
      if ( *((_DWORD *)v5 + 9) )
      {
        v6 = (CLSID *)v5[5];
        if ( v6 )
        {
          pclsid = *v6;
        }
      }
    }
    DevFreeObjectProperties(v53, (__int64)v5);
  }
  if ( !IsEqualGUID(&pclsid, &GUID_NULL)
    || ((int)CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer(v7, sz, (char *)v61) < 0
      ? (v8 = CoCreateGuid(&pclsid))
      : (v8 = CLSIDFromString(v61, &pclsid)),
        v8 >= 0
     && (*(_QWORD *)&v58.fmtid.Data1 = 0x100000000DLL,
         *(_QWORD *)v58.fmtid.Data4 = &pclsid,
         v55.pid = 1,
         v55.fmtid = (DEVPROPGUID)DEVPKEY_DeviceInterface_AutoPlay_CustomEventGuid,
         v56 = 1,
         v57 = 0LL,
         (int)DevSetObjectProperties(1LL, (__int64)a3, 1LL, (__int64)&v55) >= 0)) )
  {
    StringFromGUID2(&pclsid, v61, 39);
    v55 = DEVPKEY_NAME;
    v58 = DEVPKEY_DeviceContainer_Icon;
    v56 = 0;
    v57 = 0LL;
    v59 = 0;
    v60 = 0LL;
    if ( (int)DevGetObjectProperties(2LL, (__int64)sz, 0LL, 2LL, (__int64)&v55, (__int64)&v53, (__int64)&v48) < 0 )
    {
      goto LABEL_72;
    }
    if ( v53 == 2 )
    {
      lpData = 0LL;
      v9 = 0;
      hKey = 0LL;
      v10 = -1LL;
      while ( 1 )
      {
        v11 = &v48[6 * v9];
        if ( *((_DWORD *)v11 + 4) == 10 )
        {
          if ( !IsEqualGUID(&v48[6 * v9], &DEVPKEY_NAME) )
          {
            goto LABEL_32;
          }
          v15 = *(const WCHAR **)(v14 + 40);
          if ( !v15 )
          {
            goto LABEL_32;
          }
          v16 = -1LL;
          do
          {
            ++v16;
          }
          while ( v15[v16] );
          p_lpData = (char **)&lpData;
        }
        else
        {
          if ( *((_DWORD *)v11 + 4) != 57 )
          {
            goto LABEL_32;
          }
          if ( !IsEqualGUID(&v48[6 * v9], &DEVPKEY_DeviceContainer_Icon) )
          {
            goto LABEL_32;
          }
          v15 = *(const WCHAR **)(v18 + 40);
          if ( !v15 )
          {
            goto LABEL_32;
          }
          v16 = -1LL;
          do
          {
            ++v16;
          }
          while ( v15[v16] );
          p_lpData = (char **)&hKey;
        }
        _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v15, v16, dwOptions, p_lpData);
LABEL_32:
        if ( ++v9 >= v53 )
        {
          v19 = lpData;
          v20 = (BYTE *)hKey;
          if ( lpData && hKey )
          {
            v21 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[0] = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            v22 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[1] = v21;
            v23 = *(_OWORD *)L"ws\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[2] = v22;
            v24 = *(_OWORD *)L"ntVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[3] = v23;
            v25 = *(_OWORD *)L"n\\Explorer\\AutoplayHandlers\\KnownDevices\\";
            SubKey[4] = v24;
            v26 = *(_OWORD *)L"er\\AutoplayHandlers\\KnownDevices\\";
            SubKey[5] = v25;
            v27 = *(_OWORD *)L"ers\\KnownDevices\\";
            SubKey[6] = v26;
            SubKey[7] = *(_OWORD *)L"layHandlers\\KnownDevices\\";
            v28 = *(_OWORD *)L"nDevices\\";
            v29 = *(_DWORD *)L"\\";
            SubKey[8] = v27;
            SubKey[9] = v28;
            v64 = v29;
            memset_0(v65, 0, 0x164uLL);
            if ( (int)StringCchCatW((unsigned __int16 *)SubKey, 260LL, (char *)v61) >= 0 )
            {
              v30 = RegCreateKeyExW(HKEY_CURRENT_USER, (LPCWSTR)SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &hKey, 0LL);
              v31 = v30;
              if ( v30 > 0 )
              {
                v31 = (unsigned __int16)v30 | 0x80070000;
              }
              if ( v31 >= 0 )
              {
                v32 = -1LL;
                do
                {
                  ++v32;
                }
                while ( sz[v32] );
                v33 = RegSetValueExW(hKey, L"ContainerID", 0, 1u, (const BYTE *)sz, 2 * v32 + 2);
                v34 = v33;
                if ( v33 > 0 )
                {
                  v34 = (unsigned __int16)v33 | 0x80070000;
                }
                if ( v34 >= 0 )
                {
                  v35 = -1LL;
                  do
                  {
                    ++v35;
                  }
                  while ( *(_WORD *)(*((_QWORD *)this + 4) + 2 * v35) );
                  v36 = v35 + 1;
                  v37 = (unsigned __int16 *)operator new(saturated_mul(v36, 2uLL));
                  if ( !(unsigned int)RegGetValueString(hKey, 0LL, L"CustomEvent", v37, v36)
                    || StrCmpIW(v37, *((PCWSTR *)this + 4)) )
                  {
                    if ( (int)StringCchPrintfW(
                                (unsigned __int16 *)SubKey,
                                260LL,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                L"UserChosenExecuteHandlers",
                                v61) >= 0 )
                    {
                      RegDeleteTreeW(HKEY_CURRENT_USER, (LPCWSTR)SubKey);
                    }
                    if ( (int)StringCchPrintfW(
                                (unsigned __int16 *)SubKey,
                                260LL,
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                                L"EventHandlersDefaultSelection",
                                v61) >= 0 )
                    {
                      RegDeleteTreeW(HKEY_CURRENT_USER, (LPCWSTR)SubKey);
                    }
                  }
                  CZeroInitNew::operator delete(v37);
                  v38 = (const BYTE *)*((_QWORD *)this + 4);
                  v39 = -1LL;
                  do
                  {
                    ++v39;
                  }
                  while ( *(_WORD *)&v38[2 * v39] );
                  v40 = RegSetValueExW(hKey, L"CustomEvent", 0, 1u, v38, 2 * v39 + 2);
                  v41 = v40;
                  if ( v40 > 0 )
                  {
                    v41 = (unsigned __int16)v40 | 0x80070000;
                  }
                  if ( v41 >= 0 )
                  {
                    v42 = -1LL;
                    do
                    {
                      ++v42;
                    }
                    while ( *(_WORD *)&v19[2 * v42] );
                    v43 = RegSetValueExW(hKey, L"Label", 0, 1u, v19, 2 * v42 + 2);
                    v44 = v43;
                    if ( v43 > 0 )
                    {
                      v44 = (unsigned __int16)v43 | 0x80070000;
                    }
                    if ( v44 >= 0 )
                    {
                      do
                      {
                        ++v10;
                      }
                      while ( *(_WORD *)&v20[2 * v10] );
                      RegSetValueExW(hKey, L"Icon", 0, 2u, v20, 2 * v10 + 2);
                    }
                  }
                }
                RegCloseKey(hKey);
              }
            }
          }
          else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x10u,
              (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids);
          }
          CoTaskMemFree(v19);
          CoTaskMemFree(v20);
          goto LABEL_72;
        }
      }
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids);
    }
LABEL_72:
    if ( v48 )
    {
      DevFreeObjectProperties(v53, (__int64)v48);
    }
  }
}
