/*
 * XREFs of GetPinSourceForPinnedItem @ 0x1800D13EC
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800CE8B0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D10A8 (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x1804F9140 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804FC598 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804FE898 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1805026C0 (-v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetPinSourceForPinnedItem(const ITEMIDLIST *a1, _DWORD *a2)
{
  LPITEMIDLIST ID; // rax
  unsigned __int16 *v4; // rdx
  unsigned __int64 cb; // r9
  unsigned __int64 v6; // r8
  __int64 v7; // r10
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // r9
  const void *v10; // rsi
  SIZE_T v11; // rbp
  void *v12; // rdi
  size_t v13; // r14
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 6;
  if ( !a1 )
    return 0LL;
  if ( !a1->mkid.cb )
    return 0LL;
  ID = ILFindLastID(a1);
  v4 = 0LL;
  cb = ID->mkid.cb;
  v6 = (unsigned __int64)ID + cb;
  v7 = *(unsigned __int16 *)((char *)ID + cb - 2);
  if ( (_WORD)v7 )
  {
    if ( v7 + 8 < cb )
    {
      v4 = (USHORT *)((char *)&ID->mkid.cb + v7);
      if ( *(USHORT *)((char *)&ID->mkid.cb + v7) < 8u
        || HIWORD(*((_DWORD *)v4 + 1)) != 0xBEEF
        || (unsigned int)v7 + *v4 > (unsigned int)cb )
      {
        return 0LL;
      }
    }
  }
  if ( !v4 )
    return 0LL;
  while ( *((_DWORD *)v4 + 1) != -1091633122 )
  {
    v8 = 0LL;
    if ( (unsigned __int64)(v4 + 4) > v6
      || (v9 = (unsigned __int16 *)((char *)v4 + *v4), (unsigned __int64)v9 > v6)
      || (v8 = (unsigned __int16 *)((char *)v4 + *v4), v9 != (unsigned __int16 *)v6)
      && (unsigned __int64)(v9 + 4) <= v6
      && HIWORD(*((_DWORD *)v9 + 1)) == 0xBEEF
      && (unsigned __int64)v9 + *v9 <= v6
      && v9 >= v4 + 4 )
    {
      v4 = v8;
      if ( v8 )
        continue;
    }
    return 0LL;
  }
  if ( v4[4] != 2 )
    return 0LL;
  v10 = v4 + 5;
  v11 = 2 * ualstrlenW(v4 + 5) + 2;
  v12 = CoTaskMemAlloc(v11);
  if ( !v12 )
    return 0LL;
  v13 = 0LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v13 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v12);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
  }
  memset_0(v12, 0, v13);
  memcpy_0(v12, v10, v11);
  if ( !StrCmpW((PCWSTR)v12, L"UserPinned") )
  {
    *a2 = 0;
    return 0LL;
  }
  if ( !StrCmpW((PCWSTR)v12, L"OEMPinned") )
  {
    *a2 = 2;
    return 0LL;
  }
  if ( !StrCmpW((PCWSTR)v12, L"SystemPinned") )
  {
    *a2 = 1;
    return 0LL;
  }
  if ( !StrCmpW((PCWSTR)v12, L"EnterprisePinned") )
  {
    *a2 = 3;
    return 0LL;
  }
  if ( !StrCmpW((PCWSTR)v12, L"OOBEPinned") )
  {
    *a2 = 4;
    return 0LL;
  }
  if ( !StrCmpW((PCWSTR)v12, L"SCOOBEPinned") )
  {
    *a2 = 5;
    return 0LL;
  }
  return 2147549183LL;
}
