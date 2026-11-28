/*
 * XREFs of ?_ClearProperties@CStatusBarModuleInner@@AEAAXXZ @ 0x18003B3B0
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x18003C60C (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006C694 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CStatusBarModuleInner::_ClearProperties(CStatusBarModuleInner *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // rbp
  unsigned int v6; // esi
  __int64 Children; // rdi
  int v8; // ecx
  __int64 v9; // rcx
  DirectUI::Element *v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  v2 = StrToID(L"PropertyFieldList");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = StrToID(L"Overflowbutton");
  v5 = DirectUI::Element::FindDescendent(Descendent, v4);
  v6 = 0;
  *((_QWORD *)this + 40) = 0LL;
  v11 = 0LL;
  Children = DirectUI::Element::GetChildren(Descendent, &v11);
  v8 = *(_DWORD *)Children;
  if ( (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (v8 & 0x10000000) != 0 )
        v9 = *(_QWORD *)(Children + 8);
      else
        v9 = Children + 8;
      v10 = *(DirectUI::Element **)(v9 + 8LL * v6);
      if ( v10 != v5 )
        DirectUI::Element::Destroy(v10, 1);
      ++v6;
      v8 = *(_DWORD *)Children;
    }
    while ( v6 < (*(_DWORD *)Children & 0xFFFFFFFu) );
  }
  CValuePtr::Release((CValuePtr *)&v11);
}
