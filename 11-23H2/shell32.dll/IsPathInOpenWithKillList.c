/*
 * XREFs of IsPathInOpenWithKillList
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     __security_check_cookie
 *     InDelimitedList
 */

__int64 __fastcall IsPathInOpenWithKillList(const WCHAR *a1)
{
  const unsigned __int16 *FileNameW; // rbx
  unsigned int v2; // ebx
  PCWSTR pszFirst[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( !a1 )
  {
    return 1LL;
  }
  if ( !*a1 )
  {
    return 1LL;
  }
  FileNameW = PathFindFileNameW(a1);
  if ( (unsigned int)OpenHKCRApplicationKey(FileNameW, 6, 0LL) == -2147024891 )
  {
    return 1LL;
  }
  pszFirst[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)pszFirst,
    0LL);
  if ( (int)SKAllocValueW(
              2LL,
              (__int64)L"FileAssociation",
              (__int64)L"KillList",
              0LL,
              (__int64)pszFirst,
              0LL,
              (__int64)pszFirst[0],
              (__int64)pszFirst[1]) < 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pszFirst);
    return 0LL;
  }
  else
  {
    v2 = InDelimitedList(FileNameW, pszFirst[0]);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pszFirst);
    return v2;
  }
}
