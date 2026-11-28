/*
 * XREFs of ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x18043A980
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x180436024 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180436D70 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180438580 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x18043A560 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     _DevicePathsFromContainerIDEx @ 0x18043B79C (_DevicePathsFromContainerIDEx.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18043BF94 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x18043DB54 (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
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
  CAutoplayDeviceHandler *v13; // rsi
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
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    if ( a3 )
    {
      AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPCWCH *))(*(_QWORD *)a3 + 32LL))(
                              a3,
                              &lpString2);
      if ( AutoplayHandlerList < 0 )
        return (unsigned int)AutoplayHandlerList;
    }
    else
    {
      lpString2 = 0LL;
    }
    hdpa = 0LL;
    AutoplayHandlerList = DevicePathsFromContainerIDEx(a2, v7, &hdpa);
    v8 = 0;
    v9 = hdpa;
    for ( i = AutoplayHandlerList < 0; ; i = AutoplayHandlerList < 0 )
    {
      v17 = v8;
      if ( i || v5 )
        break;
      v11 = v9 ? *(_DWORD *)v9 : 0;
      if ( v8 >= v11 )
        break;
      v12 = (CAutoplayDeviceHandler *)operator new(0x260uLL);
      v22 = (struct _FILETIME)v12;
      if ( !v12 || (v13 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v12)) == 0LL )
      {
        AutoplayHandlerList = -2147024882;
        break;
      }
      AutoplayHandlerList = 0;
      Ptr = (char *)DPA_GetPtr(v9, v8);
      if ( (int)CAutoplayDeviceHandler::Initialize(v13, Ptr) >= 0 )
      {
        if ( lpString2 )
        {
          v21 = 0LL;
          v22 = 0LL;
          AutoplayHandlerList = CAutoplayDeviceHandler::_GetAutoplayHandlerList(v13, 1, &v22, &v21);
          if ( AutoplayHandlerList >= 0 )
          {
            AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v21 + 24LL))(
                                    v21,
                                    &v23);
            for ( j = 0; AutoplayHandlerList >= 0; ++j )
            {
              if ( (int)j >= v23 )
                break;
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
                    AutoplayHandlerList = _SetDefaultHandler(1LL, *((_QWORD *)v13 + 2), lpString2);
                    if ( AutoplayHandlerList >= 0 )
                      v5 = 1;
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
          AutoplayHandlerList = _SetDefaultHandler(1LL, *((_QWORD *)v13 + 2), 0LL);
        }
      }
      CAutoplayDeviceHandler::Release(v13);
      ++v8;
    }
    CoTaskMemFree((LPVOID)lpString2);
    if ( v9 )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
    if ( AutoplayHandlerList >= 0 && a3 && !v5 )
      return (unsigned int)-2147023728;
  }
  return (unsigned int)AutoplayHandlerList;
}
