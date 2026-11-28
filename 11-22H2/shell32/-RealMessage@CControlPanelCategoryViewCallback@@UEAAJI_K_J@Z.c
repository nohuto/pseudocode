/*
 * XREFs of ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z @ 0x18047D480
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFileDialog@@YAHPEAUIUnknown@@@Z @ 0x1802829C8 (-IsFileDialog@@YAHPEAUIUnknown@@@Z.c)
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
  if ( v4 )
  {
    v5 = v4 - 15;
    if ( v5 )
    {
      v6 = v5 - 31;
      if ( v6 )
      {
        v7 = v6 - 12;
        if ( v7 )
        {
          v8 = v7 - 4;
          if ( !v8 )
            return CPL_BuildHssHelpURL((char *)(a4 + 520));
          v9 = v8 - 11;
          if ( !v9 )
            return CControlPanelCategoryViewCallback::_OnSFVMDelayWindowCreate(
                     (CControlPanelCategoryViewCallback *)this,
                     0,
                     a3);
          if ( v9 != 26 )
            return 2147500037LL;
          *(_DWORD *)a4 = IsFileDialog(this[6]);
        }
        else if ( a3 == (HWND)1 )
        {
          *(_DWORD *)a4 = 2;
        }
      }
    }
  }
  return 0LL;
}
