/*
 * XREFs of ?FolderSupportsViewMode@CSelectIconSizeCommand@@AEAA_NXZ @ 0x1803C0DCC
 * Callers:
 *     ?GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18004F420 (-GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800FFC50 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall CSelectIconSizeCommand::FolderSupportsViewMode(IUnknown **this)
{
  HRESULT v2; // eax
  int v3; // eax
  bool v4; // zf
  bool v5; // bl
  int v7; // [rsp+20h] [rbp-28h]
  void *v8; // [rsp+28h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(this[1], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x350,
      (int)"shell\\shell32\\ribbonviewcommands.cpp",
      (const char *)(unsigned int)v2,
      v7);
  v8 = 0LL;
  IUnknown_QueryService((IUnknown *)ppvOut, &IID_IShellFolderViewCB, &GUID_a8e312a2_2e49_4ffc_8ef8_aeba1f727c76, &v8);
  if ( v8 )
  {
    v3 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 24LL))(v8);
    if ( v3 )
    {
      switch ( *((_DWORD *)this + 20) )
      {
        case 1:
        case 2:
          goto LABEL_16;
        case 3:
          v4 = (v3 & 0x10) == 0;
          goto LABEL_17;
        case 4:
          v4 = (v3 & 2) == 0;
          goto LABEL_17;
        case 5:
          goto LABEL_16;
        case 6:
          v4 = (v3 & 4) == 0;
          goto LABEL_17;
        case 7:
LABEL_16:
          v4 = (v3 & 8) == 0;
          goto LABEL_17;
        case 8:
          v4 = (v3 & 0x20) == 0;
LABEL_17:
          v5 = !v4;
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppvOut);
          return v5;
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppvOut);
  return 1;
}
