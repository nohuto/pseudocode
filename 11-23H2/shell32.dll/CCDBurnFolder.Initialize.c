/*
 * XREFs of ?Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurnFolder::Initialize(struct _ITEMIDLIST_RELATIVE **this, const ITEMIDLIST *a2)
{
  int v4; // ebx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = CMergedFolder::Initialize((CMergedFolder *)this, a2);
  if ( v4 >= 0 && *((_DWORD *)this + 46) == -1 )
  {
    v4 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a2, this + 22);
    if ( v4 >= 0 && (int)SHGetNameAndFlagsW(a2, 0x8000u, pszPath, 0x104u, 0LL) >= 0 )
    {
      *((_DWORD *)this + 46) = PathGetDriveNumberW(pszPath);
    }
  }
  return (unsigned int)v4;
}
