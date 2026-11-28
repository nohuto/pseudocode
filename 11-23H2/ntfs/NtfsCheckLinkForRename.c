/*
 * XREFs of NtfsCheckLinkForRename @ 0x1C0169B60
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 * Callees:
 *     memcmp @ 0x1C0037930 (memcmp.c)
 */

int __fastcall NtfsCheckLinkForRename(__int64 a1, __int64 a2, __int64 a3, int a4, const void **a5, int a6, __int64 a7)
{
  char *v9; // rdi
  __int64 v10; // rax
  char v11; // bp
  char v12; // r15
  char v13; // bl
  char v14; // si

  v9 = (char *)(a7 + 1);
  if ( a4 == *(_DWORD *)(a1 + 8) )
    *v9 |= 2u;
  LODWORD(v10) = memcmp((const void *)(a3 + 66), a5[1], *(unsigned __int16 *)a5);
  if ( !(_DWORD)v10 )
    *v9 |= 4u;
  v11 = *v9;
  if ( (*v9 & 2) != 0 )
  {
    v12 = *(_BYTE *)(a7 + 2);
    v13 = *v9;
    v14 = v12;
    if ( (v12 & 2) == 0 )
    {
      v10 = *(_QWORD *)(a2 + 192);
      if ( *(_BYTE *)(v10 + 65) && *(_BYTE *)(a3 + 65) )
      {
        v13 = v11 & 0xF7;
        v14 = v12 | 8;
        *v9 = v11 & 0xF7;
        *(_BYTE *)(a7 + 2) = v12 | 8;
        if ( (v11 & 4) != 0 )
        {
          v13 = v11 & 0xE7;
LABEL_14:
          *v9 = v13;
        }
      }
      else
      {
        LODWORD(v10) = memcmp(*(const void **)(a2 + 80), (const void *)(a3 + 66), *(unsigned __int16 *)(a2 + 72));
        if ( !(_DWORD)v10 )
        {
          v13 = v11 & 0xF7;
          v14 = v12 | 8;
          *(_BYTE *)(a7 + 2) = v12 | 8;
          goto LABEL_14;
        }
      }
    }
    if ( (v13 & 4) != 0 )
    {
      if ( (v14 & 8) != 0 || !a6 || (v10 = *(_QWORD *)(a2 + 192), (*(_BYTE *)(v10 + 65) & 3) == 0) )
        *v9 = v13 & 0x9F;
    }
  }
  return v10;
}
