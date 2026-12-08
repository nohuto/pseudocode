/*
 * XREFs of ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z
 * Callers:
 *     ?GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z
 * Callees:
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ
 *     ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z
 *     __security_check_cookie
 *     _DevicePathsFromContainerIDEx
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        const unsigned __int16 **a3,
        unsigned int a4,
        const unsigned __int16 **a5,
        unsigned int a6,
        struct IAutoplayHandlerList **a7)
{
  struct IAutoplayHandlerList **v10; // rdi
  int v11; // r13d
  int AutoplayHandlerList; // r14d
  __int64 v13; // rcx
  __int64 v14; // rcx
  struct _DPA *v15; // rbx
  __int64 v16; // rdx
  struct _DPA *v17; // rsi
  HDPA v18; // rdi
  bool i; // sf
  int v20; // eax
  CAutoplayDeviceHandler *v21; // rax
  struct _DPA **v22; // r15
  unsigned int v23; // eax
  unsigned int v24; // r8d
  CAutoplayDeviceHandler *j; // r12
  char *Ptr; // rax
  struct IAutoplayHandlerList *v27; // rax
  unsigned int v28; // r13d
  int v30; // [rsp+30h] [rbp-50h]
  HDPA hdpa; // [rsp+40h] [rbp-40h] BYREF
  struct _DPA *v32; // [rsp+48h] [rbp-38h] BYREF
  struct _DPA *v33; // [rsp+50h] [rbp-30h] BYREF
  struct IAutoplayHandlerList *v34; // [rsp+58h] [rbp-28h] BYREF
  struct _FILETIME v35; // [rsp+60h] [rbp-20h] BYREF
  int v36; // [rsp+68h] [rbp-18h] BYREF

  v10 = a7;
  v11 = 0;
  *a7 = 0LL;
  AutoplayHandlerList = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoAutoplayfornonVolume) )
  {
    v33 = 0LL;
    AutoplayHandlerList = CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(
                            v13,
                            &v33,
                            (__int64)a5,
                            a6,
                            1);
    v15 = v33;
    if ( AutoplayHandlerList >= 0 )
    {
      v32 = 0LL;
      AutoplayHandlerList = CAutoplayDeviceEventHandlerInfo::_RepackageEventHandlerListAsDPA(
                              v14,
                              &v32,
                              (__int64)a3,
                              a4,
                              0);
      v17 = v32;
      if ( AutoplayHandlerList >= 0 )
      {
        hdpa = 0LL;
        AutoplayHandlerList = DevicePathsFromContainerIDEx((__int64)a2, v16, &hdpa);
        v18 = hdpa;
        for ( i = AutoplayHandlerList < 0; ; i = AutoplayHandlerList < 0 )
        {
          v30 = v11;
          if ( i )
          {
            break;
          }
          v20 = v18 ? *(_DWORD *)v18 : 0;
          if ( v11 >= v20 )
          {
            break;
          }
          v21 = (CAutoplayDeviceHandler *)operator new(0x260uLL);
          v35 = (struct _FILETIME)v21;
          if ( !v21 || (v22 = (struct _DPA **)CAutoplayDeviceHandler::CAutoplayDeviceHandler(v21)) == 0LL )
          {
            AutoplayHandlerList = -2147024882;
            break;
          }
          if ( v15 )
          {
            v23 = *(_DWORD *)v15;
          }
          else
          {
            v23 = 0;
          }
          if ( v17 )
          {
            v24 = *(_DWORD *)v17;
          }
          else
          {
            v24 = 0;
          }
          AutoplayHandlerList = CAutoplayDeviceHandler::SetInclusionExclusionLists(
                                  v22,
                                  *((const unsigned __int16 *const **)v17 + 1),
                                  v24,
                                  *((const unsigned __int16 *const **)v15 + 1),
                                  v23);
          j = (CAutoplayDeviceHandler *)v22;
          if ( AutoplayHandlerList >= 0 )
          {
            Ptr = (char *)DPA_GetPtr(v18, v11);
            if ( (int)CAutoplayDeviceHandler::Initialize((CAutoplayDeviceHandler *)v22, Ptr) >= 0 )
            {
              v34 = 0LL;
              v35 = 0LL;
              AutoplayHandlerList = CAutoplayDeviceHandler::_GetAutoplayHandlerList(
                                      (CAutoplayDeviceHandler *)v22,
                                      0,
                                      &v35,
                                      &v34);
              if ( AutoplayHandlerList >= 0 )
              {
                if ( *a7 )
                {
                  AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v34 + 24LL))(
                                          v34,
                                          &v36);
                  v28 = 0;
                  for ( j = (CAutoplayDeviceHandler *)v22; AutoplayHandlerList >= 0; ++v28 )
                  {
                    if ( (int)v28 >= v36 )
                    {
                      break;
                    }
                    v35 = 0LL;
                    AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct _FILETIME *))(*(_QWORD *)v34 + 32LL))(
                                            v34,
                                            v28,
                                            &v35);
                    if ( AutoplayHandlerList >= 0 )
                    {
                      AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, struct _FILETIME))(*(_QWORD *)*a7 + 48LL))(
                                              *a7,
                                              v35);
                    }
                    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v35);
                  }
                  v11 = v30;
                }
                else
                {
                  v27 = v34;
                  v34 = 0LL;
                  *a7 = v27;
                }
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v34);
            }
          }
          CAutoplayDeviceHandler::Release(j);
          ++v11;
        }
        if ( v18 )
        {
          CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
        }
        v10 = a7;
      }
      if ( v17 )
      {
        CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v32);
      }
      if ( AutoplayHandlerList >= 0 && !*v10 )
      {
        AutoplayHandlerList = -2147023728;
      }
    }
    if ( v15 )
    {
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v33);
    }
  }
  return (unsigned int)AutoplayHandlerList;
}
