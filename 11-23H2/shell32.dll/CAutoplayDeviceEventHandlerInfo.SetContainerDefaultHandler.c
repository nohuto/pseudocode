/*
 * XREFs of ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ
 *     __security_check_cookie
 *     _DevicePathsFromContainerIDEx
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::SetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        struct IAutoplayHandler *a3)
{
  int v5; // r14d
  int AutoplayHandlerList; // edi
  __int64 v7; // rdx
  int v8; // r12d
  HDPA v9; // rbx
  bool i; // sf
  int v11; // eax
  CAutoplayDeviceHandler *v12; // rax
  const wchar_t **v13; // rsi
  char *Ptr; // rax
  unsigned int j; // r12d
  int v17; // [rsp+30h] [rbp-40h]
  HDPA hdpa; // [rsp+38h] [rbp-38h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-28h] BYREF
  struct IAutoplayHandlerList *v21; // [rsp+50h] [rbp-20h] BYREF
  struct _FILETIME v22; // [rsp+58h] [rbp-18h] BYREF
  int v23; // [rsp+60h] [rbp-10h] BYREF

  v5 = 0;
  AutoplayHandlerList = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoAutoplayfornonVolume) )
  {
    if ( a3 )
    {
      AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPCWCH *))(*(_QWORD *)a3 + 32LL))(
                              a3,
                              &lpString2);
      if ( AutoplayHandlerList < 0 )
      {
        return (unsigned int)AutoplayHandlerList;
      }
    }
    else
    {
      lpString2 = 0LL;
    }
    hdpa = 0LL;
    AutoplayHandlerList = DevicePathsFromContainerIDEx((__int64)a2, v7, &hdpa);
    v8 = 0;
    v9 = hdpa;
    for ( i = AutoplayHandlerList < 0; ; i = AutoplayHandlerList < 0 )
    {
      v17 = v8;
      if ( i || v5 )
      {
        break;
      }
      v11 = v9 ? *(_DWORD *)v9 : 0;
      if ( v8 >= v11 )
      {
        break;
      }
      v12 = (CAutoplayDeviceHandler *)operator new(0x260uLL);
      v22 = (struct _FILETIME)v12;
      if ( !v12 || (v13 = (const wchar_t **)CAutoplayDeviceHandler::CAutoplayDeviceHandler(v12)) == 0LL )
      {
        AutoplayHandlerList = -2147024882;
        break;
      }
      AutoplayHandlerList = 0;
      Ptr = (char *)DPA_GetPtr(v9, v8);
      if ( (int)CAutoplayDeviceHandler::Initialize((CAutoplayDeviceHandler *)v13, Ptr) >= 0 )
      {
        if ( lpString2 )
        {
          v21 = 0LL;
          v22 = 0LL;
          AutoplayHandlerList = CAutoplayDeviceHandler::_GetAutoplayHandlerList(
                                  (CAutoplayDeviceHandler *)v13,
                                  1,
                                  &v22,
                                  &v21);
          if ( AutoplayHandlerList >= 0 )
          {
            AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v21 + 24LL))(
                                    v21,
                                    &v23);
            for ( j = 0; AutoplayHandlerList >= 0; ++j )
            {
              if ( (int)j >= v23 )
              {
                break;
              }
              v22 = 0LL;
              AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct _FILETIME *))(*(_QWORD *)v21 + 32LL))(
                                      v21,
                                      j,
                                      &v22);
              if ( AutoplayHandlerList >= 0 )
              {
                AutoplayHandlerList = (*(__int64 (__fastcall **)(struct _FILETIME, LPCWCH *))(**(_QWORD **)&v22 + 32LL))(
                                        v22,
                                        &lpString1);
                if ( AutoplayHandlerList >= 0 )
                {
                  if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                  {
                    AutoplayHandlerList = _SetDefaultHandler(1, v13[2], (wchar_t *)lpString2, 0LL);
                    if ( AutoplayHandlerList >= 0 )
                    {
                      v5 = 1;
                    }
                  }
                  CoTaskMemFree((LPVOID)lpString1);
                }
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
            }
            v8 = v17;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
        }
        else
        {
          AutoplayHandlerList = _SetDefaultHandler(1, v13[2], 0LL, 0LL);
        }
      }
      CAutoplayDeviceHandler::Release((CAutoplayDeviceHandler *)v13);
      ++v8;
    }
    CoTaskMemFree((LPVOID)lpString2);
    if ( v9 )
    {
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
    }
    if ( AutoplayHandlerList >= 0 && a3 && !v5 )
    {
      return (unsigned int)-2147023728;
    }
  }
  return (unsigned int)AutoplayHandlerList;
}
