/*
 * XREFs of ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1804A47D8
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A4340 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x180090E28 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@Z @ 0x1805B58E0 (-StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoComplete::_StartSearch(CAutoComplete *this, const unsigned __int16 *a2)
{
  const struct _ITEMIDLIST_ABSOLUTE *v4; // rbx
  HWND v5; // rcx
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v8; // [rsp+30h] [rbp-30h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)&ShellTraceId_Browseui_AutoComplete_StartSearch_Start,
      a2);
  v4 = 0LL;
  if ( *((_QWORD *)this + 9) )
  {
    v5 = (HWND)*((_QWORD *)this + 161);
    if ( v5 )
      SendMessageW(v5, 0x102Fu, 0LL, 0LL);
    ppidl = 0LL;
    v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 149);
    if ( v6 )
    {
      v11 = 0LL;
      if ( (**v6)(v6, &GUID_2ce15729_376f_4372_ad30_4148a6326ee8, &v11) >= 0 )
      {
        punk = 0LL;
        if ( (*(int (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v11 + 88LL))(
               v11,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &punk) >= 0 )
          SHGetIDListFromObject(punk, &ppidl);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
      v4 = (const struct _ITEMIDLIST_ABSOLUTE *)ppidl;
    }
    LODWORD(v4) = CACJobManager::StartSearch(
                    *((CACJobManager **)this + 9),
                    v4,
                    a2,
                    *((struct IEnumString **)this + 147),
                    *((struct IACList **)this + 148),
                    *((_DWORD *)this + 314),
                    v8);
    CoTaskMemFree(ppidl);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)&ShellTraceId_Browseui_AutoComplete_StartSearch_Stop,
      a2);
  return (unsigned int)v4;
}
