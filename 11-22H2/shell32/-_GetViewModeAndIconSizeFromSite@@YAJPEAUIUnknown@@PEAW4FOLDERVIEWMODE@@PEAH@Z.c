/*
 * XREFs of ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1803C1AE8
 * Callers:
 *     ?GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18004F420 (-GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803C0F30 (-GetState@-$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Preview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z @ 0x1803C18B0 (-Preview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetViewModeAndIconSizeFromSite(struct IUnknown *a1, enum FOLDERVIEWMODE *a2, int *a3)
{
  HRESULT v5; // esi
  enum FOLDERVIEWMODE v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+24h] [rbp-34h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-30h] BYREF

  v7 = FVM_AUTO;
  v8 = 0;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, enum FOLDERVIEWMODE *, int *))(*(_QWORD *)ppvOut + 288LL))(ppvOut, &v7, &v8);
  if ( a2 )
    *a2 = v7;
  if ( a3 )
    *a3 = v8;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
