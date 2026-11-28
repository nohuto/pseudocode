/*
 * XREFs of ?_InitAlternateName@CItemTile@@AEAAJXZ @ 0x1804A0710
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x18049F014 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeConfirmConflictItem @ 0x1801F8C74 (FreeConfirmConflictItem.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1804A17B4 (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 */

__int64 __fastcall CItemTile::_InitAlternateName(CItemTile *this)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbp
  const WCHAR *ContentString; // rax
  const unsigned __int16 *v6; // rsi
  unsigned __int64 v7; // r14
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rdi
  struct DirectUI::Value *v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12[6]; // [rsp+28h] [rbp-50h] BYREF

  v2 = -2147023728;
  v3 = StrToID(L"tileExplanation");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 26) + 32LL))(
           *((_QWORD *)this + 26),
           0LL,
           v12);
    if ( v2 >= 0 )
    {
      ContentString = DirectUI::Element::GetContentString(Descendent, &v11);
      v6 = ContentString;
      if ( ContentString )
      {
        v7 = lstrlenW(ContentString) + 260;
        v8 = (unsigned __int16 *)operator new(saturated_mul(v7, 2uLL));
        v9 = v8;
        if ( v8 )
        {
          v2 = StringCchPrintfW(v8, v7, v6, v12[2]);
          if ( v2 >= 0 )
            v2 = _SetElement(Descendent, 0LL, v9);
          CZeroInitNew::operator delete(v9);
        }
        DirectUI::Value::Release(v11);
      }
      FreeConfirmConflictItem(v12);
    }
  }
  return (unsigned int)v2;
}
