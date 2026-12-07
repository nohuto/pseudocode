/*
 * XREFs of ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CSubQueryRootFilter@@UEAAKXZ
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     SHGetIDListFromObject
 */

__int64 __fastcall CreateSubQueryRootFilter(__int64 a1, IUnknown *a2, struct IShellItemFilter **a3)
{
  HRESULT v4; // edi
  struct _ITEMIDLIST_RELATIVE **v5; // rax
  struct _ITEMIDLIST_RELATIVE **v6; // rbx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v5 = (struct _ITEMIDLIST_RELATIVE **)operator new(0x18uLL);
    v6 = v5;
    if ( v5 )
    {
      *((_DWORD *)v5 + 2) = 1;
      *v5 = (struct _ITEMIDLIST_RELATIVE *)&CSubQueryRootFilter::`vftable';
      *((_DWORD *)v5 + 3) = 224;
      v4 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)ppidl, v5 + 2);
      if ( v4 >= 0 )
      {
        v4 = QISearch(v6, &stru_1806DF310, &GUID_2659b475_eeb8_48b7_8f07_b378810f48cf, (void **)a3);
      }
      CSubQueryRootFilter::Release((CSubQueryRootFilter *)v6);
    }
    else
    {
      v4 = -2147024882;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
