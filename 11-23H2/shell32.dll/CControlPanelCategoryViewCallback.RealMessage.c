/*
 * XREFs of ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnSFVMDelayWindowCreate@CControlPanelCategoryViewCallback@@AEAAJKPEAUHWND__@@@Z
 *     ?CPL_BuildHssHelpURL@@YAJPEAGI@Z
 *     ?IsFileDialog@@YAHPEAUIUnknown@@@Z
 */

__int64 __fastcall CControlPanelCategoryViewCallback::RealMessage(struct IUnknown **this, int a2, HWND a3, __int64 a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  __int64 v9; // rdx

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
          {
            return CPL_BuildHssHelpURL((char *)(a4 + 520));
          }
          v9 = (unsigned int)(v8 - 11);
          if ( !(_DWORD)v9 )
          {
            return CControlPanelCategoryViewCallback::_OnSFVMDelayWindowCreate(
                     (CControlPanelCategoryViewCallback *)this,
                     v9,
                     a3);
          }
          if ( (_DWORD)v9 != 26 )
          {
            return 2147500037LL;
          }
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
