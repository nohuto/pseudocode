/*
 * XREFs of ?v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z @ 0x18042DAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserOOBE@@YA_NXZ @ 0x18003B6CC (-IsUserOOBE@@YA_NXZ.c)
 *     ??$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x180429770 (--$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 */

void __fastcall UserOobeHostAppManager::v_OnLaunch(UserOobeHostAppManager *this, unsigned int a2)
{
  if ( IsUserOOBE() )
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<19,long>(a2);
}
