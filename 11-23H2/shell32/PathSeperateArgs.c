/*
 * XREFs of PathSeperateArgs @ 0x1802A4980
 * Callers:
 *     LaunchDiskCleanup @ 0x1802D3390 (LaunchDiskCleanup.c)
 *     ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z @ 0x180430B90 (-HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x1805A5414 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1805DBF1C (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall PathSeperateArgs(LPWSTR lpsz, char *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  char *ArgsW; // rax

  v4 = 0;
  v5 = a3;
  if ( a4 )
    *a4 = 0;
  if ( !lpsz )
    return 2147500037LL;
  PathRemoveBlanksW(lpsz);
  if ( (unsigned int)PathFileExistsAndAttributesW(lpsz, 0LL) )
  {
    if ( a2 )
      *(_WORD *)a2 = 0;
    if ( a4 )
      *a4 = 1;
    return 0LL;
  }
  else
  {
    ArgsW = (char *)PathGetArgsW(lpsz);
    if ( ArgsW && *(_WORD *)ArgsW )
      *((_WORD *)ArgsW - 1) = 0;
    if ( a2 )
      v4 = StringCchCopyW(a2, v5, ArgsW);
    PathUnquoteSpacesW(lpsz);
    return v4;
  }
}
