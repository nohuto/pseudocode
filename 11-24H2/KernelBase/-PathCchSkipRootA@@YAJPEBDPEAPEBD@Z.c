/*
 * XREFs of ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x180037038
 * Callers:
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x180036BA0 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x180037B2C (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     PathSkipRootA @ 0x180139C10 (PathSkipRootA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180039210 (IsDBCSLeadByte.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x180039268 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 */

__int64 __fastcall PathCchSkipRootA(const char *a1, const char **a2)
{
  BYTE v4; // cl
  const char *v5; // rdi
  const char *v6; // rbx
  const char *v8; // rsi
  char *v9; // rax
  char v10; // dl
  char *v11; // rdi
  char *v12; // rsi
  char *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rbx

  if ( a1 )
  {
    v4 = *a1;
    if ( v4 )
    {
      if ( a2 )
      {
        *a2 = 0LL;
        if ( v4 == 92 )
        {
          if ( a1[1] == 92 && a1[2] != 63 )
          {
            v8 = a1 + 2;
            v9 = MbsChrWorker(a1 + 2, (char)a2);
            v11 = v9;
            if ( v9 )
            {
              v12 = v9 + 1;
              v13 = MbsChrWorker(v9 + 1, v10);
              if ( v13 )
              {
                v6 = v13 + 1;
                if ( v13 == v12 )
                  v6 = v13;
              }
              else
              {
                v14 = -1LL;
                do
                  ++v14;
                while ( v11[v14] );
                v6 = &v11[v14];
              }
            }
            else
            {
              v15 = -1LL;
              do
                ++v15;
              while ( v8[v15] );
              v6 = &v8[v15];
            }
            goto LABEL_11;
          }
          v5 = a1 + 1;
          if ( a1[1] != 92 )
          {
            v6 = a1 + 1;
LABEL_11:
            *a2 = v6;
            return 0LL;
          }
        }
        else
        {
          v5 = a1 + 1;
        }
        if ( !IsDBCSLeadByte(v4) && isalpha(*(unsigned __int8 *)a1) && *v5 == 58 )
        {
          v6 = a1 + 2;
          if ( *v6 == 92 )
            ++v6;
          goto LABEL_11;
        }
      }
    }
  }
  return 2147942487LL;
}
