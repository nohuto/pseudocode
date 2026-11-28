/*
 * XREFs of ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x1800C7560
 * Callers:
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800C70E0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800CB0E0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x180591A60 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x18059473C (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180596688 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18059A220 (-v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetPinSourceForPinnedItem(const struct _ITEMIDLIST_ABSOLUTE *a1, enum TaskbarPinningSource *a2)
{
  unsigned __int16 v3; // ax
  const struct _ITEMIDLIST_ABSOLUTE *v4; // r9
  unsigned __int64 v5; // r10
  unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // r11
  bool i; // zf
  unsigned __int16 *v10; // r9
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v12; // r10
  const void *v13; // rsi
  SIZE_T v14; // rbp
  void *v15; // rdi
  size_t v16; // r14
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)a2 = -1;
  if ( a1 )
  {
    if ( *(_WORD *)a1 )
    {
      v3 = *(_WORD *)a1;
      do
      {
        v4 = a1;
        a1 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a1 + v3);
        v3 = *(_WORD *)a1;
      }
      while ( *(_WORD *)a1 );
      v5 = *(unsigned __int16 *)v4;
      v6 = 0LL;
      v7 = (unsigned __int64)v4 + v5;
      v8 = *(unsigned __int16 *)((char *)v4 + v5 - 2);
      if ( !(_WORD)v8
        || v8 + 8 >= v5
        || (v6 = (unsigned __int16 *)((char *)v4 + v8), *(_WORD *)((char *)v4 + v8) >= 8u)
        && HIWORD(*((_DWORD *)v6 + 1)) == 0xBEEF
        && (unsigned int)v8 + *v6 <= (unsigned int)v5 )
      {
        for ( i = v6 == 0LL; !i; i = v11 == 0LL )
        {
          v10 = v6 + 4;
          if ( *((_DWORD *)v6 + 1) == -1091633122 )
          {
            if ( *v10 != 2 )
              return 0LL;
            v13 = v6 + 5;
            v14 = 2 * ualstrlenW(v6 + 5) + 2;
            v15 = CoTaskMemAlloc(v14);
            if ( !v15 )
              return 0LL;
            v16 = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v16 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            memset_0(v15, 0, v16);
            memcpy_0(v15, v13, v14);
            if ( !StrCmpW((PCWSTR)v15, L"UserPinned") )
            {
              *(_DWORD *)a2 = 0;
              return 0LL;
            }
            if ( !StrCmpW((PCWSTR)v15, L"OEMPinned") )
            {
              *(_DWORD *)a2 = 2;
              return 0LL;
            }
            if ( !StrCmpW((PCWSTR)v15, L"SystemPinned") )
            {
              *(_DWORD *)a2 = 1;
              return 0LL;
            }
            if ( !StrCmpW((PCWSTR)v15, L"EnterprisePinned") )
            {
              *(_DWORD *)a2 = 3;
              return 0LL;
            }
            if ( !StrCmpW((PCWSTR)v15, L"OOBEPinned") )
            {
              *(_DWORD *)a2 = 4;
              return 0LL;
            }
            if ( !StrCmpW((PCWSTR)v15, L"SCOOBEPinned") )
            {
              *(_DWORD *)a2 = 5;
              return 0LL;
            }
            if ( !StrCmpW((PCWSTR)v15, L"CloudPinned") )
            {
              *(_DWORD *)a2 = 6;
              return 0LL;
            }
            if ( !StrCmpW((PCWSTR)v15, L"PlaceholderPinned") )
            {
              *(_DWORD *)a2 = 7;
              return 0LL;
            }
            if ( !StrCmpW((PCWSTR)v15, L"RestorePinned") )
            {
              *(_DWORD *)a2 = 8;
              return 0LL;
            }
            return 2147549183LL;
          }
          v11 = 0LL;
          if ( (unsigned __int64)v10 <= v7 )
          {
            v12 = (unsigned __int16 *)((char *)v6 + *v6);
            if ( (unsigned __int64)v12 <= v7 )
            {
              v11 = (unsigned __int16 *)((char *)v6 + *v6);
              if ( v12 == (unsigned __int16 *)v7
                || (unsigned __int64)(v12 + 4) > v7
                || HIWORD(*((_DWORD *)v12 + 1)) != 0xBEEF
                || (unsigned __int64)v12 + *v12 > v7
                || v12 < v10 )
              {
                return 0LL;
              }
            }
          }
          v6 = v11;
        }
      }
    }
  }
  return 0LL;
}
