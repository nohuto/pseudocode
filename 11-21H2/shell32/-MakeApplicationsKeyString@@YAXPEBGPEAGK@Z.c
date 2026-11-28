/*
 * XREFs of ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x180011068
 * Callers:
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x180010FB0 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ?OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z @ 0x1802EB2B0 (-OpenHKCRApplicationKey@@YAJPEBGW4OPEN_APP_KEY_FLAGS@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x180013224 (-_PathAppend@@YAHPEBG0PEAG_K@Z.c)
 */

void __fastcall MakeApplicationsKeyString(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int16 *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int16 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  char *v12; // r8
  unsigned __int16 v13; // r9
  unsigned __int16 *v14; // rax

  if ( _PathAppend(L"Applications", a1, a2, a4) && !*PathFindExtensionW(a1) )
  {
    v6 = a2;
    v7 = 260LL;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v7;
    }
    while ( v7 );
    v8 = (260 - v7) & -(__int64)(v7 != 0);
    if ( v7 )
    {
      v9 = &a2[v8];
      v10 = 260 - v8;
      if ( 260 != v8 )
      {
        v11 = 2147483646LL;
        v12 = (char *)((char *)L".exe" - (char *)v9);
        do
        {
          if ( !v11 )
            break;
          v13 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v12);
          if ( !v13 )
            break;
          *v9 = v13;
          --v11;
          ++v9;
          --v10;
        }
        while ( v10 );
      }
      v14 = v9 - 1;
      if ( v10 )
        v14 = v9;
      *v14 = 0;
    }
  }
}
