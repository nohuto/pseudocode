/*
 * XREFs of ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z
 * Callers:
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 * Callees:
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

HRESULT __fastcall CQuickLinks::_CreateQuickLinksFolder(CQuickLinks *this, char *a2)
{
  CQuickLinks *v3; // rcx
  __int64 v4; // rdi
  signed __int64 v5; // rcx
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rax
  HRESULT result; // eax
  WCHAR pszPath[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszSubDir[264]; // [rsp+240h] [rbp-228h] BYREF

  v4 = 260LL;
  if ( SHRegGetBoolValueFromHKCUHKLM(L"Software\\Microsoft\\Internet Explorer\\Toolbar", L"ShowTaskFolder", 0) )
  {
    v5 = (char *)L"::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}" - a2;
    do
    {
      if ( v4 == -2147483386 )
      {
        break;
      }
      v6 = *(_WORD *)&a2[v5];
      if ( !v6 )
      {
        break;
      }
      *(_WORD *)a2 = v6;
      a2 += 2;
      --v4;
    }
    while ( v4 );
    v7 = (unsigned __int16 *)(a2 - 2);
    if ( v4 )
    {
      v7 = (unsigned __int16 *)a2;
    }
    *v7 = 0;
    return v4 == 0 ? 0x8007007A : 0;
  }
  else
  {
    CQuickLinks::_GetLocalizedLinksFolder(v3, pszSubDir, 0x104u);
    memset_0(pszPath, 0, 0x208uLL);
    result = SHGetFolderPathAndSubDirW(0LL, 32774, 0LL, 0, pszSubDir, pszPath);
    if ( result >= 0 )
    {
      return StringCchCopyW(a2, 260LL, (char *)pszPath);
    }
  }
  return result;
}
