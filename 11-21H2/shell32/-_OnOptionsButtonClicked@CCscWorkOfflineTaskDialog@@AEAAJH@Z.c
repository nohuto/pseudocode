/*
 * XREFs of ?_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AEAAJH@Z @ 0x1804BEFB8
 * Callers:
 *     ?_OptionsCallbackProc@CCscWorkOfflineTaskDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1804BF150 (-_OptionsCallbackProc@CCscWorkOfflineTaskDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x1804BF008 (-_OnOptionsTryAgain@CCscWorkOfflineTaskDialog@@AEAAJXZ.c)
 *     ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z @ 0x1804BF5AC (-_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z.c)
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
        return v7 != 0;
      return (unsigned int)v5;
    }
    if ( v4 == 1 )
      return (unsigned int)CCscWorkOfflineTaskDialog::_OnOptionsTryAgain(this);
  }
  return v2;
}
