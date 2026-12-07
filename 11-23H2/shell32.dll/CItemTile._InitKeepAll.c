/*
 * XREFs of ?_InitKeepAll@CItemTile@@AEAAJXZ
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z
 * Callees:
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CItemTile::_InitKeepAll(CItemTile *this)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rdi
  const unsigned __int16 *ContentString; // rax
  __int64 v7; // [rsp+20h] [rbp-228h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-220h] BYREF
  unsigned __int16 v9[256]; // [rsp+30h] [rbp-218h] BYREF

  v2 = -2147023728;
  v3 = StrToID((__int64)L"tileAction");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v3);
  if ( Descendent )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 26) + 24LL))(
           *((_QWORD *)this + 26),
           &v8);
    if ( v2 >= 0 )
    {
      ContentString = (const unsigned __int16 *)DirectUI::Element::GetContentString((__int64)Descendent, (__int64)&v7);
      if ( ContentString )
      {
        v2 = StringCchPrintfW(v9, 256LL, ContentString, v8);
        if ( v2 >= 0 )
        {
          v2 = _SetElement(Descendent, 0LL, v9);
        }
        DirectUI::Value::Release(v7);
      }
    }
  }
  return (unsigned int)v2;
}
