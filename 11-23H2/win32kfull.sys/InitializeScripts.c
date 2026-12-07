/*
 * XREFs of InitializeScripts
 * Callers:
 *     ?vLookupScript@@YAXKPEAGK@Z
 * Callees:
 *     ?LOADSTRING@@YAHPEAXIPEAGH@Z
 */

__int64 InitializeScripts()
{
  unsigned int v0; // edi
  __int64 v1; // r14
  unsigned __int16 **v2; // rbx
  int v4; // ebp
  unsigned __int16 *v5; // r12
  unsigned int i; // esi
  int v7; // eax
  unsigned int j; // esi
  int v9; // eax
  int v10; // edx
  unsigned __int16 *v11; // rcx
  unsigned __int16 v12; // r9
  unsigned __int16 *v13; // r8
  int v14; // eax
  int v15; // edx

  v0 = 1;
  if ( hModuleWinKernel )
  {
    v1 = *(_QWORD *)(SGDGetSessionState() + 32);
    v2 = (unsigned __int16 **)(v1 + 19600);
    if ( *(_QWORD *)(v1 + 19600) )
    {
      return v0;
    }
    v4 = 0;
    v5 = 0LL;
    for ( i = 0; i < 0x13; ++i )
    {
      v7 = LOADSTRING(hModuleWinKernel, i, 0LL, 0);
      if ( !v7 )
      {
        goto LABEL_10;
      }
      v4 += v7 + 1;
    }
    if ( i == 19 )
    {
      if ( !(2 * v4) )
      {
        *v2 = 0LL;
        return 0;
      }
      v5 = (unsigned __int16 *)Win32AllocPoolZInit((unsigned int)(2 * v4), 1819501383LL);
    }
LABEL_10:
    *v2 = 0LL;
    if ( v5 )
    {
      for ( j = 0; j < 0x13; ++j )
      {
        *v2 = v5;
        v9 = LOADSTRING(hModuleWinKernel, j, v5, v4) + 1;
        *((_DWORD *)v2 - 2) = 0;
        v4 -= v9;
        v10 = 0;
        v5 += v9;
        v11 = *v2;
        v12 = **v2;
        if ( v12 )
        {
          v13 = *v2;
          v14 = 0;
          do
          {
            v10 = v14;
            if ( v12 == 58 )
            {
              break;
            }
            *((_DWORD *)v2 - 2) = 10 * v14;
            v15 = *v13 - 48;
            *v2 = v13 + 1;
            v10 = 10 * v14 + v15;
            *((_DWORD *)v2 - 2) = v10;
            if ( !j )
            {
              ++*(_DWORD *)(v1 + 19584);
              v10 = *((_DWORD *)v2 - 2);
            }
            v11 = *v2;
            v14 = v10;
            v13 = *v2;
            v12 = **v2;
          }
          while ( v12 );
        }
        *((_DWORD *)v2 - 2) = v10 + 1000;
        *v2 = v11 + 1;
        if ( !j )
        {
          ++*(_DWORD *)(v1 + 19584);
        }
        v2 += 2;
      }
      return v0;
    }
    return 0;
  }
  return 0LL;
}
