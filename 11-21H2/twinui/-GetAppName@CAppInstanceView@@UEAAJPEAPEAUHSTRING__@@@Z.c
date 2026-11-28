/*
 * XREFs of ?GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180305BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18005FD94 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1802FC7CC (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::GetAppName(CAppInstanceView *this, HSTRING *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  int v5; // eax
  int v6; // edi
  int v7; // eax
  int v8; // eax
  HSTRING v9; // rbx
  HRESULT v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  struct _ITEMIDLIST_RELATIVE *v13; // rcx
  LPVOID pv; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+50h] [rbp+20h] BYREF
  __int64 v18; // [rsp+60h] [rbp+30h] BYREF
  HSTRING string; // [rsp+68h] [rbp+38h] BYREF

  v18 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 25);
  v4 = **v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v5 = v4(v3, &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f, &v18);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v17 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v18 + 40LL))(v18, &v17);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x356,
        (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v7);
LABEL_18:
      v13 = v17;
      v17 = 0LL;
      CoTaskMemFree(v13);
      goto LABEL_19;
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    v8 = DisplayNameOfAsString(0LL, (const ITEMIDLIST *)v17, 0, (LPWSTR *)&pv);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35A,
        (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v8);
LABEL_17:
      CoTaskMemFree(pv);
      goto LABEL_18;
    }
    v9 = 0LL;
    string = 0LL;
    if ( pv )
    {
      v6 = Windows::Internal::String::_InitializeHelper(&string, (const WCHAR *)pv);
      v9 = string;
      if ( v6 >= 0 )
      {
        v10 = WindowsDuplicateString(string, a2);
        v6 = v10;
        if ( v10 >= 0 )
        {
          v6 = 0;
          goto LABEL_15;
        }
        v11 = (unsigned int)v10;
        v12 = 863LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)v11);
LABEL_15:
        if ( v9 )
          WindowsDeleteString(v9);
        goto LABEL_17;
      }
    }
    else
    {
      v6 = -2147467261;
    }
    v11 = (unsigned int)v6;
    v12 = 862LL;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x354,
    (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)v5);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v6;
}
