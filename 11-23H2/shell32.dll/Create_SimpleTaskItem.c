/*
 * XREFs of ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z
 * Callers:
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z
 *     ?_CreateOpenWithUICommand_Old@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??2@YAPEAX_K@Z
 *     ?AllowedIconPath@@YAHPEBG@Z
 *     ?Release@CSimpleTaskItem@@QEAAKXZ
 */

__int64 __fastcall Create_SimpleTaskItem(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char ***a4)
{
  int v8; // edi
  char **v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  char **v12; // rbx
  char **v13; // rax
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  int v20; // [rsp+20h] [rbp-38h]
  int v21; // [rsp+20h] [rbp-38h]

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (char **)operator new(0x48uLL);
  v12 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 10) = 1;
    v9[6] = 0LL;
    v9[7] = 0LL;
    v9[8] = 0LL;
    if ( !a1 )
    {
      goto LABEL_15;
    }
    v13 = v9 + 6;
    v14 = -1LL;
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( a1[v15] );
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, a1, v15, v20, v13);
    if ( v8 < 0 )
    {
      goto LABEL_15;
    }
    if ( a2 )
    {
      if ( (unsigned int)AllowedIconPath(a2) )
      {
        v18 = -1LL;
        do
        {
          ++v18;
        }
        while ( a2[v18] );
        v8 = _AllocStringWorker<CTCoAllocPolicy>(v17, v16, a2, v18, v21, v12 + 7);
        if ( v8 < 0 )
        {
          goto LABEL_15;
        }
      }
    }
    if ( !a3 )
    {
      goto LABEL_14;
    }
    do
    {
      ++v14;
    }
    while ( a3[v14] );
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v17, v16, a3, v14, v21, v12 + 8);
    if ( v8 < 0 )
    {
LABEL_15:
      CSimpleTaskItem::Release((CSimpleTaskItem *)v12);
    }
    else
    {
LABEL_14:
      *a4 = v12;
    }
  }
  return (unsigned int)v8;
}
