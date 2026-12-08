/*
 * XREFs of ?_InitAlternateName@CItemTile@@AEAAJXZ
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     FreeConfirmConflictItem
 */

__int64 __fastcall CItemTile::_InitAlternateName(CItemTile *this)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rbp
  const WCHAR *ContentString; // rax
  const unsigned __int16 *v6; // rsi
  unsigned __int64 v7; // r14
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rdi
  __int64 v11; // [rsp+20h] [rbp-58h] BYREF
  struct CONFIRM_CONFLICT_ITEM v12; // [rsp+28h] [rbp-50h] BYREF

  v2 = -2147023728;
  v3 = StrToID((__int64)L"tileExplanation");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v3);
  if ( Descendent )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct CONFIRM_CONFLICT_ITEM *))(**((_QWORD **)this + 26) + 32LL))(
           *((_QWORD *)this + 26),
           0LL,
           &v12);
    if ( v2 >= 0 )
    {
      ContentString = (const WCHAR *)DirectUI::Element::GetContentString((__int64)Descendent, (__int64)&v11);
      v6 = ContentString;
      if ( ContentString )
      {
        v7 = lstrlenW(ContentString) + 260;
        v8 = (unsigned __int16 *)operator new(saturated_mul(v7, 2uLL));
        v9 = v8;
        if ( v8 )
        {
          v2 = StringCchPrintfW(v8, v7, v6, v12.pszAlternateName);
          if ( v2 >= 0 )
          {
            v2 = _SetElement(Descendent, 0LL, v9);
          }
          CZeroInitNew::operator delete(v9);
        }
        DirectUI::Value::Release(v11);
      }
      FreeConfirmConflictItem(&v12);
    }
  }
  return (unsigned int)v2;
}
