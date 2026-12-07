/*
 * XREFs of ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z
 * Callees:
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 *     memset_0
 */

void __fastcall CRegistryVerbArray::_AddEnumKeys(struct _DSA **this, HKEY hKey, __int64 a3)
{
  DWORD v6; // edi
  LSTATUS i; // eax
  int j; // ebx
  struct _DSA *v9; // rcx
  int v10; // eax
  const WCHAR *ItemPtr; // rax
  DWORD cchName[4]; // [rsp+40h] [rbp-108h] BYREF
  HKEY v13[2]; // [rsp+50h] [rbp-F8h] BYREF
  WCHAR pszStr1[88]; // [rsp+60h] [rbp-E8h] BYREF

  memset_0(v13, 0, 0xC0uLL);
  v6 = 0;
  cchName[0] = 64;
  for ( i = RegEnumKeyExW(hKey, 0, pszStr1, cchName, 0LL, 0LL, 0LL, 0LL);
        !i;
        i = RegEnumKeyExW(hKey, v6, pszStr1, cchName, 0LL, 0LL, 0LL, 0LL) )
  {
    cchName[0] = 64;
    for ( j = 0; ; ++j )
    {
      v9 = *this;
      v10 = *this ? *(_DWORD *)v9 : 0;
      if ( j >= v10 )
      {
        break;
      }
      ItemPtr = (const WCHAR *)DSA_GetItemPtr(v9, j);
      if ( !StrCmpICW(pszStr1, ItemPtr + 8) )
      {
        goto LABEL_10;
      }
    }
    CRegistryVerbArray::_AppendItem((CRegistryVerbArray *)this, a3, v13);
LABEL_10:
    ++v6;
  }
}
