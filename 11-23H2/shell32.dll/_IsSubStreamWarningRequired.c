/*
 * XREFs of ?_IsSubStreamWarningRequired@@YAHPEBGPEAGI@Z
 * Callers:
 *     ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z
 *     ?GetResourceDescription@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@PEAPEAG@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall _IsSubStreamWarningRequired(WCHAR *a1, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  const WCHAR **v4; // r14
  const WCHAR *v7; // rcx
  __int64 v8; // r8
  UINT v9; // edx
  PWSTR v10; // rax

  v2 = 0;
  *a2 = 0;
  v3 = 0;
  v4 = (const WCHAR **)&off_18070EE70;
  while ( 1 )
  {
    v7 = *v4;
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    if ( !StrCmpNICW(v7, a1, v8) )
    {
      break;
    }
    ++v3;
    v4 += 2;
    if ( v3 >= 8 )
    {
      goto LABEL_9;
    }
  }
  v9 = *((_DWORD *)&off_18070EE70 + 4 * v3 + 2);
  if ( v9 )
  {
    LoadStringW(g_hinst, v9, a2, 128);
  }
LABEL_9:
  if ( v3 == 8 )
  {
    if ( *a1 )
    {
      if ( a1[1] != 5 )
      {
        StringCchCopyW((char *)a2, 128LL, (char *)a1);
        v10 = StrChrW(a2, 0x24u);
        if ( v10 )
        {
          *v10 = 0;
        }
      }
    }
  }
  LOBYTE(v2) = *a2 != 0;
  return v2;
}
