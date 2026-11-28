/*
 * XREFs of ?_InitKeepAll@CItemTile@@AEAAJXZ @ 0x1804A0DDC
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x18049F014 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1804A17B4 (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 */

__int64 __fastcall CItemTile::_InitKeepAll(CItemTile *this)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rdi
  const unsigned __int16 *ContentString; // rax
  struct DirectUI::Value *v7; // [rsp+20h] [rbp-228h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-220h] BYREF
  unsigned __int16 v9[256]; // [rsp+30h] [rbp-218h] BYREF

  v2 = -2147023728;
  v3 = StrToID(L"tileAction");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 26) + 24LL))(
           *((_QWORD *)this + 26),
           &v8);
    if ( v2 >= 0 )
    {
      ContentString = DirectUI::Element::GetContentString(Descendent, &v7);
      if ( ContentString )
      {
        v2 = StringCchPrintfW(v9, 256LL, ContentString, v8);
        if ( v2 >= 0 )
          v2 = _SetElement(Descendent, 0LL, v9);
        DirectUI::Value::Release(v7);
      }
    }
  }
  return (unsigned int)v2;
}
