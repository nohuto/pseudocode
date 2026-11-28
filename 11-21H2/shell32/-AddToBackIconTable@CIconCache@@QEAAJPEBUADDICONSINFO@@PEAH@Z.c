/*
 * XREFs of ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18009204C
 * Callers:
 *     Shell_GetCachedImageIndexW @ 0x180090F60 (Shell_GetCachedImageIndexW.c)
 *     AddToBackIconTable @ 0x1800936A0 (AddToBackIconTable.c)
 * Callees:
 *     ?IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z @ 0x18003015C (-IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180092320 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x18009271C (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     AddHashItem @ 0x1800AF620 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x1800AF640 (LookupItemInHashTable.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800D0588 (SHFullIDListFromFolderAndRelativeItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::AddToBackIconTable(CIconCache *this, const struct ADDICONSINFO *a2, int *a3)
{
  CIconCache *v4; // r15
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // r14d
  unsigned int v11; // edi
  int v12; // eax
  unsigned int v13; // edi
  WCHAR *v14; // r9
  int v15; // eax
  int v16; // r12d
  int v17; // r13d
  const WCHAR *v18; // rbx
  int v19; // r12d
  struct _HashTable **v20; // rdi
  const WCHAR *FileNameW; // rax
  int v22; // esi
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  WCHAR *v26; // rdx
  const unsigned __int16 *v27; // rdi
  struct _DSA *v28; // rcx
  int v29; // ebx
  int v30; // r12d
  const unsigned __int16 **ItemPtr; // rax
  struct _DSA *v32; // rcx
  int OriginalIconInfo; // eax
  int v35; // eax
  int pitem; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v37; // [rsp+34h] [rbp-CCh]
  __int16 v38; // [rsp+36h] [rbp-CAh]
  int v39; // [rsp+38h] [rbp-C8h]
  const unsigned __int16 *v40; // [rsp+40h] [rbp-C0h]
  WCHAR DestStr[260]; // [rsp+50h] [rbp-B0h] BYREF
  int v42; // [rsp+258h] [rbp+158h]
  int v43; // [rsp+25Ch] [rbp+15Ch]
  LPVOID pv[2]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v45[16]; // [rsp+270h] [rbp+170h] BYREF

  v4 = g_pIconCache;
  v6 = -2147467259;
  v7 = CRecoveryTable::ConvertGILtoRE(*((_DWORD *)a2 + 8));
  v10 = *a3;
  v11 = v7;
  if ( *a3 >= 0 )
    goto LABEL_7;
  if ( (*((_BYTE *)a2 + 32) & 8) == 0 || (*((_BYTE *)a2 + 32) & 0x20) != 0 )
  {
    v12 = *((_DWORD *)a2 + 6);
    v13 = v11 | 1;
    v14 = (WCHAR *)*((_QWORD *)a2 + 2);
LABEL_4:
    v15 = CIconCache::AddSparseIcon(v4, a2, 1, v14, v12, v13);
    goto LABEL_5;
  }
  OriginalIconInfo = IconCache_GetOriginalIconInfo(*(HICON *)a2, (struct ORIGINALICONINFO *)DestStr);
  v8 = (unsigned int)(OriginalIconInfo - 1);
  if ( OriginalIconInfo == 1 )
  {
    v13 = v11 | 1;
    if ( v43 )
      v13 |= 0x10u;
    v12 = v42;
    v14 = DestStr;
    goto LABEL_4;
  }
  if ( OriginalIconInfo != 2 )
  {
    v35 = SHFullIDListFromFolderAndRelativeItem(*((_QWORD *)a2 + 5), *((_QWORD *)a2 + 6), pv);
    v6 = v35;
    if ( v35 >= 0 )
    {
      v10 = CIconCache::AddSparseIcon(v4, a2, 1, (const unsigned __int16 *)pv[0], *((_DWORD *)a2 + 7), v11 | 2);
      CoTaskMemFree(pv[0]);
      goto LABEL_6;
    }
    if ( v35 == -2147024882 )
      return v6;
    v15 = CIconCache::AddSparseIcon(v4, a2, 1, 0LL, 0, v11 | 3);
LABEL_5:
    v10 = v15;
    goto LABEL_6;
  }
  v10 = v42;
LABEL_6:
  if ( v10 < 0 )
    return v6;
LABEL_7:
  *a3 = v10;
  v16 = *((_DWORD *)a2 + 8);
  if ( (v16 & 0x10) != 0 )
    return 0;
  v17 = *((_DWORD *)a2 + 6);
  v18 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v8, &IconCache_AddIcon_Start, v9, 1LL, pv);
  v19 = *((_DWORD *)v4 + 8) & v16;
  v20 = (struct _HashTable **)*((_QWORD *)v4 + 7);
  FileNameW = PathFindFileNameW(v18);
  v22 = 0;
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( v18[v23] );
    if ( !LCMapStringW(0x400u, 0x100u, v18, v23 + 1, DestStr, 260) )
      goto LABEL_46;
    v26 = DestStr;
  }
  else
  {
    v26 = (WCHAR *)L"shell32.dll";
  }
  v27 = AddHashItem(v20, v26);
  if ( !v27 )
  {
LABEL_46:
    v6 = -2147024882;
    goto LABEL_23;
  }
  v28 = (struct _DSA *)*((_QWORD *)v4 + 3);
  v29 = v19 & *((_DWORD *)v4 + 8);
  if ( v28 )
    v22 = *(_DWORD *)v28;
  v30 = 0;
  ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(v28, 0);
  if ( v22 <= 0 )
  {
LABEL_21:
    v32 = (struct _DSA *)*((_QWORD *)v4 + 3);
    v40 = v27;
    v38 = 0x8000;
    pitem = v17;
    v37 = v29;
    v39 = v10;
    if ( DSA_InsertItem(v32, 0x7FFFFFFF, &pitem) >= 0 )
    {
LABEL_22:
      g_fDirtyIcons = 1;
      v6 = 0;
      goto LABEL_23;
    }
    v6 = -2147024882;
  }
  else
  {
    while ( ItemPtr[2] != v27 || *(_DWORD *)ItemPtr != v17 || *((unsigned __int16 *)ItemPtr + 2) != v29 )
    {
      ++v30;
      ItemPtr += 3;
      if ( v30 >= v22 )
        goto LABEL_21;
    }
    *((_DWORD *)ItemPtr + 2) = v10;
    v6 = 1;
  }
  LookupItemInHashTable(*((_QWORD *)v4 + 7), v27, 2LL);
  if ( (v6 & 0x80000000) == 0 )
    goto LABEL_22;
LABEL_23:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v24, &IconCache_AddIcon_Stop, v25, 1LL, v45);
  return v6;
}
