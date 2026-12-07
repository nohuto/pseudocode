/*
 * XREFs of ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z
 *     CreateSearchOnAnyFolder
 *     GetNameAndScopeFromFolderWithSearchRoot
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall GetSearchFolderName(
        HINSTANCE hInstance,
        __int64 a2,
        struct IScope *a3,
        struct IShellItemArray *a4,
        unsigned __int16 **a5)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const WCHAR *v10; // r8
  unsigned __int64 v11; // r9
  enum _SIGDN v13; // [rsp+20h] [rbp-678h]
  int v14; // [rsp+20h] [rbp-678h]
  LPVOID pv; // [rsp+30h] [rbp-668h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-658h] BYREF
  unsigned __int16 v17[520]; // [rsp+250h] [rbp-448h] BYREF

  *a5 = 0LL;
  v7 = SHDisplayNameFromScopeAndSubQueries(a3, a4, (__int64)a3, (__int64)a4, v13, (unsigned __int16 **)&pv);
  if ( v7 >= 0 )
  {
    if ( _IsScopeSearchHome(a3) )
    {
      v10 = (const WCHAR *)pv;
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( *((_WORD *)pv + v11) );
    }
    else
    {
      if ( !LoadStringW(hInstance, 0x8554u, Buffer, 260) )
      {
        v7 = -2147467259;
LABEL_12:
        CoTaskMemFree(pv);
        return (unsigned int)v7;
      }
      StringCchPrintfW(v17, 520LL, Buffer, pv);
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( v17[v11] );
      v10 = v17;
    }
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v10, v11, v14, (char **)a5);
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
