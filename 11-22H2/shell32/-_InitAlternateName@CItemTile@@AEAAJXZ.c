/*
 * XREFs of ?_InitAlternateName@CItemTile@@AEAAJXZ @ 0x180533C40
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x180532414 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeConfirmConflictItem @ 0x18025A0FC (FreeConfirmConflictItem.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x180534CF4 (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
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
