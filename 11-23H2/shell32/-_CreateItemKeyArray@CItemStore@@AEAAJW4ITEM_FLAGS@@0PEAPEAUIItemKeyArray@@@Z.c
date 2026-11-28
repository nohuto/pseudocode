/*
 * XREFs of ?_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z @ 0x180492A44
 * Callers:
 *     ?GetItemArray@CItemStore@@UEAAJPEAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2AEBU_GUID@@PEAPEAX@Z @ 0x1804905B0 (-GetItemArray@CItemStore@@UEAAJPEAUIShellFolder@@W4ITEMSTORE_GETITEMFLAGS@@W4ITEM_FLAGS@@2AEBU_G.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800068C4 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x18034F998 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x18034F9F4 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x18034FA24 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 */

__int64 __fastcall CItemStore::_CreateItemKeyArray(__int64 a1, int a2, int a3, void **a4)
{
  int appended; // ebx
  int v9; // esi
  _DWORD *ItemPtr; // rax
  _DWORD *v11; // rdi
  int *v12; // rax
  int v13; // esi
  int v14; // edi
  _DWORD *v15; // rax
  struct _DSA *v17; // [rsp+20h] [rbp-20h] BYREF
  int v18; // [rsp+28h] [rbp-18h] BYREF
  int v19; // [rsp+2Ch] [rbp-14h]

  *a4 = 0LL;
  v17 = 0LL;
  if ( CDSA_Base<tagITEMKEY>::Create(&v17, 128) )
  {
    appended = 0;
    if ( ((unsigned __int8)a3 & (unsigned __int8)a2 & 4) != 0 )
    {
      v9 = *(_DWORD *)(a1 + 72);
      while ( v9 != -1 )
      {
        ItemPtr = DSA_GetItemPtr(*(HDSA *)(a1 + 56), v9);
        v11 = ItemPtr;
        if ( ItemPtr && (ItemPtr[4] & 1) != 0 && (a2 & ItemPtr[4]) == a3 )
        {
          v19 = ItemPtr[16];
          v18 = v9;
          appended = CDSA_Base<tagITEMKEY>::AppendItem(&v17, &v18, 0LL);
        }
        v9 = v11[14];
        if ( appended < 0 )
          goto LABEL_23;
      }
    }
    else
    {
      v12 = *(int **)(a1 + 56);
      if ( v12 )
        v13 = *v12;
      else
        v13 = 0;
      v14 = 0;
      while ( v14 < v13 )
      {
        v15 = DSA_GetItemPtr(*(HDSA *)(a1 + 56), v14);
        if ( v15 && (v15[4] & 1) != 0 && (a2 & v15[4]) == a3 )
        {
          v19 = v15[16];
          v18 = v14;
          appended = CDSA_Base<tagITEMKEY>::AppendItem(&v17, &v18, 0LL);
        }
        ++v14;
        if ( appended < 0 )
          goto LABEL_23;
      }
    }
    appended = CreateItemKeyArray(&v17, 1, a4);
LABEL_23:
    CDSA_Base<int>::Destroy(&v17);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
