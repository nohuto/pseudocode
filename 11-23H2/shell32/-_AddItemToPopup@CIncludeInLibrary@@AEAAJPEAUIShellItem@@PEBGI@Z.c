/*
 * XREFs of ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x180621C14
 * Callers:
 *     ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x180621D80 (-_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180013720 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1802BA030 (SHMapPIDLToSystemImageListIndex.c)
 */

__int64 __fastcall CIncludeInLibrary::_AddItemToPopup(
        CIncludeInLibrary *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        int a4)
{
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-59h] BYREF
  IShellFolder *pshf; // [rsp+38h] [rbp-51h] BYREF
  __int64 v11; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v12[6]; // [rsp+50h] [rbp-39h] BYREF
  const unsigned __int16 *v13; // [rsp+68h] [rbp-21h]
  int CachedImageIndexW; // [rsp+74h] [rbp-15h]

  memset_0(v12, 0, 0x58uLL);
  CachedImageIndexW = -1;
  v12[0] = 3;
  v12[1] = a4;
  v13 = a3;
  if ( !a2 )
    goto LABEL_7;
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v11) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, IShellFolder **, LPCITEMIDLIST *))(*(_QWORD *)v11 + 32LL))(
           v11,
           0LL,
           &pshf,
           &pidl) >= 0 )
    {
      CachedImageIndexW = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
      CoTaskMemFree((LPVOID)pidl);
      ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( CachedImageIndexW == -1 )
LABEL_7:
    CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -1001, 0);
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _DWORD *))(**((_QWORD **)this + 8) + 32LL))(
           *((_QWORD *)this + 8),
           1LL,
           0LL,
           v12);
}
