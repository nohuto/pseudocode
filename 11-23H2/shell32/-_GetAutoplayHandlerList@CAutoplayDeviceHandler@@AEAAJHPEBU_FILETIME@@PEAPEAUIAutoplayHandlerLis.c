/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18043BF94
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x180436DC0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 *     ?GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x180437310 (-GetConfigHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804381C0 (-GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804382F0 (-GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x18043A980 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetRecommendedApp@@YAJPEBGPEAPEAG@Z @ 0x1801C114E (-_GetRecommendedApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z @ 0x180377178 (-WinSqmCreateStringStreamEntry@@YAXPEAU_SQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x1804388F8 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x18043A600 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 *     ?_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z @ 0x18043B058 (-_AddEventHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x18043B300 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z @ 0x18043C84C (-_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z.c)
 *     ?_IsEventHandlerInList@@YAHPEBGAEBV?$CDPACoTaskMem@G@@@Z @ 0x18043D784 (-_IsEventHandlerInList@@YAHPEBGAEBV-$CDPACoTaskMem@G@@@Z.c)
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
  GUID *v11; // r14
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
  GUID *rguid1; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  GUID v30; // [rsp+68h] [rbp-98h] BYREF
  _BYTE rguid2[24]; // [rsp+80h] [rbp-80h] BYREF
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
LABEL_58:
      CAutoplayHandlerList::Release((CAutoplayHandlerList *)v8);
      return (unsigned int)v7;
    }
    v9 = (const unsigned __int16 *)*((_QWORD *)this + 73);
    v10 = v9;
    if ( !*((_DWORD *)this + 144) )
      v10 = (const unsigned __int16 *)((char *)this + 48);
    if ( *((_DWORD *)this + 143) )
    {
      *(DEVPROPKEY *)rguid2 = DEVPKEY_DeviceContainer_ExperienceId;
      *(_DWORD *)&rguid2[20] = 0;
      *(_QWORD *)&v32 = 0LL;
      if ( (int)DevGetObjectProperties(2LL, v9, 4LL) >= 0 )
      {
        v11 = rguid1;
        if ( (_DWORD)pv == 1
          && rguid1[1].Data1 == 89
          && IsEqualGUID(rguid1, &DEVPKEY_DeviceContainer_ExperienceId.fmtid)
          && rguid1[2].Data1 == 13 )
        {
          memset_0(v35, 0, 0x68uLL);
          v12 = 52LL;
          v13 = (unsigned __int16 *)v35;
          do
          {
            if ( v12 == -2147483594 )
              break;
            v14 = *(unsigned __int16 *)((char *)v13 + (char *)L"ExperienceID:" - v35);
            if ( !v14 )
              break;
            *v13++ = v14;
            --v12;
          }
          while ( v12 );
          v15 = v13 - 1;
          if ( v12 )
            v15 = v13;
          *v15 = 0;
          if ( v12 && StringFromGUID2(*(const GUID *const *)v11[2].Data4, sz, 39) >= 0 )
            _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, v35, v10, 0, a2, a3);
        }
        DevFreeObjectProperties((unsigned int)pv);
      }
    }
    if ( *((_DWORD *)this + 142) )
    {
      _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, *((char **)this + 5), v10, 0, a2, a3);
LABEL_42:
      _AddHandlerToList((struct CAutoplayHandlerList *)v8, L"MSTakeNoAction", v10, 0, a2, a3, 0LL);
      if ( a2 )
        _AddHandlerToList((struct CAutoplayHandlerList *)v8, L"MSPromptEachTime", v10, 0, a2, a3, 0LL);
      if ( _GetRecommendedApp(*((const unsigned __int16 **)this + 73), &v28) >= 0 )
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
              v20 = *v19;
            else
              v20 = 0;
            if ( v20 > 0 || *((_DWORD *)v8 + 7) )
            {
              *(_DWORD *)rguid2 = 0;
              *(_OWORD *)&rguid2[8] = 0LL;
              v32 = 0LL;
              v33 = 0LL;
              v34 = 0LL;
              WinSqmCreateStringStreamEntry((struct _SQM_STREAM_ENTRY *)rguid2, (const unsigned __int16 *)this + 24);
              LODWORD(v32) = v21;
              *(_DWORD *)&rguid2[16] = 1;
              LODWORD(v33) = v22;
              DWORD2(v32) = 1;
              LODWORD(v34) = v23;
              DWORD2(v33) = 1;
              WinSqmAddToStream(0LL, 5131LL, 4LL, rguid2);
            }
          }
        }
      }
      goto LABEL_58;
    }
    v28 = 0LL;
    if ( (int)QuerySourceCreateFromKey(
                -2147483646LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\DeviceHandlers",
                0LL,
                &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                &v28) >= 0 )
    {
      rguid1 = 0LL;
      v29 = 0LL;
      if ( (int)StringCchPrintfW(v37, 260LL, L"%s\\EventHandlers\\DeviceArrival", *((_QWORD *)this + 2)) >= 0
        && (*(int (__fastcall **)(unsigned __int16 *, unsigned __int16 *, GUID **))(*(_QWORD *)v28 + 80LL))(
             v28,
             v37,
             &rguid1) >= 0
        && (*(int (__fastcall **)(GUID *, __int64 *))(*(_QWORD *)&rguid1->Data1 + 24LL))(rguid1, &v29) >= 0 )
      {
        v30 = 0LL;
        CAutoplayDeviceHandler::_GetInterfaceGUID(this, &v30);
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v29 + 24LL))(v29, 1LL, &pv) )
        {
          v16 = (_DWORD *)*((_QWORD *)this + 74);
          if ( (!v16 || !*v16 || (unsigned int)_IsEventHandlerInList((LPCWCH)pv))
            && !(unsigned int)_IsEventHandlerInList((LPCWCH)pv) )
          {
            if ( a2
              || (*(int (__fastcall **)(GUID *, _QWORD, LPVOID, _BYTE *))(*(_QWORD *)&rguid1->Data1 + 48LL))(
                   rguid1,
                   0LL,
                   pv,
                   rguid2) < 0 )
            {
              *(GUID *)rguid2 = GUID_NULL;
            }
            else if ( !IsEqualGUID(&v30, (const GUID *)rguid2) )
            {
              goto LABEL_39;
            }
            _AddEventHandlerToList((struct CAutoplayHandlerList *)v8, (char *)pv, v10, 0, a2, a3);
          }
LABEL_39:
          CoTaskMemFree(pv);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v29);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&rguid1);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v28);
    goto LABEL_42;
  }
  return (unsigned int)v7;
}
