/*
 * XREFs of ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x1805C3878
 * Callers:
 *     ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x1805C58D0 (-_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18002272C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800ED9F0 (SHMapPIDLToSystemImageListIndex.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x1805C3AD4 (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 */

int __fastcall OrderItem_GetSystemImageListIndex(struct ORDERITEM *a1, IShellFolder *psf, int a3)
{
  _QWORD *v6; // r14
  struct IBindCtx *v7; // r8
  int v8; // ebx
  struct IShellFolder *v9; // rdx
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszSrc[272]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszDst[264]; // [rsp+170h] [rbp+70h] BYREF

  if ( !a3 )
  {
    v6 = (_QWORD *)((char *)a1 + 40);
    CoTaskMemFree(*((LPVOID *)a1 + 5));
    *v6 = 0LL;
    Str_SetPtrW((LPWSTR *)a1 + 3, 0LL);
    if ( (SHGetAttributesWithBindCtx(psf, *(const struct _ITEMIDLIST_RELATIVE **)a1, v7, 0x10000) & 0x10000) == 0
      || ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, struct ORDERITEM *, GUID *, _QWORD, __int64 *))psf->lpVtbl->GetUIObjectOf)(
           psf,
           0LL,
           1LL,
           a1,
           &GUID_000214ee_0000_0000_c000_000000000046,
           0LL,
           &v11) < 0 )
    {
      return SHMapPIDLToSystemImageListIndex(psf, *(LPCITEMIDLIST *)a1, 0LL);
    }
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
           v11,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v12) < 0 )
    {
      if ( (*(int (__fastcall **)(__int64, CHAR *, __int64, char *))(*(_QWORD *)v11 + 128LL))(
             v11,
             pszSrc,
             260LL,
             (char *)a1 + 32) < 0 )
        goto LABEL_8;
      SHAnsiToUnicode(pszSrc, pwszDst, 260);
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, char *))(*(_QWORD *)v12 + 128LL))(
             v12,
             pwszDst,
             260LL,
             (char *)a1 + 32);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      if ( v8 < 0 )
        goto LABEL_8;
    }
    if ( pwszDst[0] )
    {
      Str_SetPtrW((LPWSTR *)a1 + 3, pwszDst);
LABEL_9:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      if ( (unsigned int)OrderItem_GetSystemImageListIndexFromCache(a1, v9, &v10) )
        return SHMapPIDLToSystemImageListIndex(psf, *(LPCITEMIDLIST *)a1, 0LL);
      return v10;
    }
LABEL_8:
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 32LL))(v11, v6);
    goto LABEL_9;
  }
  if ( (int)OrderItem_GetSystemImageListIndexFromCache(a1, psf, &v10) < 0 )
    return SHMapPIDLToSystemImageListIndex(psf, *(LPCITEMIDLIST *)a1, 0LL);
  return v10;
}
