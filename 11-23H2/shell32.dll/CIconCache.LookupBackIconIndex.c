/*
 * XREFs of ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z
 * Callers:
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ
 *     LookupBackIconIndex
 *     SHELL32_LookupBackIconIndex
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 *     FindHashItem
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0zd_EtwEventWriteTransfer
 *     memcmp_0
 */

__int64 __fastcall CIconCache::LookupBackIconIndex(CIconCache *this, const unsigned __int16 *a2, __int64 a3, int a4)
{
  CIconCache *v6; // rsi
  unsigned __int64 v7; // rbp
  struct _HashTable **v8; // r14
  const WCHAR *FileNameW; // rax
  signed int v10; // edi
  unsigned int v11; // r15d
  __int64 v12; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  char *HashItem; // r12
  int v18; // r14d
  char *v19; // rax
  int v20; // r14d
  struct _DSA *v21; // rcx
  int v22; // esi
  char *ItemPtr; // rax
  char *v24; // rbx
  char v25; // al
  int v27; // eax
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+30h] [rbp-278h] BYREF
  __int128 v29; // [rsp+40h] [rbp-268h]
  WCHAR DestStr[264]; // [rsp+50h] [rbp-258h] BYREF

  v6 = g_pIconCache;
  v7 = (int)a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &IconCache_LookupIcon_Start, a3, 1u, &v28);
  }
  v8 = (struct _HashTable **)*((_QWORD *)v6 + 7);
  FileNameW = PathFindFileNameW(a2);
  v10 = 0;
  v11 = -1;
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v12 = -1LL;
    while ( a2[++v12] != 0 )
    {
      ;
    }
    if ( LCMapStringW(0x400u, 0x100u, a2, v12 + 1, DestStr, 260) )
    {
      HashItem = FindHashItem(v8, DestStr);
    }
    else
    {
      HashItem = 0LL;
    }
  }
  else
  {
    HashItem = FindHashItem(v8, L"shell32.dll");
  }
  if ( (a4 & 8) == 0 || (a4 & 0x20) != 0 )
  {
    v18 = 0;
    if ( (a4 & 1) != 0 )
    {
      v18 = 16;
    }
    if ( (a4 & 0x200) != 0 )
    {
      v18 |= 0x20u;
    }
    if ( (a4 & 0x400) != 0 )
    {
      v18 |= 0x40u;
    }
    if ( (a4 & 0x28) == 0 )
    {
      v18 |= 0x80u;
    }
    if ( (a4 & 0x800) != 0 )
    {
      v18 |= 0x100u;
    }
    if ( (a4 & 0x2000) != 0 )
    {
      v18 |= 0x400u;
    }
    if ( (a4 & 0x1000) != 0 )
    {
      v18 |= 0x200u;
    }
    v19 = (char *)*((_QWORD *)v6 + 8);
    v20 = v18 | 1;
    if ( HashItem == v19 )
    {
      if ( (v7 & 0x80000000) == 0LL && v7 < 0xB5 && (word_18072F770[4 * v7 + 3] & 1) != 0 && !word_18072F770[4 * v7 + 2] )
      {
        LODWORD(v7) = -word_18072F770[4 * v7];
      }
      v28.Ptr = (unsigned __int16)v20;
      v29 = 0LL;
      LODWORD(v29) = v7;
      *(_QWORD *)&v28.Size = v19;
      CIconCache::RedirectShell32Icon((struct _HashTable ***)v6, (struct RECOVERY_ENTRY *)&v28);
      v11 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
              (struct _DSA **)v6 + 5,
              *(const struct _ITEMIDLIST_RELATIVE **)&v28.Size,
              v29,
              LOWORD(v28.Ptr));
    }
    else
    {
      if ( !HashItem )
      {
        goto LABEL_35;
      }
      v21 = (struct _DSA *)*((_QWORD *)v6 + 5);
      if ( v21 )
      {
        v22 = *(_DWORD *)v21;
        ItemPtr = (char *)DSA_GetItemPtr(v21, 0);
        if ( v22 <= 0 )
        {
          goto LABEL_35;
        }
        v24 = ItemPtr + 8;
        while ( 1 )
        {
          if ( *((_DWORD *)v24 + 2) == (_DWORD)v7 )
          {
            v15 = *((unsigned __int16 *)v24 - 4);
            if ( (_DWORD)v15 == v20 )
            {
              v15 = (unsigned int)(v15 & 3) - 1;
              if ( (_DWORD)v15 )
              {
                if ( (_DWORD)v15 == 1 )
                {
                  v27 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)HashItem, 0LL);
                  v15 = *((unsigned __int16 *)v24 + 4);
                  if ( v27 == (_DWORD)v15 && !memcmp_0(HashItem, *(const void **)v24, *((unsigned __int16 *)v24 + 4)) )
                  {
LABEL_34:
                    v11 = v10;
                    goto LABEL_35;
                  }
                }
              }
              else if ( *(char **)v24 == HashItem )
              {
                goto LABEL_34;
              }
            }
          }
          ++v10;
          v24 += 32;
          if ( v10 >= v22 )
          {
            goto LABEL_35;
          }
        }
      }
      DSA_GetItemPtr(0LL, 0);
    }
  }
  else
  {
    v11 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(
            (__int64)v6 + 24,
            (const unsigned __int16 *)HashItem,
            v7,
            a4);
  }
LABEL_35:
  v25 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v15, &IconCache_LookupIcon_Stop, v16, 1u, &v28);
    v25 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  }
  if ( v11 == -1 && (v25 & 1) != 0 )
  {
    McTemplateU0zd_EtwEventWriteTransfer(v15, v14, a2, v7);
  }
  return v11;
}
