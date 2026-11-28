/*
 * XREFs of VerifyScripts @ 0x180137710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall VerifyScripts(
        DWORD dwFlags,
        LPCWSTR lpLocaleScripts,
        int cchLocaleScripts,
        LPCWSTR lpTestScripts,
        int cchTestScripts)
{
  LPCWSTR v5; // rdi
  DWORD v6; // r14d
  int v7; // esi
  ULONG v9; // ecx
  int v10; // ebx
  int v11; // edx
  LPCWSTR v12; // rcx
  int v13; // edx
  __int64 v14; // r8
  LPCWSTR v15; // rcx
  _WORD *v16; // rcx

  v5 = lpTestScripts;
  v6 = dwFlags & 1;
  v7 = cchLocaleScripts;
  if ( dwFlags < 2 )
  {
    if ( lpLocaleScripts )
    {
      if ( cchLocaleScripts >= -1 )
      {
        if ( lpTestScripts )
        {
          v10 = cchTestScripts;
          if ( cchTestScripts >= -1 )
          {
            if ( cchLocaleScripts == -1 )
              v7 = wcslen(lpLocaleScripts);
            if ( cchTestScripts == -1 )
              v10 = wcslen(v5);
            if ( v7 > 0 && !lpLocaleScripts[v7 - 1] )
              --v7;
            if ( v10 > 0 && !v5[v10 - 1] )
              --v10;
            v11 = 0;
            v12 = lpLocaleScripts + 2;
            while ( v11 < v7 - 4 )
            {
              if ( (unsigned __int16)(*(v12 - 2) - 65) > 0x19u
                || (unsigned __int16)(*(v12 - 1) - 97) > 0x19u
                || (unsigned __int16)(*v12 - 97) > 0x19u
                || (unsigned __int16)(v12[1] - 97) > 0x19u
                || v12[2] != 59 )
              {
                goto LABEL_52;
              }
              v11 += 5;
              v12 += 5;
            }
            if ( v11 >= v7 )
            {
              while ( 1 )
              {
                if ( v10 < 5 )
                {
                  if ( v10 > 0 )
                    goto LABEL_52;
                  return 1;
                }
                if ( !v6 || *v5 != 76 || v5[1] != 97 || v5[2] != 116 || v5[3] != 110 || v5[4] != 59 )
                {
                  v13 = 0;
                  v14 = 0LL;
                  if ( v7 > 0 )
                  {
                    v15 = lpLocaleScripts + 2;
                    do
                    {
                      if ( *v5 == *(v15 - 2)
                        && v5[1] == *(v15 - 1)
                        && v5[2] == *v15
                        && v5[3] == v15[1]
                        && v5[4] == v15[2] )
                      {
                        break;
                      }
                      v13 += 5;
                      v14 += 5LL;
                      v15 += 5;
                    }
                    while ( v14 < v7 );
                  }
                  if ( v13 >= v7 )
                    break;
                }
                v10 -= 5;
                v5 += 5;
              }
              RtlSetLastWin32Error(0);
              v16 = v5 + 2;
              while ( v10 >= 5 )
              {
                if ( (unsigned __int16)(*(v16 - 2) - 65) > 0x19u
                  || (unsigned __int16)(*(v16 - 1) - 97) > 0x19u
                  || (unsigned __int16)(*v16 - 97) > 0x19u
                  || (unsigned __int16)(v16[1] - 97) > 0x19u
                  || v16[2] != 59 )
                {
                  goto LABEL_52;
                }
                v10 -= 5;
                v16 += 5;
              }
              if ( v10 <= 0 )
                return 0;
            }
          }
        }
      }
    }
LABEL_52:
    v9 = 87;
  }
  else
  {
    v9 = 1004;
  }
  RtlSetLastWin32Error(v9);
  return 0;
}
