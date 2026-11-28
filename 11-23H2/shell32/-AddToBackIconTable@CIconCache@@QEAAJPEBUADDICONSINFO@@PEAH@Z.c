/*
 * XREFs of ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x180011B1C
 * Callers:
 *     AddToBackIconTable @ 0x180011A9C (AddToBackIconTable.c)
 * Callees:
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x180011C94 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180012028 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x1800139B4 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800266EC (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z @ 0x18005CA28 (-IconCache_GetOriginalIconInfo@@YAHPEAUHICON__@@PEAUORIGINALICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CIconCache::AddToBackIconTable(CIconCache *this, const struct ADDICONSINFO *a2, int *a3)
{
  CIconCache *v4; // r14
  unsigned int v6; // ebp
  unsigned int v7; // eax
  int v8; // esi
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  const unsigned __int16 *v12; // r9
  int v13; // eax
  unsigned int v14; // eax
  int OriginalIconInfo; // eax
  int v17; // eax
  LPVOID pv[2]; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v19[520]; // [rsp+40h] [rbp-248h] BYREF
  int v20; // [rsp+248h] [rbp-40h]
  int v21; // [rsp+24Ch] [rbp-3Ch]

  v4 = g_pIconCache;
  v6 = -2147467259;
  v7 = CRecoveryTable::ConvertGILtoRE(*((_DWORD *)a2 + 8));
  v8 = *a3;
  v9 = v7;
  if ( *a3 < 0 )
  {
    if ( (*((_BYTE *)a2 + 32) & 8) == 0 || (*((_BYTE *)a2 + 32) & 0x20) != 0 )
    {
      v10 = *((_DWORD *)a2 + 6);
      v11 = v9 | 1;
      v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 2);
    }
    else
    {
      OriginalIconInfo = IconCache_GetOriginalIconInfo(*(HICON *)a2, (struct ORIGINALICONINFO *)v19);
      if ( OriginalIconInfo != 1 )
      {
        if ( OriginalIconInfo == 2 )
        {
          v8 = v20;
LABEL_6:
          if ( v8 < 0 )
            return v6;
          goto LABEL_7;
        }
        v17 = SHFullIDListFromFolderAndRelativeItem(*((_QWORD *)a2 + 5), *((_QWORD *)a2 + 6), pv);
        v6 = v17;
        if ( v17 >= 0 )
        {
          v8 = CIconCache::AddSparseIcon(v4, a2, 1, (const unsigned __int16 *)pv[0], *((_DWORD *)a2 + 7), v9 | 2);
          CoTaskMemFree(pv[0]);
          goto LABEL_6;
        }
        if ( v17 == -2147024882 )
          return v6;
        v13 = CIconCache::AddSparseIcon(v4, a2, 1, 0LL, 0, v9 | 3);
LABEL_5:
        v8 = v13;
        goto LABEL_6;
      }
      v11 = v9 | 1;
      if ( v21 )
        v11 |= 0x10u;
      v10 = v20;
      v12 = (const unsigned __int16 *)v19;
    }
    v13 = CIconCache::AddSparseIcon(v4, a2, 1, v12, v10, v11);
    goto LABEL_5;
  }
LABEL_7:
  *a3 = v8;
  v14 = *((_DWORD *)a2 + 8);
  if ( (v14 & 0x10) != 0 )
    return 0;
  else
    return (unsigned int)CIconCache::AddToIconTable(
                           v4,
                           (CIconCache *)((char *)v4 + 24),
                           *((const unsigned __int16 **)a2 + 2),
                           *((_DWORD *)a2 + 6),
                           v14,
                           v8);
}
