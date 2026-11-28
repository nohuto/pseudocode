/*
 * XREFs of _lambda_7d0045a0c2fe87c0511235fe399c8c0c_::_lambda_invoker_cdecl_ @ 0x18018ADD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_c39df5237819b70de0c05fba671ea58e_@@@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c39df5237819b70de0c05fba671ea58e_@@@Z @ 0x180128BCC (--$_Notify@V_lambda_c39df5237819b70de0c05fba671ea58e_@@@-$CSingletonHelper@W4LockScreenNotificat.c)
 *     ?InitializeTileManager@LockScreenSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18018AFC0 (-InitializeTileManager@LockScreenSingleton@Personalization@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_7d0045a0c2fe87c0511235fe399c8c0c_::_lambda_invoker_cdecl_(
        SystemSettings::Personalization::LockScreenSingleton *a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a1 )
  {
    v2 = SystemSettings::Personalization::LockScreenSingleton::InitializeTileManager(a1);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x34,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreensingleton.cpp",
        (const char *)(unsigned int)v2);
    v5 = 1;
    v6 = (unsigned int *)&v5;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::_Notify<_lambda_c39df5237819b70de0c05fba671ea58e_>(
      (__int64)a1,
      &v6);
  }
  return 1LL;
}
