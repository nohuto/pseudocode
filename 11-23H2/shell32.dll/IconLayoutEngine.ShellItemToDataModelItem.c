/*
 * XREFs of ?ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ
 * Callees:
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetIDListFromObject
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::ShellItemToDataModelItem(
        IconLayoutEngine *this,
        char a2,
        IUnknown *a3,
        struct IconGridItem *a4)
{
  HRESULT (__stdcall *Release)(IShellItem2 *, SIGDN, LPWSTR *); // rdi
  void *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  HRESULT v11; // edi
  void *v12; // rax
  void *v13; // rcx
  void *v14; // rcx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-28h] BYREF
  char v16; // [rsp+30h] [rbp-20h]
  LPVOID pv; // [rsp+38h] [rbp-18h]
  _BYTE v18[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  if ( !a2
    || (*((_DWORD *)a4 + 6) |= 1u,
        ((int (__fastcall *)(IUnknown *, const PROPERTYKEY *, _BYTE *))a3->lpVtbl[5].AddRef)(
          a3,
          &PKEY_FileAttributes,
          v18) < 0) )
  {
LABEL_3:
    Release = (HRESULT (__stdcall *)(IShellItem2 *, SIGDN, LPWSTR *))a3->lpVtbl[1].Release;
    v7 = (void *)*((_QWORD *)a4 + 2);
    if ( v7 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v7);
    }
    *((_QWORD *)a4 + 2) = 0LL;
    v8 = ((__int64 (__fastcall *)(IUnknown *, __int64, char *))Release)(a3, 2147581953LL, (char *)a4 + 16);
    v9 = v8;
    if ( v8 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      325LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  if ( (v18[0] & 0x10) != 0 )
  {
    *((_DWORD *)a4 + 6) |= 2u;
  }
  pv = 0LL;
  ppidl = 0LL;
  v16 = 1;
  v11 = SHGetIDListFromObject(a3, &ppidl);
  if ( v16 )
  {
    v12 = pv;
    pv = ppidl;
    if ( v12 )
    {
      CoTaskMemFree(v12);
    }
  }
  if ( v11 >= 0 )
  {
    if ( (unsigned int)CFSFolder_IsCommonItem((__int64)pv) )
    {
      *((_DWORD *)a4 + 6) |= 4u;
    }
    v14 = pv;
    pv = 0LL;
    if ( v14 )
    {
      CoTaskMemFree(v14);
    }
    goto LABEL_3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    316LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)v11);
  v13 = pv;
  pv = 0LL;
  if ( v13 )
  {
    CoTaskMemFree(v13);
  }
  return (unsigned int)v11;
}
