/*
 * XREFs of ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z
 * Callers:
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ
 * Callees:
 *     ?_AddItem@@YAJPEAXPEBG@Z
 *     ?_AddProgidForExt@@YAXPEBG@Z
 *     ?_DeleteItem@@YAXPEAXPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AssocKeyFromElement
 *     FreeMRUList
 *     IsPathInOpenWithKillList
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OpenWithListRegister(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IAssociationElement *a4)
{
  int ApplicationByKeyW; // ebx
  __int64 (__fastcall *v7)(struct IAssociationElement *, __int64, _QWORD, LPCWSTR *); // rbx
  const unsigned __int16 *FileNameW; // rdi
  HKEY v9; // rcx
  void *v11; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]

  ApplicationByKeyW = OpenWithListOpen(a2, (__int64 (__fastcall **)(__int64))&v11);
  if ( ApplicationByKeyW >= 0 )
  {
    pszPath = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v7 = *(__int64 (__fastcall **)(struct IAssociationElement *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)a4 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v14 = -1LL;
    v15 = -1LL;
    ApplicationByKeyW = v7(a4, 33619975LL, 0LL, &pszPath);
    if ( ApplicationByKeyW >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( (unsigned int)IsPathInOpenWithKillList(FileNameW) )
      {
        ApplicationByKeyW = -2147024891;
      }
      else
      {
        hKey = 0LL;
        ApplicationByKeyW = AssocKeyFromElement(
                              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a4,
                              0x20019u,
                              (__int64)&hKey);
        if ( ApplicationByKeyW >= 0 )
        {
          ApplicationByKeyW = AssocMakeApplicationByKeyW(64LL, (__int64)hKey, 0LL);
        }
        v9 = hKey;
        hKey = 0LL;
        if ( v9 )
        {
          RegCloseKey(v9);
        }
        if ( ApplicationByKeyW >= 0 )
        {
          ApplicationByKeyW = _AddItem((__int64)v11, FileNameW);
          if ( ApplicationByKeyW >= 0 )
          {
            goto LABEL_12;
          }
        }
      }
      _DeleteItem((__int64)v11, FileNameW);
    }
LABEL_12:
    FreeMRUList((__int64)v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
  _AddProgidForExt(a2);
  return (unsigned int)ApplicationByKeyW;
}
