/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1803BB1A0
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803B6160 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803B66B0 (-GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803B7510 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803B7640 (-GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x1803B9B50 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x180234EC8 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x1803B7BB8 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x1803B97D0 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x1803BA238 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x1803BA4E0 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z @ 0x1803BBA60 (-_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x1803BBF5C (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z @ 0x1803BCB7C (-_IsEventHandlerInList@@YAHPEBGAEBV-$CDPACoTaskMem@G@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAutoplayDeviceHandler::_GetAutoplayHandlerList(
        CAutoplayDeviceHandler *this,
        int a2,
        struct _FILETIME *a3,
        struct IAutoplayHandlerList **a4)
{
  HRESULT v7; // r14d
  unsigned __int16 *v8; // rdi
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // r12
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int16 *v14; // rcx
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rax
  _DWORD *v17; // rax
  __int64 v18; // rax
  _DWORD *v19; // rax
  _DWORD *v20; // rax
  int *v21; // rax
  int v22; // r8d
  int v23; // r8d
  int v24; // r10d
  int v25; // r9d
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v32; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v33[24]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v34; // [rsp+98h] [rbp-68h]
  __int128 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  char v37[26]; // [rsp+C0h] [rbp-40h] BYREF
  OLECHAR sz[43]; // [rsp+DAh] [rbp-26h] BYREF
  unsigned __int16 v39[264]; // [rsp+130h] [rbp+30h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (unsigned __int16 *)operator new(0x20uLL);
  v30 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = &CAutoplayHandlerList::`vftable';
    *((_DWORD *)v8 + 2) = 1;
    *((_QWORD *)v8 + 2) = 0LL;
    v7 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v8);
    if ( v7 < 0 )
    {
LABEL_62:
      CAutoplayHandlerList::Release((CAutoplayHandlerList *)v8);
      return (unsigned int)v7;
    }
    v9 = (const unsigned __int16 *)*((_QWORD *)this + 73);
    v10 = v9;
    if ( !*((_DWORD *)this + 144) )
      v10 = (const unsigned __int16 *)((char *)this + 48);
    if ( *((_DWORD *)this + 143) )
    {
      *(DEVPROPKEY *)v33 = DEVPKEY_DeviceContainer_ExperienceId;
      *(_DWORD *)&v33[20] = 0;
      *(_QWORD *)&v34 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v9, 4LL) >= 0 )
      {
        v11 = v29;
        if ( (_DWORD)pv == 1 && *(_DWORD *)(v29 + 16) == 89 )
        {
          v12 = *(_QWORD *)v29 - *(_QWORD *)&DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data1;
          if ( *(_QWORD *)v29 == *(_QWORD *)&DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data1 )
            v12 = *(_QWORD *)(v29 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_ExperienceId.fmtid.Data4;
          if ( !v12 && *(_DWORD *)(v29 + 32) == 13 )
          {
            memset_0(v37, 0, 0x68uLL);
            v13 = 52LL;
            v14 = (unsigned __int16 *)v37;
            do
            {
              if ( v13 == -2147483594 )
                break;
              v15 = *(unsigned __int16 *)((char *)v14 + (char *)L"ExperienceID:" - v37);
              if ( !v15 )
                break;
              *v14++ = v15;
              --v13;
            }
            while ( v13 );
            v16 = v14 - 1;
            if ( v13 )
              v16 = v14;
            *v16 = 0;
            if ( v13 && StringFromGUID2(*(const GUID *const *)(v11 + 40), sz, 39) >= 0 )
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, v37, v10, 0, a2, a3);
          }
        }
        DevFreeObjectProperties((unsigned int)pv);
      }
    }
    if ( *((_DWORD *)this + 142) )
    {
      _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, *((char **)this + 5), v10, 0, a2, a3);
LABEL_46:
      _AddHandlerToList((struct CAutoplayHandlerList *)v8, L"MSTakeNoAction", v10, 0, a2, a3, 0LL);
      if ( a2 )
        _AddHandlerToList((struct CAutoplayHandlerList *)v8, L"MSPromptEachTime", v10, 0, a2, a3, 0LL);
      if ( (int)_GetRecommendedApp(*((const unsigned __int16 **)this + 73), &v30) >= 0 )
      {
        _AddHandlerToList((struct CAutoplayHandlerList *)v8, v30, v10, 0, a2, a3, 0LL);
        CoTaskMemFree(v30);
      }
      v7 = QISearch(v8, &stru_18062F118, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)a4);
      if ( v7 >= 0 && !a2 )
      {
        v19 = (_DWORD *)*((_QWORD *)this + 74);
        if ( !v19 || !*v19 )
        {
          v20 = (_DWORD *)*((_QWORD *)this + 75);
          if ( !v20 || !*v20 )
          {
            v21 = (int *)*((_QWORD *)v8 + 2);
            if ( v21 )
              v22 = *v21;
            else
              v22 = 0;
            if ( v22 > 0 || *((_DWORD *)v8 + 7) )
            {
              *(_DWORD *)v33 = 0;
              *(_OWORD *)&v33[8] = 0LL;
              v34 = 0LL;
              v35 = 0LL;
              v36 = 0LL;
              WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)v33, (const unsigned __int16 *)this + 24);
              LODWORD(v34) = v23;
              *(_DWORD *)&v33[16] = 1;
              LODWORD(v35) = v24;
              DWORD2(v34) = 1;
              LODWORD(v36) = v25;
              DWORD2(v35) = 1;
              WinSqmAddToStream(0LL, 5131LL, 4LL, v33);
            }
          }
        }
      }
      goto LABEL_62;
    }
    v30 = 0LL;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac) >= 0 )
    {
      v29 = 0LL;
      v31 = 0LL;
      if ( (int)StringCchPrintfW(v39, 260LL, L"%s\\EventHandlers\\DeviceArrival", *((_QWORD *)this + 2), &v30) >= 0
        && (*(int (__fastcall **)(unsigned __int16 *, unsigned __int16 *, __int64 *))(*(_QWORD *)v30 + 80LL))(
             v30,
             v39,
             &v29) >= 0
        && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 24LL))(v29, &v31) >= 0 )
      {
        v32 = 0LL;
        CAutoplayDeviceHandler::_GetInterfaceGUID(this, &v32);
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v31 + 24LL))(v31, 1LL, &pv) )
        {
          v17 = (_DWORD *)*((_QWORD *)this + 74);
          if ( (!v17 || !*v17 || (unsigned int)_IsEventHandlerInList((LPCWCH)pv))
            && !(unsigned int)_IsEventHandlerInList((LPCWCH)pv) )
          {
            if ( a2
              || (*(int (__fastcall **)(__int64, _QWORD, LPVOID, _BYTE *))(*(_QWORD *)v29 + 48LL))(v29, 0LL, pv, v33) < 0 )
            {
              *(GUID *)v33 = GUID_NULL;
LABEL_42:
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, (char *)pv, v10, 0, a2, a3);
              goto LABEL_43;
            }
            v18 = *(_QWORD *)&v32.Data1 - *(_QWORD *)v33;
            if ( *(_QWORD *)&v32.Data1 == *(_QWORD *)v33 )
              v18 = *(_QWORD *)v32.Data4 - *(_QWORD *)&v33[8];
            if ( !v18 )
              goto LABEL_42;
          }
LABEL_43:
          CoTaskMemFree(pv);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v31);
      ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>(&v29);
    }
    ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v30);
    goto LABEL_46;
  }
  return (unsigned int)v7;
}
