/*
 * XREFs of ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x18002BED8
 * Callers:
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x18002D020 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x1801AEB3A (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x18002A4A4 (-_PathAppend@@YAHPEBG0PEAG_K@Z.c)
 */

void __fastcall MakeApplicationsKeyString(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int16 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  char *v10; // r8
  unsigned __int16 v11; // r9
  unsigned __int16 *v12; // rax

  if ( _PathAppend(L"Applications", a1, a2) && !*PathFindExtensionW(a1) )
  {
    v4 = a2;
    v5 = 260LL;
    do
    {
      if ( !*v4 )
        break;
      ++v4;
      --v5;
    }
    while ( v5 );
    v6 = (260 - v5) & -(__int64)(v5 != 0);
    if ( v5 )
    {
      v7 = &a2[v6];
      v8 = 260 - v6;
      if ( 260 != v6 )
      {
        v9 = 2147483646LL;
        v10 = (char *)((char *)L".exe" - (char *)v7);
        do
        {
          if ( !v9 )
            break;
          v11 = *(unsigned __int16 *)((char *)v7 + (_QWORD)v10);
          if ( !v11 )
            break;
          *v7 = v11;
          --v9;
          ++v7;
          --v8;
        }
        while ( v8 );
      }
      v12 = v7 - 1;
      if ( v8 )
        v12 = v7;
      *v12 = 0;
    }
  }
}
