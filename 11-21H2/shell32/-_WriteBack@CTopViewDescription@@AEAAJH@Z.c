/*
 * XREFs of ?_WriteBack@CTopViewDescription@@AEAAJH@Z @ 0x1802543EC
 * Callers:
 *     ?SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z @ 0x180252EC0 (-SetColumnPropertyList@CTopViewDescription@@UEAAJPEAUIPropertyDescriptionList@@@Z.c)
 *     ?SetFolderFlags@CTopViewDescription@@UEAAJW4FOLDERFLAGS@@0@Z @ 0x1802530A0 (-SetFolderFlags@CTopViewDescription@@UEAAJW4FOLDERFLAGS@@0@Z.c)
 *     ?SetGroupByProperty@CTopViewDescription@@UEAAJAEBU_tagpropertykey@@H@Z @ 0x180253120 (-SetGroupByProperty@CTopViewDescription@@UEAAJAEBU_tagpropertykey@@H@Z.c)
 *     ?SetIconSize@CTopViewDescription@@UEAAJI@Z @ 0x1802531F0 (-SetIconSize@CTopViewDescription@@UEAAJI@Z.c)
 *     ?SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z @ 0x180253250 (-SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z.c)
 *     ?SetStackByProperty@CTopViewDescription@@UEAAJAEBU_tagpropertykey@@@Z @ 0x180253350 (-SetStackByProperty@CTopViewDescription@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?SetTopViewVersion@CTopViewDescription@@UEAAJI@Z @ 0x180253410 (-SetTopViewVersion@CTopViewDescription@@UEAAJI@Z.c)
 *     ?SetViewMode@CTopViewDescription@@UEAAJW4FOLDERLOGICALVIEWMODE@@@Z @ 0x180253470 (-SetViewMode@CTopViewDescription@@UEAAJW4FOLDERLOGICALVIEWMODE@@@Z.c)
 * Callees:
 *     ?_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x18002B9F4 (-_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ @ 0x1802542A8 (-_UpdateRelatedFolderTypes@CTopViewDescription@@AEAAXXZ.c)
 */

__int64 __fastcall CTopViewDescription::_WriteBack(CTopViewDescription *this, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  const struct _GUID *v4; // r9
  int PropertyBag; // esi
  IPropertyBag *propBag; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppszCanonicalName; // [rsp+38h] [rbp-28h] BYREF
  PWSTR v9; // [rsp+40h] [rbp-20h] BYREF
  PWSTR v10; // [rsp+48h] [rbp-18h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 32);
  if ( a2 )
  {
    AcquireSRWLockExclusive(v2);
    *((_DWORD *)this + 27) = 1;
    ReleaseSRWLockExclusive(v2);
  }
  AcquireSRWLockShared(v2);
  PropertyBag = CTopViewDescription::_GetPropertyBag(this, 0LL, 1u, v4, (void **)&propBag);
  if ( PropertyBag >= 0 )
  {
    PSPropertyBag_WriteStr(propBag, L"Name", (LPCWSTR)this + 56);
    PSPropertyBag_WriteDWORD(propBag, L"Version", *((_DWORD *)this + 158));
    PSPropertyBag_WriteDWORD(propBag, L"LogicalViewMode", *((_DWORD *)this + 289));
    PSPropertyBag_WriteDWORD(propBag, L"IconSize", *((_DWORD *)this + 290));
    PSPropertyBag_WriteDWORD(propBag, L"QueryType", *((_DWORD *)this + 26));
    PSPropertyBag_WriteDWORD(propBag, L"HideFileNames", *((_DWORD *)this + 312));
    PSPropertyBag_WriteDWORD(propBag, L"DateCategorizerInfo", *((_DWORD *)this + 311));
    PSPropertyBag_WriteGUID(propBag, L"ChildViewID", (const GUID *)((char *)this + 88));
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)((char *)this + 1164), &ppszCanonicalName) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"GroupBy", ppszCanonicalName);
      CoTaskMemFree(ppszCanonicalName);
    }
    PSPropertyBag_WriteBOOL(propBag, L"GroupAscending", *((_DWORD *)this + 296));
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)((char *)this + 1224), &v9) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"StackBy", v9);
      CoTaskMemFree(v9);
    }
    if ( PSGetNameFromPropertyKey((const PROPERTYKEY *const)((char *)this + 1252), &v10) >= 0 )
    {
      PSPropertyBag_WriteStr(propBag, L"PrimaryProperty", v10);
      CoTaskMemFree(v10);
    }
    PSPropertyBag_WriteDWORD(propBag, L"PrimarySettings", *((_DWORD *)this + 318));
    PSPropertyBag_WriteStr(propBag, L"ColumnList", *((LPCWSTR *)this + 149));
    PSPropertyBag_WriteStr(propBag, L"SortByList", *((LPCWSTR *)this + 150));
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  ReleaseSRWLockShared(v2);
  CTopViewDescription::_UpdateRelatedFolderTypes(this);
  return (unsigned int)PropertyBag;
}
