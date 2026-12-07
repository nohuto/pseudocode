/*
 * XREFs of PathSeperateArgs
 * Callers:
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z
 *     ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z
 *     LaunchDiskCleanup
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall PathSeperateArgs(LPWSTR lpsz, char *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  char *ArgsW; // rax

  v4 = 0;
  v5 = a3;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !lpsz )
  {
    return 2147500037LL;
  }
  PathRemoveBlanksW(lpsz);
  if ( (unsigned int)PathFileExistsAndAttributesW((__int64)lpsz, 0LL) )
  {
    if ( a2 )
    {
      *(_WORD *)a2 = 0;
    }
    if ( a4 )
    {
      *a4 = 1;
    }
    return 0LL;
  }
  else
  {
    ArgsW = (char *)PathGetArgsW(lpsz);
    if ( ArgsW && *(_WORD *)ArgsW )
    {
      *((_WORD *)ArgsW - 1) = 0;
    }
    if ( a2 )
    {
      v4 = StringCchCopyW(a2, v5, ArgsW);
    }
    PathUnquoteSpacesW(lpsz);
    return v4;
  }
}
