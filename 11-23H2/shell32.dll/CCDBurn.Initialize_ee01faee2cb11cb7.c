/*
 * XREFs of ?Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     SHGetIDListFromObject
 *     SHRestricted
 */

__int64 __fastcall CCDBurn::Initialize(LPVOID *this, const struct _ITEMIDLIST_ABSOLUTE *a2, IUnknown *a3, HKEY a4)
{
  struct _ITEMIDLIST_RELATIVE **v4; // rdi
  char *v6; // r14
  unsigned int v8; // ebx
  HRESULT v9; // eax
  __int64 v10; // r8

  v4 = (struct _ITEMIDLIST_RELATIVE **)(this + 80);
  v6 = (char *)this + 116;
  CoTaskMemFree(this[80]);
  *v4 = 0LL;
  v8 = -2147024809;
  *(_WORD *)v6 = 0;
  if ( SHRestricted(REST_NOCDBURNING) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    if ( a2 )
    {
      v9 = SHILClone(a2, v4);
    }
    else
    {
      if ( !a3 )
      {
        return v8;
      }
      v9 = SHGetIDListFromObject(a3, (LPITEMIDLIST *)v4);
    }
    v8 = v9;
    if ( v9 >= 0 )
    {
      return (unsigned int)_GetCDVolumeNameStringFromIDList((LPCITEMIDLIST)*v4, v6, v10);
    }
  }
  return v8;
}
