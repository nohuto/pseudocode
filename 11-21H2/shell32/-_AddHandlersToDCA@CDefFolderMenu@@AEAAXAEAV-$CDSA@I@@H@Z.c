/*
 * XREFs of ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18009FFCC
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18009E9D0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18003CC8C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     DSA_DeleteAllItems @ 0x180071D78 (DSA_DeleteAllItems.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180088DB0 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_AddHandlersToDCA(unsigned __int64 a1, HDSA *a2, int a3)
{
  struct _DSA *v6; // rsi
  int v7; // ebx
  void *v8; // rcx
  unsigned __int64 v9; // rsi
  int *v10; // r15
  unsigned int v11; // eax
  int *v12; // rcx
  int v13; // ebx
  int v14; // ecx
  char v15; // bl
  unsigned int v16; // ecx
  int *v17; // rax
  struct _DSA *v18; // rcx
  __int64 v19; // r11
  unsigned int v20; // r9d
  int *v21; // r10
  int v22; // ecx
  int v23; // ebx
  char v24; // dl
  char v25; // r8
  int v26; // ecx
  __int64 v27; // rbx
  _QWORD *ItemPtr; // rax
  __int64 v29; // rcx
  __int64 v30; // rbx
  HLOCAL hMem; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v32; // [rsp+58h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-20h] BYREF
  int pitem; // [rsp+68h] [rbp-18h] BYREF

  if ( a3 )
  {
    v6 = *(struct _DSA **)(a1 + 208);
    v7 = 0;
    if ( *(int *)v6 > 0 )
    {
      while ( 1 )
      {
        ItemPtr = DSA_GetItemPtr(v6, v7);
        v29 = *(_QWORD *)&CLSID_ShellFileDefExt.Data1 - *ItemPtr;
        if ( *(_QWORD *)&CLSID_ShellFileDefExt.Data1 == *ItemPtr )
          v29 = *(_QWORD *)CLSID_ShellFileDefExt.Data4 - ItemPtr[1];
        if ( !v29 )
          break;
        if ( ++v7 >= *(_DWORD *)v6 )
          goto LABEL_3;
      }
    }
    else
    {
LABEL_3:
      DSA_InsertItem(v6, 0x7FFFFFFF, &CLSID_ShellFileDefExt);
    }
    pitem = -1;
    DSA_InsertItem(*a2, 0x7FFFFFFF, &pitem);
  }
  if ( (*(_BYTE *)(a1 + 1356) & 0x10) == 0 )
  {
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 8),
           &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &GUID_8515cb42_67d0_433b_b85a_fd1b3f246aec,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
        ppvOut,
        (a1 + 88) & ((unsigned __int128)-(__int128)a1 >> 64));
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    LOBYTE(v8) = (*(_DWORD *)(a1 + 1304) & 0x800) == 0;
    if ( ((unsigned __int8)v8 & ((*(_DWORD *)(a1 + 1356) & 0x200) == 0)) != 0 )
      goto LABEL_25;
    if ( !*(_QWORD *)(a1 + 1376) )
      goto LABEL_25;
    v9 = *(unsigned int *)(a1 + 1376);
    hMem = 0LL;
    if ( !is_mul_ok(v9, 4uLL) || (int)CTLocalAllocPolicy::Alloc(v8, 64, 4 * v9, &hMem) < 0 )
      goto LABEL_25;
    v32 = 0;
    v10 = (int *)hMem;
    if ( *(_DWORD *)(a1 + 264) )
    {
      v11 = 0;
      do
      {
        v12 = *(int **)(a1 + 208);
        v13 = *v12;
        _AddItemsFromKey(
          (__int64)v12,
          *(HKEY *)(a1 + 8LL * v11 + 272),
          L"shellex\\ContextMenuHandlers",
          0LL,
          (*(_DWORD *)(a1 + 1304) & 0x40) != 0,
          v10,
          *(unsigned __int16 ***)(a1 + 1368),
          v9,
          *(HDSA *)(a1 + 216));
        v14 = **(_DWORD **)(a1 + 208) - v13;
        if ( v14 > 0 )
        {
          v30 = (unsigned int)v14;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &v32);
            --v30;
          }
          while ( v30 );
        }
        v11 = v32 + 1;
        v32 = v11;
      }
      while ( v11 < *(_DWORD *)(a1 + 264) );
    }
    v15 = 1;
    if ( (*(_DWORD *)(a1 + 1304) & 0x800) != 0 )
    {
      v16 = 0;
      if ( (_DWORD)v9 )
      {
        v17 = v10;
        while ( *v17 )
        {
          ++v16;
          ++v17;
          if ( v16 >= (unsigned int)v9 )
            goto LABEL_24;
        }
        v15 = 0;
        DSA_DeleteAllItems(*(HDSA *)(a1 + 208));
        DSA_DeleteAllItems(*(HDSA *)(a1 + 216));
        if ( *a2 )
          DSA_DeleteAllItems(*a2);
        if ( a3 )
        {
          DCA_InsertItem(*(HDSA *)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
          v18 = *a2;
          pitem = -1;
          DSA_InsertItem(v18, 0x7FFFFFFF, &pitem);
        }
      }
    }
LABEL_24:
    LocalFree(v10);
    if ( !v15 )
    {
LABEL_25:
      v32 = 0;
      if ( *(_DWORD *)(a1 + 264) )
      {
        v19 = 0LL;
        do
        {
          v20 = *(_DWORD *)(a1 + 1356);
          v21 = *(int **)(a1 + 208);
          v22 = (v20 >> 6) & 1;
          v23 = *v21;
          v24 = v22 | 4;
          if ( (v20 & 0x800) == 0 )
            v24 = v22;
          v25 = v24 | 8;
          if ( (v20 & 0x1000) == 0 )
            v25 = v24;
          _AddItemsFromKey(
            (__int64)v21,
            *(HKEY *)(a1 + 8 * v19 + 272),
            L"shellex\\ContextMenuHandlers",
            0LL,
            v25,
            0LL,
            0LL,
            0,
            *(HDSA *)(a1 + 216));
          v26 = **(_DWORD **)(a1 + 208) - v23;
          if ( v26 > 0 )
          {
            v27 = (unsigned int)v26;
            do
            {
              DSA_InsertItem(*a2, 0x7FFFFFFF, &v32);
              --v27;
            }
            while ( v27 );
          }
          v19 = v32 + 1;
          v32 = v19;
        }
        while ( (unsigned int)v19 < *(_DWORD *)(a1 + 264) );
      }
    }
  }
}
