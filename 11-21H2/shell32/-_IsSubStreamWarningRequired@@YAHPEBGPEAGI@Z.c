/*
 * XREFs of ?_IsSubStreamWarningRequired@@YAHPEBGPEAGI@Z @ 0x1804CC520
 * Callers:
 *     ?GetResourceDescription@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@PEAPEAG@Z @ 0x1804C5BF0 (-GetResourceDescription@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@PEAPEAG@Z.c)
 *     ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z @ 0x1804C921C (-_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _IsSubStreamWarningRequired(WCHAR *a1, char *a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  const WCHAR **v4; // r14
  const WCHAR *v7; // rcx
  __int64 v8; // r8
  PWSTR v9; // rax
  UINT v10; // edx

  v2 = 0;
  *(_WORD *)a2 = 0;
  v3 = 0;
  v4 = (const WCHAR **)&off_18065B0C0;
  while ( 1 )
  {
    v7 = *v4;
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    if ( !StrCmpNICW(v7, a1, v8) )
      break;
    ++v3;
    v4 += 2;
    if ( v3 >= 7 )
    {
      if ( v3 == 7 )
      {
        if ( *a1 )
        {
          if ( a1[1] != 5 )
          {
            StringCchCopyW(a2, 128LL, (char *)a1);
            v9 = StrChrW((PCWSTR)a2, 0x24u);
            if ( v9 )
              *v9 = 0;
          }
        }
      }
      goto LABEL_13;
    }
  }
  v10 = *((_DWORD *)&off_18065B0C0 + 4 * v3 + 2);
  if ( v10 )
    LoadStringW(g_hinst, v10, (LPWSTR)a2, 128);
LABEL_13:
  LOBYTE(v2) = *(_WORD *)a2 != 0;
  return v2;
}
