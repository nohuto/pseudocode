/*
 * XREFs of ?_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z @ 0x1802DCE90
 * Callers:
 *     ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x1802DA2D0 (-Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180055840 (SHCLSIDFromString.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

HDSA __fastcall CCategoryProvider::_BuildCategoryList(CCategoryProvider *this, HKEY a2, const struct tagCATLIST *a3)
{
  HDSA result; // rax
  CLSID *v7; // r8
  __int128 *v8; // rax
  DWORD v9; // ebx
  DWORD v10; // edx
  struct _DSA *v11; // rcx
  DWORD cchName; // [rsp+40h] [rbp-69h] BYREF
  CLSID pitem; // [rsp+48h] [rbp-61h] BYREF
  __int128 v14; // [rsp+58h] [rbp-51h]
  __int128 v15; // [rsp+68h] [rbp-41h]
  CLSID pclsid; // [rsp+78h] [rbp-31h] BYREF
  WCHAR Name[40]; // [rsp+90h] [rbp-19h] BYREF

  result = DSA_Create(48, 3);
  *((_QWORD *)this + 5) = result;
  if ( result )
  {
    while ( !IsEqualGUID(*(const GUID **)a3, &GUID_NULL) )
    {
      v8 = (__int128 *)*((_QWORD *)a3 + 1);
      pitem = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      pitem = *v7;
      if ( v8 )
      {
        v14 = *v8;
        LODWORD(v15) = *((_DWORD *)v8 + 4);
      }
      DSA_InsertItem(*((HDSA *)this + 5), 0x7FFFFFFF, &pitem);
      a3 = (const struct tagCATLIST *)((char *)a3 + 16);
    }
    v9 = 0;
    cchName = 39;
    if ( a2 )
    {
      while ( 1 )
      {
        v10 = v9++;
        if ( RegEnumKeyExW(a2, v10, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
          break;
        cchName = 39;
        if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
        {
          v11 = (struct _DSA *)*((_QWORD *)this + 5);
          v14 = 0LL;
          v15 = 0LL;
          pitem = pclsid;
          DSA_InsertItem(v11, 0x7FFFFFFF, &pitem);
        }
      }
    }
    return (HDSA)1;
  }
  return result;
}
