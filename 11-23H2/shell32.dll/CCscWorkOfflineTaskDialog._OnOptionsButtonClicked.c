/*
 * XREFs of ?_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AEAAJH@Z
 * Callers:
 *     ?_OptionsCallbackProc@CCscWorkOfflineTaskDialog@@CAJPEAUHWND__@@I_K_J2@Z
 * Callees:
 *     ?_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AEAAJXZ
 *     ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z
 */

__int64 __fastcall CCscWorkOfflineTaskDialog::_OnOptionsButtonClicked(CCscWorkOfflineTaskDialog *this, int a2)
{
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // edx
  int v5; // eax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a2 - 2;
  if ( v3 )
  {
    v4 = v3 - 998;
    if ( !v4 )
    {
      v5 = CCscWorkOfflineTaskDialog::_TransitionItemOffline(this, 1, &v7);
      if ( v5 >= 0 )
      {
        return v7 != 0;
      }
      return (unsigned int)v5;
    }
    if ( v4 == 1 )
    {
      return (unsigned int)CCscWorkOfflineTaskDialog::_OnOptionsTryAgain((HWND *)this);
    }
  }
  return v2;
}
