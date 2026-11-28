/*
 * XREFs of ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x1803B9B50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FB384 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x1803B5404 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x1803B7840 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1803B9730 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     _DevicePathsFromContainerIDEx @ 0x1803BA97C (_DevicePathsFromContainerIDEx.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x1803BB1A0 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x1803BCF4C (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::SetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        struct IAutoplayHandler *a3)
{
  struct IAutoplayHandler *v3; // r14
  int v5; // r12d
  int AutoplayHandlerList; // edi
  __int64 v7; // rdx
  int v8; // r13d
  HDPA v9; // rbx
  int v10; // eax
  CAutoplayDeviceHandler *v11; // rax
  CAutoplayDeviceHandler *v12; // rsi
  char *Ptr; // rax
  unsigned int i; // r15d
  HDPA hdpa; // [rsp+38h] [rbp-38h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-28h] BYREF
  struct _FILETIME v20; // [rsp+50h] [rbp-20h] BYREF
  struct IAutoplayHandlerList *v21; // [rsp+58h] [rbp-18h] BYREF
  int v22; // [rsp+60h] [rbp-10h] BYREF

  v3 = a3;
  v5 = 0;
  AutoplayHandlerList = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    if ( v3 )
    {
      AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPCWCH *))(*(_QWORD *)v3 + 32LL))(
                              v3,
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
    if ( AutoplayHandlerList >= 0 )
    {
      do
      {
        if ( v5 )
          break;
        v10 = v9 ? *(_DWORD *)v9 : 0;
        if ( v8 >= v10 )
          break;
        v11 = (CAutoplayDeviceHandler *)operator new(0x260uLL);
        v20 = (struct _FILETIME)v11;
        if ( !v11 || (v12 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v11)) == 0LL )
        {
          AutoplayHandlerList = -2147024882;
          break;
        }
        AutoplayHandlerList = 0;
        Ptr = (char *)DPA_GetPtr(v9, v8);
        if ( (int)CAutoplayDeviceHandler::Initialize(v12, Ptr) >= 0 )
        {
          if ( lpString2 )
          {
            v21 = 0LL;
            v20 = 0LL;
            AutoplayHandlerList = CAutoplayDeviceHandler::_GetAutoplayHandlerList(v12, 1, &v20, &v21);
            if ( AutoplayHandlerList >= 0 )
            {
              AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v21 + 24LL))(
                                      v21,
                                      &v22);
              for ( i = 0; AutoplayHandlerList >= 0; ++i )
              {
                if ( (int)i >= v22 )
                  break;
                v20 = 0LL;
                AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct _FILETIME *))(*(_QWORD *)v21 + 32LL))(
                                        v21,
                                        i,
                                        &v20);
                if ( AutoplayHandlerList >= 0 )
                {
                  AutoplayHandlerList = (*(__int64 (__fastcall **)(struct _FILETIME, LPCWCH *))(**(_QWORD **)&v20 + 32LL))(
                                          v20,
                                          &lpString1);
                  if ( AutoplayHandlerList >= 0 )
                  {
                    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                    {
                      AutoplayHandlerList = _SetDefaultHandler(1LL, *((_QWORD *)v12 + 2), lpString2, 0LL);
                      if ( AutoplayHandlerList >= 0 )
                        v5 = 1;
                    }
                    CoTaskMemFree((LPVOID)lpString1);
                  }
                }
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
              }
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
          }
          else
          {
            AutoplayHandlerList = _SetDefaultHandler(1LL, *((_QWORD *)v12 + 2), 0LL, 0LL);
          }
        }
        CAutoplayDeviceHandler::Release(v12);
        ++v8;
      }
      while ( AutoplayHandlerList >= 0 );
      v3 = a3;
    }
    CoTaskMemFree((LPVOID)lpString2);
    if ( v9 )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
    if ( AutoplayHandlerList >= 0 && v3 && !v5 )
      return (unsigned int)-2147023728;
  }
  return (unsigned int)AutoplayHandlerList;
}
