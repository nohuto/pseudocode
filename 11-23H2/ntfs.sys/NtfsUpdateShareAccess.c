/*
 * XREFs of NtfsUpdateShareAccess
 * Callers:
 *     NtfsOpenAttribute
 * Callees:
 *     NtfsSyncLinkShareAccessInternal
 */

void __fastcall NtfsUpdateShareAccess(PFILE_OBJECT FileObject, char a2, __int64 a3, __int64 a4)
{
  _LINK_SHARE_ACCESS *v6; // rdi
  ULONG v7; // r9d
  int v8; // eax
  _DWORD *v9; // rcx
  int v10; // eax

  v6 = 0LL;
  v7 = 0;
  if ( (a2 & 3) != 0 && (a2 & 1) != 0 )
  {
    if ( !a4 )
    {
      if ( !*(_WORD *)(a3 + 256)
        && ((v8 = *(_DWORD *)(a3 + 248), v8 == 128) || !v8 && (*(_DWORD *)(a3 + 192) & 0x10) != 0)
        || *(_DWORD *)(a3 + 248) == 160 )
      {
        FileObject->DeleteAccess = 0;
        FileObject->SharedDelete = 1;
      }
      goto LABEL_17;
    }
    v9 = (_DWORD *)(a3 + 248);
  }
  else
  {
    v9 = (_DWORD *)(a3 + 248);
    if ( !a4 )
    {
      goto LABEL_17;
    }
  }
  v6 = (_LINK_SHARE_ACCESS *)(a4 + 36);
  if ( *(_WORD *)(a3 + 256)
    || (v9 = (_DWORD *)(a3 + 248), v10 = *(_DWORD *)(a3 + 248), v10 != 128)
    && (v10 || (*(_DWORD *)(a3 + 192) & 0x10) == 0) )
  {
    if ( *v9 != 160 )
    {
      v7 = 128;
    }
  }
LABEL_17:
  IoUpdateLinkShareAccessEx(FileObject, (PSHARE_ACCESS)(a3 + 220), v6, v7);
  if ( v6 )
  {
    if ( (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3) - 1) <= 1u )
    {
      NtfsSyncLinkShareAccessInternal(a4, *(_QWORD *)(a4 + 48), 0);
    }
  }
}
