/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z
 *     ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z
 *     ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     memset_0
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
  __int64 v9; // rdx
  const unsigned __int16 *v10; // r12
  _QWORD *v11; // r14
  __int64 v12; // rdx
  unsigned __int16 *v13; // rcx
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax
  _DWORD *v16; // rax
  _DWORD *v17; // rax
  _DWORD *v18; // rax
  int *v19; // rax
  int v20; // r8d
  int v21; // r8d
  int v22; // r10d
  int v23; // r9d
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v27; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v30; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v31[24]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v32; // [rsp+98h] [rbp-68h]
  __int128 v33; // [rsp+A8h] [rbp-58h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  char v35[26]; // [rsp+C0h] [rbp-40h] BYREF
  OLECHAR sz[43]; // [rsp+DAh] [rbp-26h] BYREF
  unsigned __int16 v37[264]; // [rsp+130h] [rbp+30h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (unsigned __int16 *)operator new(0x20uLL);
  v28 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = &CAutoplayHandlerList::`vftable';
    *((_DWORD *)v8 + 2) = 1;
    *((_QWORD *)v8 + 2) = 0LL;
    v7 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v8);
    if ( v7 < 0 )
    {
LABEL_59:
      CAutoplayHandlerList::Release((CAutoplayHandlerList *)v8);
      return (unsigned int)v7;
    }
    v9 = *((_QWORD *)this + 73);
    v10 = (const unsigned __int16 *)v9;
    if ( !*((_DWORD *)this + 144) )
    {
      v10 = (const unsigned __int16 *)((char *)this + 48);
    }
    if ( *((_DWORD *)this + 143) )
    {
      *(DEVPROPKEY *)v31 = DEVPKEY_DeviceContainer_ExperienceId;
      *(_DWORD *)&v31[20] = 0;
      *(_QWORD *)&v32 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v9, 4LL, 1LL, (__int64)v31, (__int64)&pv, (__int64)&v27) >= 0 )
      {
        v11 = v27;
        if ( (_DWORD)pv == 1
          && *((_DWORD *)v27 + 4) == 89
          && IsEqualGUID(v27, &DEVPKEY_DeviceContainer_ExperienceId)
          && *((_DWORD *)v11 + 8) == 13 )
        {
          memset_0(v35, 0, 0x68uLL);
          v12 = 52LL;
          v13 = (unsigned __int16 *)v35;
          do
          {
            if ( v12 == -2147483594 )
            {
              break;
            }
            v14 = *(unsigned __int16 *)((char *)v13 + (char *)L"ExperienceID:" - v35);
            if ( !v14 )
            {
              break;
            }
            *v13++ = v14;
            --v12;
          }
          while ( v12 );
          v15 = v13 - 1;
          if ( v12 )
          {
            v15 = v13;
          }
          *v15 = 0;
          if ( v12 )
          {
            if ( StringFromGUID2((const GUID *const)v11[5], sz, 39) >= 0 )
            {
              _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, v35, v10, 0, a2, a3);
            }
            v11 = v27;
          }
        }
        DevFreeObjectProperties((unsigned int)pv, (__int64)v11);
      }
    }
    if ( *((_DWORD *)this + 142) )
    {
      _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, *((char **)this + 5), v10, 0, a2, a3);
LABEL_43:
      _AddHandlerToList((struct CAutoplayHandlerList *)v8, L"MSTakeNoAction", v10, 0, a2, a3, 0LL);
      if ( a2 )
      {
        _AddHandlerToList((struct CAutoplayHandlerList *)v8, L"MSPromptEachTime", v10, 0, a2, a3, 0LL);
      }
      if ( (int)_GetRecommendedApp(*((const unsigned __int16 **)this + 73), (char **)&v28) >= 0 )
      {
        _AddHandlerToList((struct CAutoplayHandlerList *)v8, v28, v10, 0, a2, a3, 0LL);
        CoTaskMemFree(v28);
      }
      v7 = QISearch(v8, &stru_1806E15B8, &GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)a4);
      if ( v7 >= 0 && !a2 )
      {
        v17 = (_DWORD *)*((_QWORD *)this + 74);
        if ( !v17 || !*v17 )
        {
          v18 = (_DWORD *)*((_QWORD *)this + 75);
          if ( !v18 || !*v18 )
          {
            v19 = (int *)*((_QWORD *)v8 + 2);
            if ( v19 )
            {
              v20 = *v19;
            }
            else
            {
              v20 = 0;
            }
            if ( v20 > 0 || *((_DWORD *)v8 + 7) )
            {
              *(_DWORD *)v31 = 0;
              *(_OWORD *)&v31[8] = 0LL;
              v32 = 0LL;
              v33 = 0LL;
              v34 = 0LL;
              WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)v31, (const unsigned __int16 *)this + 24);
              LODWORD(v32) = v21;
              *(_DWORD *)&v31[16] = 1;
              LODWORD(v33) = v22;
              DWORD2(v32) = 1;
              LODWORD(v34) = v23;
              DWORD2(v33) = 1;
              WinSqmAddToStream(0LL, 5131LL, 4LL, (__int64)v31);
            }
          }
        }
      }
      goto LABEL_59;
    }
    v28 = 0LL;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                (__int64)&v28) >= 0 )
    {
      v27 = 0LL;
      v29 = 0LL;
      if ( (int)StringCchPrintfW(v37, 260LL, L"%s\\EventHandlers\\DeviceArrival", *((_QWORD *)this + 2)) >= 0
        && (*(int (__fastcall **)(unsigned __int16 *, unsigned __int16 *, _QWORD **))(*(_QWORD *)v28 + 80LL))(
             v28,
             v37,
             &v27) >= 0
        && (*(int (__fastcall **)(_QWORD *, __int64 *))(*v27 + 24LL))(v27, &v29) >= 0 )
      {
        v30 = 0LL;
        CAutoplayDeviceHandler::_GetInterfaceGUID(this, &v30);
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v29 + 24LL))(v29, 1LL, &pv) )
        {
          v16 = (_DWORD *)*((_QWORD *)this + 74);
          if ( (!v16 || !*v16 || (unsigned int)_IsEventHandlerInList((LPCWCH)pv, (struct _DPA **)this + 74))
            && !(unsigned int)_IsEventHandlerInList((LPCWCH)pv, (struct _DPA **)this + 75) )
          {
            if ( a2 || (*(int (__fastcall **)(_QWORD *, _QWORD, LPVOID, _BYTE *))(*v27 + 48LL))(v27, 0LL, pv, v31) < 0 )
            {
              *(GUID *)v31 = GUID_NULL;
            }
            else if ( !IsEqualGUID(&v30, v31) )
            {
              goto LABEL_40;
            }
            _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, (char *)pv, v10, 0, a2, a3);
          }
LABEL_40:
          CoTaskMemFree(pv);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v29);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v27);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v28);
    goto LABEL_43;
  }
  return (unsigned int)v7;
}
