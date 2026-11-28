/*
 * XREFs of _lambda_4715020ae342f29745aa8c0f78df6bab_::operator() @ 0x18051A0C4
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18051B0A0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     DisplayNameOfW @ 0x180023050 (DisplayNameOfW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0BAE@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QEAW4CPLINKTYPE@@AEAY0BAE@GAEA_N@Z @ 0x18051973C (--$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0BAE@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QE.c)
 */

__int64 __fastcall lambda_4715020ae342f29745aa8c0f78df6bab_::operator()(__int64 *a1)
{
  __int64 v1; // rsi
  HRESULT v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  _BYTE *v6; // r8
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-238h] BYREF
  void *ppv; // [rsp+38h] [rbp-230h] BYREF
  WCHAR v10[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v1 = *a1;
  ppv = 0LL;
  v3 = SHBindToFolderIDListParentEx(
         0LL,
         *(LPCITEMIDLIST *)(*(_QWORD *)v1 + 224LL),
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &ppv,
         &ppidlLast);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = DisplayNameOfW((__int64)ppv, ppidlLast, 32769LL, v10, 0x104u);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v6 = (_BYTE *)(a1[1] + 297);
      LODWORD(ppidlLast) = *(_DWORD *)(*(_QWORD *)v1 + 216LL);
      ControlPanelNavigationTelemetry::CategoryPageNavigation<enum CPLINKTYPE,unsigned short (&)[260],bool &>(
        &ppidlLast,
        (__int64)v10,
        v6);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 437LL;
  }
  else
  {
    v5 = 436LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\shell32\\cpcategorymodule.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return v4;
}
