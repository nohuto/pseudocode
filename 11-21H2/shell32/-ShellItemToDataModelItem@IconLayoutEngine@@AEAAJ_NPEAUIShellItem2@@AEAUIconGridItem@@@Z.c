/*
 * XREFs of ?ShellItemToDataModelItem@IconLayoutEngine@@AEAAJ_NPEAUIShellItem2@@AEAUIconGridItem@@@Z @ 0x180064A28
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x180062DE0 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x180605690 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconLayoutEngine::ShellItemToDataModelItem(
        IconLayoutEngine *this,
        char a2,
        IUnknown *a3,
        struct IconGridItem *a4)
{
  HRESULT (__stdcall *Release)(IShellItem2 *, SIGDN, LPWSTR *); // r15
  _QWORD *v7; // rdi
  void *v8; // r14
  int v9; // eax
  unsigned int v10; // ebx
  HRESULT v12; // edi
  void *v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  DWORD LastError; // ebx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-28h] BYREF
  char v18; // [rsp+30h] [rbp-20h]
  LPVOID pv; // [rsp+38h] [rbp-18h]
  _BYTE v20[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( !a2
    || (*((_DWORD *)a4 + 6) |= 1u,
        ((int (__fastcall *)(IUnknown *, const PROPERTYKEY *, _BYTE *))a3->lpVtbl[5].AddRef)(
          a3,
          &PKEY_FileAttributes,
          v20) < 0) )
  {
LABEL_3:
    Release = (HRESULT (__stdcall *)(IShellItem2 *, SIGDN, LPWSTR *))a3->lpVtbl[1].Release;
    v7 = (_QWORD *)((char *)a4 + 16);
    v8 = (void *)*((_QWORD *)a4 + 2);
    if ( v8 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v8);
      SetLastError(LastError);
    }
    *v7 = 0LL;
    v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD *))Release)(a3, 2147581953LL, v7);
    v10 = v9;
    if ( v9 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x149,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  if ( (v20[0] & 0x10) != 0 )
    *((_DWORD *)a4 + 6) |= 2u;
  pv = 0LL;
  ppidl = 0LL;
  v18 = 1;
  v12 = SHGetIDListFromObject(a3, &ppidl);
  if ( v18 )
  {
    v13 = pv;
    pv = ppidl;
    if ( v13 )
      CoTaskMemFree(v13);
  }
  if ( v12 >= 0 )
  {
    if ( (unsigned int)CFSFolder_IsCommonItem(pv) )
      *((_DWORD *)a4 + 6) |= 4u;
    v14 = pv;
    pv = 0LL;
    if ( v14 )
      CoTaskMemFree(v14);
    goto LABEL_3;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x140,
    (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)v12);
  v15 = pv;
  pv = 0LL;
  if ( v15 )
    CoTaskMemFree(v15);
  return (unsigned int)v12;
}
