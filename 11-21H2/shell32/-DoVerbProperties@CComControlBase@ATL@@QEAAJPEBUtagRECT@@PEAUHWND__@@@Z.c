/*
 * XREFs of ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x18054D888
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18054D600 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x18054D7B8 (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z @ 0x1803B5908 (-AtlComQIPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@AEBU_GUID@@@Z.c)
 *     ?GetAmbientLocaleID@CComControlBase@ATL@@QEAAJAEAK@Z @ 0x18054E188 (-GetAmbientLocaleID@CComControlBase@ATL@@QEAAJAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ATL::CComControlBase::DoVerbProperties(
        ATL::CComControlBase *this,
        const struct tagRECT *a2,
        HWND a3)
{
  void (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // r9
  __int64 v6; // rcx
  HRESULT v7; // ebx
  int AmbientLocaleID; // eax
  LCID lcid; // r8d
  unsigned int v11; // [rsp+60h] [rbp-9h] BYREF
  LPCOLESTR lpszCaption; // [rsp+68h] [rbp-1h] BYREF
  ULONG cPages; // [rsp+70h] [rbp+7h] BYREF
  LPCLSID pPageClsID; // [rsp+78h] [rbp+Fh]
  LPUNKNOWN ppUnk; // [rsp+80h] [rbp+17h] BYREF
  __int64 v16; // [rsp+88h] [rbp+1Fh] BYREF
  struct IUnknown *v17; // [rsp+90h] [rbp+27h] BYREF
  struct IUnknown *v18; // [rsp+98h] [rbp+2Fh] BYREF

  v18 = 0LL;
  v17 = 0LL;
  v5 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  v6 = 0LL;
  v16 = 0LL;
  if ( v5 )
  {
    (**v5)(v5, &IID_IOleControlSite, &v16);
    v6 = v16;
  }
  if ( !v6 || (v7 = (*(__int64 (__fastcall **)(__int64, const struct tagRECT *))(*(_QWORD *)v6 + 72LL))(v6, a2), v7 < 0) )
  {
    ppUnk = 0LL;
    (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, LPUNKNOWN *))(*(_QWORD *)this + 8LL))(
      this,
      &IID_IUnknown,
      &ppUnk);
    ATL::AtlComQIPtrAssign(&v18, ppUnk, &IID_ISpecifyPropertyPages);
    if ( v18 )
    {
      v7 = ((__int64 (__fastcall *)(struct IUnknown *, ULONG *))v18->lpVtbl[1].QueryInterface)(v18, &cPages);
      if ( v7 >= 0 )
      {
        ATL::AtlComQIPtrAssign(&v17, ppUnk, &IID_IOleObject);
        if ( v17 )
        {
          lpszCaption = 0LL;
          ((void (__fastcall *)(struct IUnknown *, __int64, LPCOLESTR *))v17->lpVtbl[5].AddRef)(v17, 2LL, &lpszCaption);
          AmbientLocaleID = ATL::CComControlBase::GetAmbientLocaleID(this, &v11);
          lcid = v11;
          if ( AmbientLocaleID < 0 )
            lcid = 1024;
          v7 = OleCreatePropertyFrame(
                 a3,
                 *((_DWORD *)this + 19),
                 *((_DWORD *)this + 18),
                 lpszCaption,
                 1u,
                 &ppUnk,
                 cPages,
                 pPageClsID,
                 lcid,
                 0,
                 0LL);
          CoTaskMemFree((LPVOID)lpszCaption);
        }
        else
        {
          v7 = 262529;
        }
        CoTaskMemFree(pPageClsID);
      }
    }
    else
    {
      v7 = 262529;
    }
    ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&ppUnk);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
  return (unsigned int)v7;
}
