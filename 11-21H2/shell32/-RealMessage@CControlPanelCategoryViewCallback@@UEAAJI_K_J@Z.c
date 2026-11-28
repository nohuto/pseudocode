/*
 * XREFs of ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z @ 0x180105A90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFileDialog@@YAHPEAUIUnknown@@@Z @ 0x1801086D0 (-IsFileDialog@@YAHPEAUIUnknown@@@Z.c)
 *     ?CPL_BuildHssHelpURL@@YAJPEAGI@Z @ 0x180338A8C (-CPL_BuildHssHelpURL@@YAJPEAGI@Z.c)
 */

__int64 __fastcall CControlPanelCategoryViewCallback::RealMessage(struct IUnknown **this, int a2, HWND a3, __int64 a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx

  v4 = a2 - 1;
  if ( !v4 )
    return 0LL;
  v5 = v4 - 15;
  if ( !v5 )
    return 0LL;
  v6 = v5 - 31;
  if ( !v6 )
    return 0LL;
  v7 = v6 - 12;
  if ( !v7 )
  {
    if ( a3 == (HWND)1 )
      *(_DWORD *)a4 = 2;
    return 0LL;
  }
  v8 = v7 - 4;
  if ( !v8 )
    return CPL_BuildHssHelpURL((unsigned __int16 *)(a4 + 520), 0);
  v9 = v8 - 11;
  if ( v9 )
  {
    if ( v9 != 26 )
      return 2147500037LL;
    *(_DWORD *)a4 = IsFileDialog(this[5]);
    return 0LL;
  }
  return CControlPanelCategoryViewCallback::_OnSFVMDelayWindowCreate((CControlPanelCategoryViewCallback *)this, 0, a3);
}
