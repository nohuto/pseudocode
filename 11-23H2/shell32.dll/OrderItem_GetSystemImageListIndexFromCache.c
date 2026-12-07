/*
 * XREFs of ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z
 * Callers:
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToFolderIDListParentEx
 *     Shell_GetCachedImageIndexW
 *     SHMapPIDLToSystemImageListIndex
 */

__int64 __fastcall OrderItem_GetSystemImageListIndexFromCache(struct ORDERITEM *a1, struct IShellFolder *a2, int *a3)
{
  unsigned int v3; // ebx
  const ITEMIDLIST *v7; // rdx
  HRESULT v8; // edi
  IShellFolder *pshf; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF
  int v11; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0;
  if ( *((_QWORD *)a1 + 3) )
  {
    *a3 = 0;
    if ( PathFileExistsW(*((LPCWSTR *)a1 + 3)) )
    {
      *a3 = Shell_GetCachedImageIndexW(*((LPCWSTR *)a1 + 3), *((_DWORD *)a1 + 8), 2u);
    }
    if ( *a3 <= 0 )
    {
      return (unsigned int)-2147467259;
    }
    return v3;
  }
  else
  {
    v7 = (const ITEMIDLIST *)*((_QWORD *)a1 + 5);
    if ( v7 )
    {
      v8 = SHBindToFolderIDListParentEx(0LL, v7, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pshf, &pidl);
      if ( v8 >= 0 )
      {
        v11 = 0x1000000;
        v8 = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, int *))pshf->lpVtbl->GetAttributesOf)(
               pshf,
               1LL,
               &pidl,
               &v11);
        if ( v8 >= 0 )
        {
          *a3 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
        }
        ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
      }
      return (unsigned int)v8;
    }
    else
    {
      return 2147500037LL;
    }
  }
}
