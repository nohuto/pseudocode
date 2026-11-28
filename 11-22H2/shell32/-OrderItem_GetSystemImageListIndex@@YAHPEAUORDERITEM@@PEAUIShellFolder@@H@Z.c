/*
 * XREFs of ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x180671428
 * Callers:
 *     ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x1806734B0 (-_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     Str_SetPtrW @ 0x1800C99D0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1802BA1D0 (SHMapPIDLToSystemImageListIndex.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x18067169C (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 */

unsigned int __fastcall OrderItem_GetSystemImageListIndex(struct ORDERITEM *a1, IShellFolder *psf, int a3)
{
  _QWORD *v6; // r14
  const struct _ITEMIDLIST_RELATIVE *v7; // rdx
  struct IBindCtx *v8; // r8
  int v9; // ebx
  struct IShellFolder *v10; // rdx
  unsigned int v11; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszSrc[272]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszDst[264]; // [rsp+170h] [rbp+70h] BYREF

  if ( !a3 )
  {
    v6 = (_QWORD *)((char *)a1 + 40);
    CoTaskMemFree(*((LPVOID *)a1 + 5));
    *v6 = 0LL;
    Str_SetPtrW((LPWSTR *)a1 + 3, 0LL);
    v7 = *(const struct _ITEMIDLIST_RELATIVE **)a1;
    v11 = 0;
    _GetAttributesFromFolderAndIDList(psf, v7, v8, 0x10000, &v11);
    if ( (v11 & 0x10000) == 0
      || ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, struct ORDERITEM *, GUID *, _QWORD, __int64 *))psf->lpVtbl->GetUIObjectOf)(
           psf,
           0LL,
           1LL,
           a1,
           &GUID_000214ee_0000_0000_c000_000000000046,
           0LL,
           &v12) < 0 )
    {
      return SHMapPIDLToSystemImageListIndex(psf, *(LPCITEMIDLIST *)a1, 0LL);
    }
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v12)(
           v12,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v13) < 0 )
    {
      if ( (*(int (__fastcall **)(__int64, CHAR *, __int64, char *))(*(_QWORD *)v12 + 128LL))(
             v12,
             pszSrc,
             260LL,
             (char *)a1 + 32) < 0 )
        goto LABEL_8;
      SHAnsiToUnicode(pszSrc, pwszDst, 260);
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, char *))(*(_QWORD *)v13 + 128LL))(
             v13,
             pwszDst,
             260LL,
             (char *)a1 + 32);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      if ( v9 < 0 )
        goto LABEL_8;
    }
    if ( pwszDst[0] )
    {
      Str_SetPtrW((LPWSTR *)a1 + 3, pwszDst);
LABEL_9:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      if ( (unsigned int)OrderItem_GetSystemImageListIndexFromCache(a1, v10, (int *)&v11) )
        return SHMapPIDLToSystemImageListIndex(psf, *(LPCITEMIDLIST *)a1, 0LL);
      return v11;
    }
LABEL_8:
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v12 + 32LL))(v12, v6);
    goto LABEL_9;
  }
  if ( (int)OrderItem_GetSystemImageListIndexFromCache(a1, psf, (int *)&v11) < 0 )
    return SHMapPIDLToSystemImageListIndex(psf, *(LPCITEMIDLIST *)a1, 0LL);
  return v11;
}
