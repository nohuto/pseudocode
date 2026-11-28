/*
 * XREFs of ??R_lambda_0912b04ff2d7044a18c20d00605b600b_@@QEBAJXZ @ 0x1800BB50C
 * Callers:
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BB4B4 (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5794 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _lambda_0912b04ff2d7044a18c20d00605b600b_::operator()(__int64 a1)
{
  char v2; // si
  int v3; // ebx
  ITEMIDLIST *v4; // rcx
  HRESULT v5; // eax
  int v6; // eax
  int v7; // edi
  ITEMIDLIST *v8; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  struct _ITEMID_CHILD *v12; // [rsp+28h] [rbp-38h] BYREF
  char v13; // [rsp+30h] [rbp-30h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-28h]
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  pidl = 0LL;
  v12 = 0LL;
  v2 = 1;
  v13 = 1;
  v3 = SHILCloneFirst(**(const struct _ITEMIDLIST_RELATIVE ***)a1, &v12);
  if ( v13 )
  {
    v4 = (ITEMIDLIST *)pidl;
    pidl = (LPCITEMIDLIST)v12;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (int)"Shell\\inc\\darkmodeutil.h",
      (const char *)(unsigned int)v3);
  }
  else
  {
    ppv = 0LL;
    v5 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x24,
        (int)"Shell\\inc\\darkmodeutil.h",
        (const char *)(unsigned int)v5);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, __int64 *))(*(_QWORD *)ppv + 112LL))(
             ppv,
             &PKEY_NamespaceCLSID,
             &v16);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v10 = v16 - *(_QWORD *)&CLSID_ControlPanel.Data1;
        if ( v16 == *(_QWORD *)&CLSID_ControlPanel.Data1 )
          v10 = v17 - *(_QWORD *)CLSID_ControlPanel.Data4;
        if ( v10 )
        {
          v11 = v16 - *(_QWORD *)&CLSID_ControlPanelCategory.Data1;
          if ( v16 == *(_QWORD *)&CLSID_ControlPanelCategory.Data1 )
            v11 = v17 - *(_QWORD *)CLSID_ControlPanelCategory.Data4;
          if ( v11 )
            v2 = 0;
        }
        **(_BYTE **)(a1 + 8) = v2;
        v3 = 0;
      }
      else
      {
        v3 = -2147023728;
        if ( v6 != -2147023728 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x27,
            (int)"Shell\\inc\\darkmodeutil.h",
            (const char *)(unsigned int)v6);
          v3 = v7;
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  }
  v8 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v3;
}
