/*
 * XREFs of ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x18042FE44
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042EE24 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180022C84 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800E2874 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1801C0742 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     BindCtx_CreateWithObjectParam_7 @ 0x18042C514 (BindCtx_CreateWithObjectParam_7.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042F3FC (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CShellUrl::_QuickParse(
        CShellUrl *this,
        const ITEMIDLIST *a2,
        unsigned __int16 *a3,
        WCHAR *a4,
        int *a5,
        int a6)
{
  int CanContinue; // eax
  int v10; // ebx
  HRESULT v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  void *v15; // rbx
  __int64 (__fastcall *v16)(void *, HWND, LPBC, LPVOID, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD); // r15
  LPBC v17; // r14
  HWND DesktopWindow; // rax
  int v19; // eax
  struct _ITEMIDLIST_RELATIVE *v20; // rcx
  LPBC v22; // [rsp+40h] [rbp-38h] BYREF
  struct _ITEMIDLIST_RELATIVE *v23; // [rsp+48h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-28h] BYREF
  void *ppv; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  pv = a3;
  CanContinue = CShellUrl::_CanContinue(this);
  v10 = CanContinue;
  if ( CanContinue >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v11 = SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v22);
      v14 = BindCtx_CreateWithObjectParam_7(v13, v12, &v22);
      v10 = v14;
      if ( v14 >= 0 )
      {
        v23 = 0LL;
        v15 = ppv;
        v16 = *(__int64 (__fastcall **)(void *, HWND, LPBC, LPVOID, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(*(_QWORD *)ppv + 24LL);
        v17 = v22;
        if ( (*((_BYTE *)this + 60) & 1) != 0 )
          DesktopWindow = 0LL;
        else
          DesktopWindow = GetDesktopWindow();
        v10 = v16(v15, DesktopWindow, v17, pv, 0LL, &v23, 0LL);
        if ( v10 >= 0 )
        {
          pv = 0LL;
          v19 = SHILCombine(a2, (const ITEMIDLIST *)v23, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          v10 = v19;
          if ( v19 >= 0 )
          {
            v10 = CShellUrl::_ParseSeparator((LPWSTR *)this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a4, a5, a6);
            if ( v10 >= 0 )
            {
              CoTaskMemFree(pv);
              v20 = v23;
              v23 = 0LL;
              CoTaskMemFree(v20);
              Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v22);
              v10 = 0;
              goto LABEL_18;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7B6,
              (int)"shell\\shell32\\shellurl.cpp",
              (const char *)(unsigned int)v19);
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v23);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7AC,
          (int)"shell\\shell32\\shellurl.cpp",
          (const char *)(unsigned int)v14);
      }
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v22);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A9,
        (int)"shell\\shell32\\shellurl.cpp",
        (const char *)(unsigned int)v11);
    }
LABEL_18:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    return (unsigned int)v10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7A6,
    (int)"shell\\shell32\\shellurl.cpp",
    (const char *)(unsigned int)CanContinue);
  return (unsigned int)v10;
}
