/*
 * XREFs of ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x180581DB8
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x180581EAC (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 * Callees:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x1800760A8 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800A7AC8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x1801D5592 (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x180582104 (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CRegistryVerbArray::AddKeys(int **this, HKEY a2, char *a3)
{
  int v6; // ebx
  int v7; // esi
  LSTATUS v8; // eax
  __int64 v9; // r14
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0;
  if ( *this )
    v7 = **this;
  else
    v7 = 0;
  hKey = 0LL;
  v8 = RegOpenKeyExW(a2, L"Shell", 0, 0x20019u, &hKey);
  v9 = v8;
  if ( !v8 )
    CRegistryVerbArray::_AddOrderedKeys((CRegistryVerbArray *)this, hKey, a2, a3);
  if ( (*((_DWORD *)this + 7) & 0x8000) == 0 )
    CRegistryVerbArray::AddStateRepoVerbs((CRegistryVerbArray *)this);
  if ( !v9 )
    CRegistryVerbArray::_AddEnumKeys((CRegistryVerbArray *)this, hKey, a2);
  if ( *this )
    v6 = **this;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return (unsigned int)(v6 - v7);
}
