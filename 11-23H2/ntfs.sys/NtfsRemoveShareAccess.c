/*
 * XREFs of NtfsRemoveShareAccess
 * Callers:
 *     NtfsBackoutFailedOpensPriv
 *     NtfsCommonCleanup
 *     NtfsFsdCreate
 *     NtfsOpenAttribute
 * Callees:
 *     NtfsLookupLcbByFlags
 */

void __fastcall NtfsRemoveShareAccess(_FILE_OBJECT *a1, char a2, __int64 a3, __int64 a4)
{
  _LINK_SHARE_ACCESS *v4; // rdi
  ULONG v6; // r9d
  int v7; // eax
  char v8; // al
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // r8
  _DWORD *v13; // rax
  int v14; // eax

  v4 = 0LL;
  v6 = 0;
  if ( (a2 & 3) == 0 || (a2 & 1) == 0 )
  {
    if ( !a4 )
    {
      goto LABEL_5;
    }
    goto LABEL_3;
  }
  if ( a4 )
  {
LABEL_3:
    v4 = (_LINK_SHARE_ACCESS *)(a4 + 36);
    if ( *(_WORD *)(a3 + 256) || (v7 = *(_DWORD *)(a3 + 248), v7 != 128) && (v7 || (*(_DWORD *)(a3 + 192) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(a3 + 248) != 160 )
      {
        v6 = 128;
      }
    }
    goto LABEL_5;
  }
  if ( !*(_WORD *)(a3 + 256)
    && ((v14 = *(_DWORD *)(a3 + 248), v14 == 128) || !v14 && (*(_DWORD *)(a3 + 192) & 0x10) != 0)
    || *(_DWORD *)(a3 + 248) == 160 )
  {
    a1->DeleteAccess = 0;
    a1->SharedDelete = 1;
    IoRemoveLinkShareAccessEx(a1, (PSHARE_ACCESS)(a3 + 220), 0LL, 0);
    return;
  }
LABEL_5:
  IoRemoveLinkShareAccessEx(a1, (PSHARE_ACCESS)(a3 + 220), v4, v6);
  if ( v4 )
  {
    v8 = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3;
    if ( (unsigned __int8)(v8 - 1) <= 1u )
    {
      v9 = *(_QWORD *)(a4 + 48);
      if ( v8 == 2 )
      {
        v13 = NtfsLookupLcbByFlags(v9, 1);
        if ( v13 )
        {
          v13[9] = *(_DWORD *)(a4 + 36);
          v13[10] = *(_DWORD *)(a4 + 40);
          v13[11] = *(_DWORD *)(a4 + 44);
        }
      }
      else if ( v8 == 1 )
      {
        v10 = (_QWORD *)(v9 + 48);
        v11 = *(_QWORD **)(v9 + 48);
        if ( v11 != v10 )
        {
          while ( 1 )
          {
            v12 = v11 - 7;
            if ( (*((_DWORD *)v11 - 13) & 2) == 0 && *(_BYTE *)(v12[24] + 65LL) == 2 )
            {
              break;
            }
            v11 = (_QWORD *)*v11;
            if ( v11 == v10 )
            {
              return;
            }
          }
          if ( v11 != (_QWORD *)56 )
          {
            *((_DWORD *)v12 + 9) = *(_DWORD *)(a4 + 36);
            *((_DWORD *)v12 + 10) = *(_DWORD *)(a4 + 40);
            *((_DWORD *)v12 + 11) = *(_DWORD *)(a4 + 44);
          }
        }
      }
    }
  }
}
