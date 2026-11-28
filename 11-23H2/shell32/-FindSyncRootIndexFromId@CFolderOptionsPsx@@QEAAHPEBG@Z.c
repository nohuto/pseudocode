/*
 * XREFs of ?FindSyncRootIndexFromId@CFolderOptionsPsx@@QEAAHPEBG@Z @ 0x1805D5AA0
 * Callers:
 *     ?SetSyncRootAsComboBoxSelection@@YAJHPEAUHWND__@@PEAVCFolderOptionsPsx@@@Z @ 0x1805D7374 (-SetSyncRootAsComboBoxSelection@@YAJHPEAUHWND__@@PEAVCFolderOptionsPsx@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderOptionsPsx::FindSyncRootIndexFromId(CFolderOptionsPsx *this, const unsigned __int16 *a2)
{
  __int64 *j; // rax
  char *v4; // rcx
  const unsigned __int16 *v5; // rdx
  signed __int64 v6; // rcx
  int v7; // r9d
  int v8; // r8d
  __int64 **v9; // rcx
  __int64 *i; // rcx
  __int64 *v11; // rdx

  j = (__int64 *)**((_QWORD **)this + 7);
  while ( !*((_BYTE *)j + 25) )
  {
    v4 = (char *)(j + 5);
    if ( (unsigned __int64)j[8] >= 8 )
      v4 = *(char **)v4;
    v5 = a2;
    v6 = v4 - (char *)a2;
    do
    {
      v7 = *(const unsigned __int16 *)((char *)v5 + v6);
      v8 = *v5 - v7;
      if ( v8 )
        break;
      ++v5;
    }
    while ( v7 );
    if ( !v8 )
      return *((unsigned int *)j + 8);
    v9 = (__int64 **)j[2];
    if ( *((_BYTE *)v9 + 25) )
    {
      for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v11 = *v9;
      for ( j = (__int64 *)j[2]; !*((_BYTE *)v11 + 25); v11 = (__int64 *)*v11 )
        j = v11;
    }
  }
  return 0xFFFFFFFFLL;
}
