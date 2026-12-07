/*
 * XREFs of ?CreateAndInitializeNewMenu@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?IUnknown_GetCommandTargetFromSite@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CreateAndInitializeNewMenu(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // eax
  int CommandTargetFromSite; // eax
  void *v7; // rcx
  int v8; // eax
  int v9; // eax
  const char *v10; // r9
  void *v11; // rcx
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-48h]
  struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+38h] [rbp-30h] BYREF
  char v15; // [rsp+40h] [rbp-28h]
  LPVOID v16; // [rsp+48h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  v16 = 0LL;
  v5 = CoCreateInstance(&CLSID_NewMenu, 0LL, 3u, &winrt::impl::guid_v<IShellExtInit>, &v16);
  try
  {
    if ( v5 < 0 )
    {
      winrt::throw_hresult(v5);
    }
    pv = 0LL;
    v14 = 0LL;
    v15 = 1;
    CommandTargetFromSite = IUnknown_GetCommandTargetFromSite(a1, &v14);
    if ( CommandTargetFromSite < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3000LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)CommandTargetFromSite,
        v13);
    }
    if ( v15 )
    {
      v7 = pv;
      pv = v14;
      if ( v7 )
      {
        CoTaskMemFree(v7);
      }
    }
    v8 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, _QWORD, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, pv, 0LL, 0LL);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3001LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v8,
        v13);
    }
    v9 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))v16)(v16, &GUID_000214e4_0000_0000_c000_000000000046, a3);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3002LL,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v9,
        v13);
    }
    v11 = pv;
    pv = 0LL;
    if ( v11 )
    {
      CoTaskMemFree(v11);
    }
    if ( v16 )
    {
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v16);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBBD,
                           (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                           v10);
  }
  return result;
}
