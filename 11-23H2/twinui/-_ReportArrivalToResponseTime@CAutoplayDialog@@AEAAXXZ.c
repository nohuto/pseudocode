/*
 * XREFs of ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801A26CC
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801A10C0 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801A3720 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180013FDC (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18009C5A0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C610 (_Init_thread_header.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18018E788 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180191DF0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     McTemplateU0qzzzz_EventWriteTransfer @ 0x1801A3D48 (McTemplateU0qzzzz_EventWriteTransfer.c)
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
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  _FILETIME v18; // rsi
  unsigned __int64 v19; // r14
  int v20; // eax
  HSTRING v21; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v23; // r8d
  _FILETIME v24; // r14
  unsigned __int64 v25; // r15
  unsigned int v26; // ebx
  int v27; // edx
  __int64 v28; // rdx
  __int128 *v29; // rdx
  __int64 v30; // rdx
  const WCHAR *v31; // rdx
  int v32; // eax
  __int64 v33; // rdx
  _FILETIME *v34; // rdx
  __int64 v35; // rdx
  unsigned __int64 *v36; // rdx
  __int64 v37; // rax
  int v38; // r15d
  __int64 Property; // rax
  const WCHAR *v40; // rdx
  __int64 v41; // rax
  const WCHAR *v42; // rdx
  __int64 v43; // rax
  const WCHAR *v44; // rdx
  __int64 v45; // rax
  const WCHAR *v46; // rdx
  _WORD *v47; // rax
  _WORD *v48; // rax
  unsigned __int64 v49; // rdx
  const WCHAR *v50; // rax
  const WCHAR *v51; // rax
  _WORD *v52; // rax
  _WORD *v53; // rax
  int v54; // eax
  void *v55; // rdx
  PCWSTR v56; // r15
  PCWSTR v57; // r14
  PCWSTR v58; // rsi
  unsigned int v59; // eax
  int v60; // ecx
  void *v61; // rdx
  int v62; // eax
  __int64 v63; // [rsp+30h] [rbp-D8h]
  __int64 v64; // [rsp+30h] [rbp-D8h]
  __int64 v65; // [rsp+30h] [rbp-D8h]
  __int64 v66; // [rsp+38h] [rbp-D0h]
  __int64 v67; // [rsp+38h] [rbp-D0h]
  __int64 v68; // [rsp+38h] [rbp-D0h]
  char v69; // [rsp+48h] [rbp-C0h]
  unsigned int v70; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int64 v71; // [rsp+50h] [rbp-B8h]
  __int64 v72; // [rsp+58h] [rbp-B0h] BYREF
  int v73; // [rsp+60h] [rbp-A8h]
  unsigned int v74; // [rsp+64h] [rbp-A4h]
  __int64 v75; // [rsp+68h] [rbp-A0h]
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v77; // [rsp+78h] [rbp-90h]
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-88h] BYREF
  HSTRING v79; // [rsp+88h] [rbp-80h] BYREF
  HSTRING v80; // [rsp+90h] [rbp-78h] BYREF
  CAutoplayDialog *v81; // [rsp+98h] [rbp-70h]
  __int64 v82; // [rsp+A0h] [rbp-68h]
  __int64 v83; // [rsp+A8h] [rbp-60h]
  GUID *rguid; // [rsp+B0h] [rbp-58h]
  HSTRING v85; // [rsp+B8h] [rbp-50h] BYREF
  HSTRING v86; // [rsp+C0h] [rbp-48h] BYREF
  HSTRING v87; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v88; // [rsp+D0h] [rbp-38h] BYREF
  OLECHAR sz[40]; // [rsp+E8h] [rbp-20h] BYREF

  v3 = (*((_BYTE *)this + 328) & 0x40) == 0;
  v4 = this;
  v81 = this;
  if ( !v3 )
    return;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_Calculate_Response_Time_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v88);
  rguid = (GUID *)((char *)v4 + 112);
  LODWORD(v5) = 0;
  v6 = 0LL;
  v7 = 0;
  v71 = 0LL;
  v8 = 0LL;
  v79 = 0LL;
  v9 = 0LL;
  v69 = 0;
  v10 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  v87 = 0LL;
  v11 = sguidMachineContainerID - *((_QWORD *)v4 + 14);
  if ( sguidMachineContainerID == *((_QWORD *)v4 + 14) )
    v11 = -1LL - *((_QWORD *)v4 + 15);
  if ( v11 )
  {
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v80 = 0LL;
    v83 = ThreadLocalStoragePointer[tls_index];
    if ( dword_180555618 > *(_DWORD *)(v83 + 4) )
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
    ObjectProperties = DevGetObjectProperties(1LL, *((_QWORD *)v4 + 2), 0LL, 1LL);
    if ( ObjectProperties >= 0 )
    {
      v14 = v70;
      v15 = v72;
      if ( v70 != 1 || *(_DWORD *)(v72 + 16) != 256 )
        goto LABEL_20;
      v16 = *(_QWORD *)v72 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
      if ( *(_QWORD *)v72 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
        v16 = *(_QWORD *)(v72 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
      if ( !v16 && *(_DWORD *)(v72 + 32) == 18 )
      {
        if ( *(_QWORD *)(v72 + 40) )
        {
          v17 = Windows::Internal::String::_InitializeHelper(&v80, *(const WCHAR **)(v72 + 40));
          v15 = v72;
          ObjectProperties = v17;
          v14 = v70;
        }
        else
        {
          ObjectProperties = -2147467261;
        }
      }
      else
      {
LABEL_20:
        ObjectProperties = -2147418113;
      }
      DevFreeObjectProperties(v14, v15);
    }
    SystemTimeAsFileTime = 0LL;
    v18 = 0LL;
    v77 = 0LL;
    v19 = 0LL;
    if ( ObjectProperties >= 0 )
    {
      string = 0LL;
      v20 = Windows::Internal::String::Initialize(&string, &v80);
      v21 = string;
      if ( v20 >= 0 )
      {
        LODWORD(v75) = 0;
        do
        {
          if ( dword_18055561C > *(_DWORD *)(v83 + 4) )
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
          StringRawBuffer = WindowsGetStringRawBuffer(v21, 0LL);
          v73 = DevGetObjectProperties(3LL, StringRawBuffer, 0LL, 4LL);
          if ( v73 < 0 )
          {
            v19 = v77;
            goto LABEL_91;
          }
          v23 = v74;
          v24 = 0LL;
          v25 = 0LL;
          if ( v74 == 4 )
          {
            v26 = 0;
            do
            {
              v27 = *(_DWORD *)(v82 + 48LL * v26 + 16);
              switch ( v27 )
              {
                case 2:
                  v28 = *(_QWORD *)(v82 + 48LL * v26) - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
                  if ( !v28 )
                    v28 = *(_QWORD *)(v82 + 48LL * v26 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
                  if ( !v28 )
                  {
                    v29 = *(__int128 **)(v82 + 48LL * v26 + 40);
                    if ( v29 )
                    {
                      if ( *(_DWORD *)(v82 + 48LL * v26 + 32) == 13 )
                        v88 = *v29;
                    }
                  }
                  break;
                case 8:
                  v30 = *(_QWORD *)(v82 + 48LL * v26) - *(_QWORD *)&DEVPKEY_Device_Parent.fmtid.Data1;
                  if ( !v30 )
                    v30 = *(_QWORD *)(v82 + 48LL * v26 + 8) - *(_QWORD *)DEVPKEY_Device_Parent.fmtid.Data4;
                  if ( !v30 )
                  {
                    v31 = *(const WCHAR **)(v82 + 48LL * v26 + 40);
                    if ( v31 )
                    {
                      if ( *(_DWORD *)(v82 + 48LL * v26 + 32) == 18 )
                      {
                        v32 = Windows::Internal::String::_InitializeHelper(&string, v31);
                        v23 = v74;
                        v73 = v32;
                      }
                    }
                  }
                  break;
                case 102:
                  v33 = *(_QWORD *)(v82 + 48LL * v26) - *(_QWORD *)&DEVPKEY_Device_LastArrivalDate.fmtid.Data1;
                  if ( !v33 )
                    v33 = *(_QWORD *)(v82 + 48LL * v26 + 8) - *(_QWORD *)DEVPKEY_Device_LastArrivalDate.fmtid.Data4;
                  if ( !v33 )
                  {
                    v34 = *(_FILETIME **)(v82 + 48LL * v26 + 40);
                    if ( v34 )
                    {
                      if ( *(_DWORD *)(v82 + 48LL * v26 + 32) == 16 )
                        v24 = *v34;
                    }
                  }
                  break;
                case 101:
                  v35 = *(_QWORD *)(v82 + 48LL * v26) - *(_QWORD *)&DEVPKEY_Device_FirstInstallDate.fmtid.Data1;
                  if ( !v35 )
                    v35 = *(_QWORD *)(v82 + 48LL * v26 + 8) - *(_QWORD *)DEVPKEY_Device_FirstInstallDate.fmtid.Data4;
                  if ( !v35 )
                  {
                    v36 = *(unsigned __int64 **)(v82 + 48LL * v26 + 40);
                    if ( v36 )
                    {
                      if ( *(_DWORD *)(v82 + 48LL * v26 + 32) == 16 )
                        v25 = *v36;
                    }
                  }
                  break;
              }
              ++v26;
            }
            while ( v26 < v23 );
            v21 = string;
          }
          else
          {
            v73 = -2147418113;
          }
          v37 = v88 - *(_QWORD *)&rguid->Data1;
          if ( (_QWORD)v88 == *(_QWORD *)&rguid->Data1 )
            v37 = *((_QWORD *)&v88 + 1) - *(_QWORD *)rguid->Data4;
          if ( v37 )
          {
            v19 = v77;
            v38 = 1;
            LODWORD(v75) = 1;
          }
          else
          {
            v18 = v24;
            SystemTimeAsFileTime = v24;
            v19 = v25;
            v77 = v25;
            v38 = v75;
          }
          DevFreeObjectProperties(v23, v82);
          if ( v73 < 0 )
            goto LABEL_91;
        }
        while ( !v38 );
        if ( dword_180555620 > *(_DWORD *)(v83 + 4) )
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
        if ( (int)DevGetObjectProperties(2LL, sz, 0LL, 4LL) >= 0 )
        {
          Property = DevFindProperty(&DEVPKEY_Device_HardwareIds, 0LL, 0LL, v70, v72, &v70, &v72);
          if ( Property )
          {
            if ( *(_DWORD *)(Property + 32) == 8210 )
            {
              v40 = *(const WCHAR **)(Property + 40);
              if ( v40 )
              {
                Windows::Internal::String::_InitializeHelper(&v85, v40);
                v8 = v85;
              }
            }
          }
          v41 = DevFindProperty(&DEVPKEY_DeviceContainer_Manufacturer, 0LL, 0LL, v70, v72, v63, v66);
          if ( v41 )
          {
            if ( *(_DWORD *)(v41 + 32) == 18 )
            {
              v42 = *(const WCHAR **)(v41 + 40);
              if ( v42 )
              {
                Windows::Internal::String::_InitializeHelper(&v86, v42);
                v9 = v86;
              }
            }
          }
          v43 = DevFindProperty(&DEVPKEY_DeviceContainer_ModelName, 0LL, 0LL, v70, v72, v64, v67);
          if ( v43 )
          {
            if ( *(_DWORD *)(v43 + 32) == 18 )
            {
              v44 = *(const WCHAR **)(v43 + 40);
              if ( v44 )
                Windows::Internal::String::_InitializeHelper(&v79, v44);
            }
          }
          v45 = DevFindProperty(&DEVPKEY_DeviceContainer_PrimaryCategory, 0LL, 0LL, v70, v72, v65, v68);
          if ( v45 )
          {
            if ( *(_DWORD *)(v45 + 32) == 18 )
            {
              v46 = *(const WCHAR **)(v45 + 40);
              if ( v46 )
              {
                Windows::Internal::String::_InitializeHelper(&v87, v46);
                v10 = v87;
              }
            }
          }
          DevFreeObjectProperties(v70, v72);
        }
      }
LABEL_91:
      if ( v21 )
        WindowsDeleteString(v21);
      if ( v18.dwLowDateTime || SystemTimeAsFileTime.dwHighDateTime )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( (_DWORD)v19 || HIDWORD(v77) )
        {
          if ( (v47 = (_WORD *)*((_QWORD *)v81 + 42)) != 0LL && *v47
            || (v48 = (_WORD *)*((_QWORD *)v81 + 54)) != 0LL && *v48 )
          {
            v49 = 20000000LL;
          }
          else
          {
            v49 = 50000000LL;
          }
          if ( *(_QWORD *)&v18 < v19 || *(_QWORD *)&v18 - v19 < v49 )
            v69 = 1;
        }
        v6 = v79;
        v5 = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v18) / 0x2710uLL;
        v71 = v5;
        goto LABEL_109;
      }
      v6 = v79;
    }
    LODWORD(v5) = v71;
LABEL_109:
    if ( v80 )
      WindowsDeleteString(v80);
    v7 = v69;
    v4 = v81;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_Calculate_Response_Time_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v88);
  v50 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v50, L"Computer", 8) )
    goto LABEL_144;
  v51 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v51, L"Storage.Optical", 15) )
    goto LABEL_144;
  v52 = (_WORD *)*((_QWORD *)v4 + 42);
  if ( !v52 || !*v52 )
  {
    v53 = (_WORD *)*((_QWORD *)v4 + 54);
    if ( !v53 || !*v53 )
    {
      v62 = *((_DWORD *)v4 + 83);
      if ( v7 )
      {
        if ( v62 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
            goto LABEL_144;
          v56 = WindowsGetStringRawBuffer(v10, 0LL);
          v57 = WindowsGetStringRawBuffer(v6, 0LL);
          v58 = WindowsGetStringRawBuffer(v9, 0LL);
          v59 = (unsigned int)WindowsGetStringRawBuffer(v8, 0LL);
          v61 = &AutoPlay_Device_FirstConnect_ToDefaultLaunch;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
            goto LABEL_144;
          v56 = WindowsGetStringRawBuffer(v10, 0LL);
          v57 = WindowsGetStringRawBuffer(v6, 0LL);
          v58 = WindowsGetStringRawBuffer(v9, 0LL);
          v59 = (unsigned int)WindowsGetStringRawBuffer(v8, 0LL);
          v61 = &AutoPlay_Device_FirstConnect_ToUI;
        }
      }
      else if ( v62 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          goto LABEL_144;
        v56 = WindowsGetStringRawBuffer(v10, 0LL);
        v57 = WindowsGetStringRawBuffer(v6, 0LL);
        v58 = WindowsGetStringRawBuffer(v9, 0LL);
        v59 = (unsigned int)WindowsGetStringRawBuffer(v8, 0LL);
        v61 = &AutoPlay_Device_NthConnect_ToDefaultLaunch;
      }
      else
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          goto LABEL_144;
        v56 = WindowsGetStringRawBuffer(v10, 0LL);
        v57 = WindowsGetStringRawBuffer(v6, 0LL);
        v58 = WindowsGetStringRawBuffer(v9, 0LL);
        v59 = (unsigned int)WindowsGetStringRawBuffer(v8, 0LL);
        v61 = &AutoPlay_Device_NthConnect_ToUI;
      }
      goto LABEL_143;
    }
  }
  v54 = *((_DWORD *)v4 + 83);
  if ( !v7 )
  {
    if ( v54 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        goto LABEL_144;
      v56 = WindowsGetStringRawBuffer(v10, 0LL);
      v57 = WindowsGetStringRawBuffer(v6, 0LL);
      v58 = WindowsGetStringRawBuffer(v9, 0LL);
      v59 = (unsigned int)WindowsGetStringRawBuffer(v8, 0LL);
      v61 = &AutoPlay_Volume_NthConnect_ToDefaultLaunch;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        goto LABEL_144;
      v56 = WindowsGetStringRawBuffer(v10, 0LL);
      v57 = WindowsGetStringRawBuffer(v6, 0LL);
      v58 = WindowsGetStringRawBuffer(v9, 0LL);
      v59 = (unsigned int)WindowsGetStringRawBuffer(v8, 0LL);
      v61 = &AutoPlay_Volume_NthConnect_ToUI;
    }
LABEL_143:
    McTemplateU0qzzzz_EventWriteTransfer(v60, (_DWORD)v61, v71, v59, (__int64)v58, (__int64)v57, (__int64)v56);
    goto LABEL_144;
  }
  if ( !v54 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
      goto LABEL_144;
    v55 = &AutoPlay_Volume_FirstConnect_ToUI;
    goto LABEL_124;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
  {
    v55 = &AutoPlay_Volume_FirstConnect_ToDefaultLaunch;
LABEL_124:
    McTemplateU0q_EventWriteTransfer((__int64)&MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v55, (unsigned int)v5);
  }
LABEL_144:
  if ( v10 )
    WindowsDeleteString(v10);
  if ( v6 )
    WindowsDeleteString(v6);
  if ( v9 )
    WindowsDeleteString(v9);
  if ( v8 )
    WindowsDeleteString(v8);
}
