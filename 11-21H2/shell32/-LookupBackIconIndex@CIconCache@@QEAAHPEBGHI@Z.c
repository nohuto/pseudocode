/*
 * XREFs of ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180091660
 * Callers:
 *     ?_PurgeAllIcons@CIconCache@@AEAAXXZ @ 0x180020128 (-_PurgeAllIcons@CIconCache@@AEAAXXZ.c)
 *     LookupBackIconIndex @ 0x180067F0C (LookupBackIconIndex.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x1800905C4 (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     SHELL32_LookupBackIconIndex @ 0x180091590 (SHELL32_LookupBackIconIndex.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180092F04 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     FindHashItem @ 0x1800AF610 (FindHashItem.c)
 *     AddHashItem @ 0x1800AF620 (AddHashItem.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x1800D7D64 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 *     McTemplateU0zd_EtwEventWriteTransfer @ 0x1802C67D0 (McTemplateU0zd_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CIconCache::LookupBackIconIndex(
        CIconCache *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned int a4)
{
  CIconCache *v5; // rsi
  __int64 v7; // rbp
  struct _HashTable **v8; // r14
  const WCHAR *FileNameW; // rax
  signed int v10; // ebx
  __int64 v11; // rax
  bool v12; // zf
  __int64 v13; // r8
  const unsigned __int16 *HashItem; // rdx
  __int64 v15; // rcx
  int v16; // r12d
  const struct _ITEMIDLIST_RELATIVE *v17; // r15
  int v18; // r12d
  unsigned int v19; // r14d
  struct _DSA *v20; // rcx
  int v21; // esi
  char *ItemPtr; // rax
  const struct _ITEMIDLIST_RELATIVE *v23; // r15
  char *v24; // rdi
  char v25; // al
  int iIcon; // r12d
  struct _HashTable **v28; // rdi
  const WCHAR *v29; // rax
  __int64 v30; // rax
  WCHAR *v31; // rdx
  const unsigned __int16 *v32; // rax
  struct _DSA *v33; // rcx
  int v34; // esi
  char *v35; // rax
  char *v36; // rdi
  int v37; // eax
  int v38; // eax
  int v39; // [rsp+30h] [rbp-498h]
  struct _SHSTOCKICONINFO v40; // [rsp+40h] [rbp-488h] BYREF
  void *Buf1[2]; // [rsp+260h] [rbp-268h] BYREF
  WCHAR DestStr[264]; // [rsp+270h] [rbp-258h] BYREF

  v5 = g_pIconCache;
  v7 = (int)a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &IconCache_LookupIcon_Start, a3, 1LL, Buf1);
  v8 = (struct _HashTable **)*((_QWORD *)v5 + 7);
  FileNameW = PathFindFileNameW(a2);
  v10 = 0;
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v11 = -1LL;
    do
      v12 = a2[++v11] == 0;
    while ( !v12 );
    if ( LCMapStringW(0x400u, 0x100u, a2, v11 + 1, DestStr, 260) )
      HashItem = FindHashItem(v8, DestStr);
    else
      HashItem = 0LL;
  }
  else
  {
    HashItem = FindHashItem(v8, L"shell32.dll");
  }
  Buf1[0] = (void *)HashItem;
  if ( (a4 & 8) != 0 && (a4 & 0x20) == 0 )
  {
    v19 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((char *)v5 + 24, HashItem, (unsigned int)v7, a4);
    goto LABEL_35;
  }
  v15 = 0LL;
  if ( (a4 & 1) != 0 )
    v15 = 16LL;
  if ( (a4 & 0x200) != 0 )
    v15 = (unsigned int)v15 | 0x20;
  if ( (a4 & 0x400) != 0 )
    v15 = (unsigned int)v15 | 0x40;
  v16 = v15 | 0x80;
  if ( (a4 & 0x28) != 0 )
    v16 = v15;
  if ( (a4 & 0x800) != 0 )
    v16 |= 0x100u;
  if ( (a4 & 0x2000) != 0 )
    v16 |= 0x400u;
  if ( (a4 & 0x1000) != 0 )
    v16 |= 0x200u;
  v17 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v5 + 8);
  v18 = v16 | 1;
  v39 = v18;
  if ( HashItem != (const unsigned __int16 *)v17 )
  {
    v19 = -1;
    if ( HashItem )
    {
      v20 = (struct _DSA *)*((_QWORD *)v5 + 5);
      if ( v20 )
      {
        v21 = *(_DWORD *)v20;
        ItemPtr = (char *)DSA_GetItemPtr(v20, 0);
        if ( v21 > 0 )
        {
          v23 = (const struct _ITEMIDLIST_RELATIVE *)Buf1[0];
          v24 = ItemPtr + 8;
          while ( 1 )
          {
            if ( *((_DWORD *)v24 + 2) == (_DWORD)v7 )
            {
              v15 = *((unsigned __int16 *)v24 - 4);
              if ( (_DWORD)v15 == v18 )
              {
                v15 = (unsigned int)(v15 & 3) - 1;
                if ( (_DWORD)v15 )
                {
                  if ( (_DWORD)v15 == 1 )
                  {
                    v38 = ILGetSizeAndDepth(v23, 0LL);
                    v15 = *((unsigned __int16 *)v24 + 4);
                    if ( v38 == (_DWORD)v15 && !memcmp_0(v23, *(const void **)v24, *((unsigned __int16 *)v24 + 4)) )
                      goto LABEL_34;
                  }
                }
                else if ( *(const struct _ITEMIDLIST_RELATIVE **)v24 == v23 )
                {
                  goto LABEL_34;
                }
              }
            }
            ++v10;
            v24 += 24;
            if ( v10 >= v21 )
              goto LABEL_35;
          }
        }
      }
      else
      {
        DSA_GetItemPtr(0LL, 0);
      }
    }
    goto LABEL_35;
  }
  v15 = (__int64)word_18067AAE0;
  if ( (unsigned int)v7 <= 0xB4 && (word_18067AAE0[4 * v7 + 3] & 1) != 0 && !word_18067AAE0[4 * v7 + 2] )
    LODWORD(v7) = -word_18067AAE0[4 * v7];
  iIcon = v7;
  if ( (unsigned int)v7 > 0xB4 )
    goto LABEL_55;
  if ( (word_18067AAE0[4 * (int)v7 + 3] & 1) == 0 )
    goto LABEL_55;
  memset_0(&v40, 0, sizeof(v40));
  if ( (int)GetShellIconLocation((enum SHSTOCKICONID)v7, &v40) < 0 )
    goto LABEL_55;
  v28 = (struct _HashTable **)*((_QWORD *)v5 + 7);
  v29 = PathFindFileNameW(v40.szPath);
  if ( StrCmpICW(v29, L"shell32.dll") )
  {
    v30 = -1LL;
    do
      v12 = v40.szPath[++v30] == 0;
    while ( !v12 );
    if ( !LCMapStringW(0x400u, 0x100u, v40.szPath, v30 + 1, DestStr, 260) )
    {
LABEL_55:
      v19 = -1;
      if ( !v17 )
        goto LABEL_35;
      goto LABEL_56;
    }
    v31 = DestStr;
  }
  else
  {
    v31 = (WCHAR *)L"shell32.dll";
  }
  v32 = AddHashItem(v28, v31);
  if ( !v32 )
    goto LABEL_55;
  iIcon = v40.iIcon;
  v17 = (const struct _ITEMIDLIST_RELATIVE *)v32;
LABEL_56:
  v33 = (struct _DSA *)*((_QWORD *)v5 + 5);
  if ( v33 )
  {
    v34 = *(_DWORD *)v33;
    v35 = (char *)DSA_GetItemPtr(v33, 0);
    v19 = -1;
    if ( v34 > 0 )
    {
      v36 = v35 + 8;
      while ( 1 )
      {
        if ( *((_DWORD *)v36 + 2) == iIcon )
        {
          v15 = *((unsigned __int16 *)v36 - 4);
          if ( (_DWORD)v15 == v39 )
          {
            v15 = (unsigned int)(v15 & 3) - 1;
            if ( (_DWORD)v15 )
            {
              if ( (_DWORD)v15 == 1 )
              {
                v37 = ILGetSizeAndDepth(v17, 0LL);
                v15 = *((unsigned __int16 *)v36 + 4);
                if ( v37 == (_DWORD)v15 && !memcmp_0(v17, *(const void **)v36, *((unsigned __int16 *)v36 + 4)) )
                {
LABEL_34:
                  v19 = v10;
                  break;
                }
              }
            }
            else if ( *(const struct _ITEMIDLIST_RELATIVE **)v36 == v17 )
            {
              goto LABEL_34;
            }
          }
        }
        ++v10;
        v36 += 24;
        if ( v10 >= v34 )
          goto LABEL_61;
      }
    }
  }
  else
  {
    DSA_GetItemPtr(0LL, 0);
LABEL_61:
    v19 = -1;
  }
LABEL_35:
  v25 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v15, &IconCache_LookupIcon_Stop, v13, 1LL, Buf1);
    v25 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  }
  if ( v19 == -1 && (v25 & 1) != 0 )
    McTemplateU0zd_EtwEventWriteTransfer(v15, HashItem, a2, (unsigned int)v7);
  return v19;
}
