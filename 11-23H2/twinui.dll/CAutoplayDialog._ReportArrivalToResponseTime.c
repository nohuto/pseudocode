/*
 * XREFs of ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0qzzzz_EventWriteTransfer
 */

void __fastcall CAutoplayDialog::_ReportArrivalToResponseTime(CAutoplayDialog *this, __int64 a2, __int64 a3)
{
  bool v3; // zf
  CAutoplayDialog *v4; // rsi
  unsigned __int64 v5; // r14
  HSTRING v6; // rbx
  char v7; // r15
  HSTRING v8; // r12
  HSTRING v9; // r13
  HSTRING v10; // rdi
  __int64 v11; // rax
  _QWORD *ThreadLocalStoragePointer; // rax
  int ObjectProperties; // r15d
  __int64 v14; // rax
  _FILETIME v15; // rsi
  unsigned __int64 v16; // r14
  int v17; // eax
  HSTRING v18; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v20; // r8d
  _FILETIME v21; // r14
  unsigned __int64 v22; // r15
  unsigned int v23; // ebx
  int v24; // edx
  __int64 v25; // rdx
  _EVENT_DATA_DESCRIPTOR *v26; // rdx
  __int64 v27; // rdx
  const unsigned __int16 *v28; // rdx
  int v29; // eax
  __int64 v30; // rdx
  _FILETIME *v31; // rdx
  __int64 v32; // rdx
  unsigned __int64 *v33; // rdx
  ULONGLONG v34; // rax
  int v35; // r15d
  __int64 Property; // rax
  const unsigned __int16 *v37; // rdx
  __int64 v38; // rax
  const unsigned __int16 *v39; // rdx
  __int64 v40; // rax
  const unsigned __int16 *v41; // rdx
  __int64 v42; // rax
  const unsigned __int16 *v43; // rdx
  _WORD *v44; // rax
  _WORD *v45; // rax
  unsigned __int64 v46; // rdx
  const WCHAR *v47; // rax
  const WCHAR *v48; // rax
  _WORD *v49; // rax
  _WORD *v50; // rax
  int v51; // eax
  const EVENT_DESCRIPTOR *v52; // rdx
  const wchar_t *v53; // r15
  const wchar_t *v54; // r14
  const wchar_t *v55; // rsi
  const wchar_t *v56; // rax
  __int64 v57; // rcx
  const EVENT_DESCRIPTOR *v58; // rdx
  int v59; // eax
  char v60; // [rsp+48h] [rbp-C0h]
  unsigned int v61; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int64 v62; // [rsp+50h] [rbp-B8h]
  __int64 v63; // [rsp+58h] [rbp-B0h] BYREF
  int v64; // [rsp+60h] [rbp-A8h]
  unsigned int v65; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v66; // [rsp+68h] [rbp-A0h]
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v68; // [rsp+78h] [rbp-90h]
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-88h] BYREF
  HSTRING v70; // [rsp+88h] [rbp-80h] BYREF
  HSTRING v71; // [rsp+90h] [rbp-78h] BYREF
  CAutoplayDialog *v72; // [rsp+98h] [rbp-70h]
  __int64 v73; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v74; // [rsp+A8h] [rbp-60h]
  GUID *rguid; // [rsp+B0h] [rbp-58h]
  HSTRING v76; // [rsp+B8h] [rbp-50h] BYREF
  HSTRING v77; // [rsp+C0h] [rbp-48h] BYREF
  HSTRING v78; // [rsp+C8h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v79; // [rsp+D0h] [rbp-38h] BYREF
  OLECHAR sz[40]; // [rsp+E8h] [rbp-20h] BYREF

  v3 = (*((_BYTE *)this + 328) & 0x40) == 0;
  v4 = this;
  v72 = this;
  if ( !v3 )
  {
    return;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_Calculate_Response_Time_Start,
      a3,
      1u,
      &v79);
  }
  rguid = (GUID *)((char *)v4 + 112);
  LODWORD(v5) = 0;
  v6 = 0LL;
  v7 = 0;
  v62 = 0LL;
  v8 = 0LL;
  v70 = 0LL;
  v9 = 0LL;
  v60 = 0;
  v10 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v11 = sguidMachineContainerID - *((_QWORD *)v4 + 14);
  if ( sguidMachineContainerID == *((_QWORD *)v4 + 14) )
  {
    v11 = -1LL - *((_QWORD *)v4 + 15);
  }
  if ( v11 )
  {
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v71 = 0LL;
    v74 = ThreadLocalStoragePointer[tls_index];
    if ( dword_180555618 > *(_DWORD *)(v74 + 4) )
    {
      Init_thread_header(&dword_180555618);
      if ( dword_180555618 == -1 )
      {
        *(DEVPROPKEY *)byte_180554440 = DEVPKEY_Device_InstanceId;
        dword_180554454 = 0;
        qword_180554458 = 0LL;
        Init_thread_footer(&dword_180555618);
      }
    }
    ObjectProperties = DevGetObjectProperties(
                         1LL,
                         *((_QWORD *)v4 + 2),
                         0LL,
                         1LL,
                         (__int64)byte_180554440,
                         (__int64)&v61,
                         (__int64)&v63);
    if ( ObjectProperties >= 0 )
    {
      if ( v61 != 1 || *(_DWORD *)(v63 + 16) != 256 )
      {
        goto LABEL_20;
      }
      v14 = *(_QWORD *)v63 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
      if ( *(_QWORD *)v63 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
      {
        v14 = *(_QWORD *)(v63 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
      }
      if ( !v14 && *(_DWORD *)(v63 + 32) == 18 )
      {
        if ( *(_QWORD *)(v63 + 40) )
        {
          ObjectProperties = Windows::Internal::String::_InitializeHelper(&v71, *(const unsigned __int16 **)(v63 + 40));
          DevFreeObjectProperties(v61, v63);
          goto LABEL_22;
        }
        ObjectProperties = -2147467261;
      }
      else
      {
LABEL_20:
        ObjectProperties = -2147418113;
      }
      DevFreeObjectProperties(v61, v63);
    }
LABEL_22:
    SystemTimeAsFileTime = 0LL;
    v15 = 0LL;
    v68 = 0LL;
    v16 = 0LL;
    if ( ObjectProperties >= 0 )
    {
      string = 0LL;
      v17 = Windows::Internal::String::Initialize(&string, &v71);
      v18 = string;
      if ( v17 >= 0 )
      {
        LODWORD(v66) = 0;
        do
        {
          if ( dword_18055561C > *(_DWORD *)(v74 + 4) )
          {
            Init_thread_header(&dword_18055561C);
            if ( dword_18055561C == -1 )
            {
              *(DEVPROPKEY *)byte_1805543C0 = DEVPKEY_Device_ContainerId;
              *(DEVPROPKEY *)byte_1805543E0 = DEVPKEY_Device_Parent;
              dword_1805543D4 = 0;
              qword_1805543D8 = 0LL;
              *(DEVPROPKEY *)byte_180554400 = DEVPKEY_Device_LastArrivalDate;
              dword_1805543F4 = 0;
              qword_1805543F8 = 0LL;
              dword_180554414 = 0;
              qword_180554418 = 0LL;
              dword_180554434 = 0;
              qword_180554438 = 0LL;
              *(DEVPROPKEY *)byte_180554420 = DEVPKEY_Device_FirstInstallDate;
              Init_thread_footer(&dword_18055561C);
            }
          }
          StringRawBuffer = WindowsGetStringRawBuffer(v18, 0LL);
          v64 = DevGetObjectProperties(
                  3LL,
                  (__int64)StringRawBuffer,
                  0LL,
                  4LL,
                  (__int64)byte_1805543C0,
                  (__int64)&v65,
                  (__int64)&v73);
          if ( v64 < 0 )
          {
            v16 = v68;
            goto LABEL_91;
          }
          v20 = v65;
          v21 = 0LL;
          v22 = 0LL;
          if ( v65 == 4 )
          {
            v23 = 0;
            do
            {
              v24 = *(_DWORD *)(v73 + 48LL * v23 + 16);
              switch ( v24 )
              {
                case 2:
                  v25 = *(_QWORD *)(v73 + 48LL * v23) - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
                  if ( !v25 )
                  {
                    v25 = *(_QWORD *)(v73 + 48LL * v23 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
                  }
                  if ( !v25 )
                  {
                    v26 = *(_EVENT_DATA_DESCRIPTOR **)(v73 + 48LL * v23 + 40);
                    if ( v26 )
                    {
                      if ( *(_DWORD *)(v73 + 48LL * v23 + 32) == 13 )
                      {
                        v79 = *v26;
                      }
                    }
                  }
                  break;
                case 8:
                  v27 = *(_QWORD *)(v73 + 48LL * v23) - *(_QWORD *)&DEVPKEY_Device_Parent.fmtid.Data1;
                  if ( !v27 )
                  {
                    v27 = *(_QWORD *)(v73 + 48LL * v23 + 8) - *(_QWORD *)DEVPKEY_Device_Parent.fmtid.Data4;
                  }
                  if ( !v27 )
                  {
                    v28 = *(const unsigned __int16 **)(v73 + 48LL * v23 + 40);
                    if ( v28 )
                    {
                      if ( *(_DWORD *)(v73 + 48LL * v23 + 32) == 18 )
                      {
                        v29 = Windows::Internal::String::_InitializeHelper(&string, v28);
                        v20 = v65;
                        v64 = v29;
                      }
                    }
                  }
                  break;
                case 102:
                  v30 = *(_QWORD *)(v73 + 48LL * v23) - *(_QWORD *)&DEVPKEY_Device_LastArrivalDate.fmtid.Data1;
                  if ( !v30 )
                  {
                    v30 = *(_QWORD *)(v73 + 48LL * v23 + 8) - *(_QWORD *)DEVPKEY_Device_LastArrivalDate.fmtid.Data4;
                  }
                  if ( !v30 )
                  {
                    v31 = *(_FILETIME **)(v73 + 48LL * v23 + 40);
                    if ( v31 )
                    {
                      if ( *(_DWORD *)(v73 + 48LL * v23 + 32) == 16 )
                      {
                        v21 = *v31;
                      }
                    }
                  }
                  break;
                case 101:
                  v32 = *(_QWORD *)(v73 + 48LL * v23) - *(_QWORD *)&DEVPKEY_Device_FirstInstallDate.fmtid.Data1;
                  if ( !v32 )
                  {
                    v32 = *(_QWORD *)(v73 + 48LL * v23 + 8) - *(_QWORD *)DEVPKEY_Device_FirstInstallDate.fmtid.Data4;
                  }
                  if ( !v32 )
                  {
                    v33 = *(unsigned __int64 **)(v73 + 48LL * v23 + 40);
                    if ( v33 )
                    {
                      if ( *(_DWORD *)(v73 + 48LL * v23 + 32) == 16 )
                      {
                        v22 = *v33;
                      }
                    }
                  }
                  break;
              }
              ++v23;
            }
            while ( v23 < v20 );
            v18 = string;
          }
          else
          {
            v64 = -2147418113;
          }
          v34 = v79.Ptr - *(_QWORD *)&rguid->Data1;
          if ( v79.Ptr == *(_QWORD *)&rguid->Data1 )
          {
            v34 = *(_QWORD *)&v79.Size - *(_QWORD *)rguid->Data4;
          }
          if ( v34 )
          {
            v16 = v68;
            v35 = 1;
            LODWORD(v66) = 1;
          }
          else
          {
            v15 = v21;
            SystemTimeAsFileTime = v21;
            v16 = v22;
            v68 = v22;
            v35 = v66;
          }
          DevFreeObjectProperties(v20, v73);
          if ( v64 < 0 )
          {
            goto LABEL_91;
          }
        }
        while ( !v35 );
        if ( dword_180555620 > *(_DWORD *)(v74 + 4) )
        {
          Init_thread_header(&dword_180555620);
          if ( dword_180555620 == -1 )
          {
            *(DEVPROPKEY *)byte_180554340 = DEVPKEY_Device_HardwareIds;
            *(DEVPROPKEY *)byte_180554360 = DEVPKEY_DeviceContainer_Manufacturer;
            dword_180554354 = 0;
            qword_180554358 = 0LL;
            *(DEVPROPKEY *)byte_180554380 = DEVPKEY_DeviceContainer_ModelName;
            dword_180554374 = 0;
            qword_180554378 = 0LL;
            dword_180554394 = 0;
            qword_180554398 = 0LL;
            dword_1805543B4 = 0;
            qword_1805543B8 = 0LL;
            *(DEVPROPKEY *)byte_1805543A0 = DEVPKEY_DeviceContainer_PrimaryCategory;
            Init_thread_footer(&dword_180555620);
          }
        }
        StringFromGUID2(rguid, sz, 39);
        if ( (int)DevGetObjectProperties(
                    2LL,
                    (__int64)sz,
                    0LL,
                    4LL,
                    (__int64)byte_180554340,
                    (__int64)&v61,
                    (__int64)&v63) >= 0 )
        {
          Property = DevFindProperty((__int64)&DEVPKEY_Device_HardwareIds, 0LL, 0LL, v61, v63);
          if ( Property )
          {
            if ( *(_DWORD *)(Property + 32) == 8210 )
            {
              v37 = *(const unsigned __int16 **)(Property + 40);
              if ( v37 )
              {
                Windows::Internal::String::_InitializeHelper(&v76, v37);
                v8 = v76;
              }
            }
          }
          v38 = DevFindProperty((__int64)&DEVPKEY_DeviceContainer_Manufacturer, 0LL, 0LL, v61, v63);
          if ( v38 )
          {
            if ( *(_DWORD *)(v38 + 32) == 18 )
            {
              v39 = *(const unsigned __int16 **)(v38 + 40);
              if ( v39 )
              {
                Windows::Internal::String::_InitializeHelper(&v77, v39);
                v9 = v77;
              }
            }
          }
          v40 = DevFindProperty((__int64)&DEVPKEY_DeviceContainer_ModelName, 0LL, 0LL, v61, v63);
          if ( v40 )
          {
            if ( *(_DWORD *)(v40 + 32) == 18 )
            {
              v41 = *(const unsigned __int16 **)(v40 + 40);
              if ( v41 )
              {
                Windows::Internal::String::_InitializeHelper(&v70, v41);
              }
            }
          }
          v42 = DevFindProperty((__int64)&DEVPKEY_DeviceContainer_PrimaryCategory, 0LL, 0LL, v61, v63);
          if ( v42 )
          {
            if ( *(_DWORD *)(v42 + 32) == 18 )
            {
              v43 = *(const unsigned __int16 **)(v42 + 40);
              if ( v43 )
              {
                Windows::Internal::String::_InitializeHelper(&v78, v43);
                v10 = v78;
              }
            }
          }
          DevFreeObjectProperties(v61, v63);
        }
      }
LABEL_91:
      if ( v18 )
      {
        WindowsDeleteString(v18);
      }
      if ( v15.dwLowDateTime || SystemTimeAsFileTime.dwHighDateTime )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( (_DWORD)v16 || HIDWORD(v68) )
        {
          if ( (v44 = (_WORD *)*((_QWORD *)v72 + 42)) != 0LL && *v44
            || (v45 = (_WORD *)*((_QWORD *)v72 + 54)) != 0LL && *v45 )
          {
            v46 = 20000000LL;
          }
          else
          {
            v46 = 50000000LL;
          }
          if ( *(_QWORD *)&v15 < v16 || *(_QWORD *)&v15 - v16 < v46 )
          {
            v60 = 1;
          }
        }
        v6 = v70;
        v5 = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v15) / 0x2710uLL;
        v62 = v5;
        goto LABEL_109;
      }
      v6 = v70;
    }
    LODWORD(v5) = v62;
LABEL_109:
    if ( v71 )
    {
      WindowsDeleteString(v71);
    }
    v7 = v60;
    v4 = v72;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_Calculate_Response_Time_Stop,
      a3,
      1u,
      &v79);
  }
  v47 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v47, L"Computer", 8) )
  {
    goto LABEL_144;
  }
  v48 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v48, L"Storage.Optical", 15) )
  {
    goto LABEL_144;
  }
  v49 = (_WORD *)*((_QWORD *)v4 + 42);
  if ( !v49 || !*v49 )
  {
    v50 = (_WORD *)*((_QWORD *)v4 + 54);
    if ( !v50 || !*v50 )
    {
      v59 = *((_DWORD *)v4 + 83);
      if ( v7 )
      {
        if ( v59 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          {
            goto LABEL_144;
          }
          v53 = WindowsGetStringRawBuffer(v10, 0LL);
          v54 = WindowsGetStringRawBuffer(v6, 0LL);
          v55 = WindowsGetStringRawBuffer(v9, 0LL);
          v56 = WindowsGetStringRawBuffer(v8, 0LL);
          v58 = (const EVENT_DESCRIPTOR *)&AutoPlay_Device_FirstConnect_ToDefaultLaunch;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          {
            goto LABEL_144;
          }
          v53 = WindowsGetStringRawBuffer(v10, 0LL);
          v54 = WindowsGetStringRawBuffer(v6, 0LL);
          v55 = WindowsGetStringRawBuffer(v9, 0LL);
          v56 = WindowsGetStringRawBuffer(v8, 0LL);
          v58 = (const EVENT_DESCRIPTOR *)&AutoPlay_Device_FirstConnect_ToUI;
        }
      }
      else if ( v59 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        {
          goto LABEL_144;
        }
        v53 = WindowsGetStringRawBuffer(v10, 0LL);
        v54 = WindowsGetStringRawBuffer(v6, 0LL);
        v55 = WindowsGetStringRawBuffer(v9, 0LL);
        v56 = WindowsGetStringRawBuffer(v8, 0LL);
        v58 = (const EVENT_DESCRIPTOR *)&AutoPlay_Device_NthConnect_ToDefaultLaunch;
      }
      else
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        {
          goto LABEL_144;
        }
        v53 = WindowsGetStringRawBuffer(v10, 0LL);
        v54 = WindowsGetStringRawBuffer(v6, 0LL);
        v55 = WindowsGetStringRawBuffer(v9, 0LL);
        v56 = WindowsGetStringRawBuffer(v8, 0LL);
        v58 = (const EVENT_DESCRIPTOR *)&AutoPlay_Device_NthConnect_ToUI;
      }
      goto LABEL_143;
    }
  }
  v51 = *((_DWORD *)v4 + 83);
  if ( !v7 )
  {
    if ( v51 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
      {
        goto LABEL_144;
      }
      v53 = WindowsGetStringRawBuffer(v10, 0LL);
      v54 = WindowsGetStringRawBuffer(v6, 0LL);
      v55 = WindowsGetStringRawBuffer(v9, 0LL);
      v56 = WindowsGetStringRawBuffer(v8, 0LL);
      v58 = (const EVENT_DESCRIPTOR *)&AutoPlay_Volume_NthConnect_ToDefaultLaunch;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
      {
        goto LABEL_144;
      }
      v53 = WindowsGetStringRawBuffer(v10, 0LL);
      v54 = WindowsGetStringRawBuffer(v6, 0LL);
      v55 = WindowsGetStringRawBuffer(v9, 0LL);
      v56 = WindowsGetStringRawBuffer(v8, 0LL);
      v58 = (const EVENT_DESCRIPTOR *)&AutoPlay_Volume_NthConnect_ToUI;
    }
LABEL_143:
    McTemplateU0qzzzz_EventWriteTransfer(v57, v58, v62, v56, v55, v54, v53);
    goto LABEL_144;
  }
  if ( !v51 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
    {
      goto LABEL_144;
    }
    v52 = (const EVENT_DESCRIPTOR *)&AutoPlay_Volume_FirstConnect_ToUI;
    goto LABEL_124;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
  {
    v52 = (const EVENT_DESCRIPTOR *)&AutoPlay_Volume_FirstConnect_ToDefaultLaunch;
LABEL_124:
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v52, (unsigned int)v5);
  }
LABEL_144:
  if ( v10 )
  {
    WindowsDeleteString(v10);
  }
  if ( v6 )
  {
    WindowsDeleteString(v6);
  }
  if ( v9 )
  {
    WindowsDeleteString(v9);
  }
  if ( v8 )
  {
    WindowsDeleteString(v8);
  }
}
