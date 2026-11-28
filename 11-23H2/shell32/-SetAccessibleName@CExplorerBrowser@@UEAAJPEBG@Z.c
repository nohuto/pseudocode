/*
 * XREFs of ?SetAccessibleName@CExplorerBrowser@@UEAAJPEBG@Z @ 0x180331340
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180270FB8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x18033408C (-_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::SetAccessibleName(HLOCAL *this, char *a2)
{
  STRSAFE_LPWSTR *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  int v9; // edi
  struct IShellView *v10; // rdx
  HWND v11; // rcx

  if ( !a2 )
    return 2147500035LL;
  v5 = (STRSAFE_LPWSTR *)(this + 33);
  LocalFree(this[33]);
  v8 = -1LL;
  do
    ++v8;
  while ( *(_WORD *)&a2[2 * v8] );
  v9 = _AllocStringWorker<CTLocalAllocPolicy>(v7, v6, a2, v8, 1LL, v5);
  if ( v9 >= 0 )
  {
    v10 = (struct IShellView *)this[10];
    if ( v10 && ((_BYTE)this[9] & 0x10) != 0 )
    {
      return (unsigned int)CExplorerBrowser::_SetAccessibleName((CExplorerBrowser *)(this - 27), v10);
    }
    else
    {
      v11 = (HWND)this[8];
      if ( v11 )
        SetWindowTextW(v11, *v5);
    }
  }
  return (unsigned int)v9;
}
