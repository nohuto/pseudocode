/*
 * XREFs of ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x1804B0DC4
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180063744 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x1800249C4 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800DF988 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x1800DFA18 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z @ 0x180163482 (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QEAAJPEBU_tagpropertykey@@PEAH@Z.c)
 *     ?_GetKeyForListViewColumn@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x1804B00D8 (-_GetKeyForListViewColumn@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z.c)
 */

void __fastcall CListViewHost::_OnColumnOrderChanged(CListViewHost *this)
{
  unsigned int ListViewColumnCount; // esi
  unsigned int v3; // ebx
  unsigned int v4; // eax
  int KeyForListViewColumn; // eax
  unsigned int v6; // ebx
  PVOID ItemPtr; // rax
  HDSA hdsa; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  struct _tagpropertykey v10; // [rsp+40h] [rbp-28h] BYREF

  hdsa = 0LL;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( CDSA_Base<tagITEM_CHANGE_RECORD>::Create(&hdsa, ListViewColumnCount) )
  {
    v3 = 0;
    while ( v3 < ListViewColumnCount )
    {
      v4 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v3);
      KeyForListViewColumn = CListViewHost::_GetKeyForListViewColumn(this, v4, &v10);
      if ( KeyForListViewColumn >= 0 )
        KeyForListViewColumn = CDSA_Base<_tagpropertykey>::AppendItem(&hdsa, &v10);
      ++v3;
      if ( KeyForListViewColumn < 0 )
        goto LABEL_13;
    }
    if ( hdsa )
      v6 = *(_DWORD *)hdsa;
    else
      v6 = 0;
    ItemPtr = DSA_GetItemPtr(hdsa, 0);
    if ( (int)PSCreatePropertyKeyStore(ItemPtr, v6, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v9) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 129) + 128LL))(
        *((_QWORD *)this + 129),
        1LL,
        v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
LABEL_13:
  CDSA_Base<HWND__ *>::Destroy(&hdsa);
}
