/*
 * XREFs of ?v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z
 *     ?IsUserOOBE@@YA_NXZ
 */

void __fastcall UserOobeHostAppManager::v_OnLaunch(UserOobeHostAppManager *this, int a2)
{
  if ( IsUserOOBE() )
  {
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<19,long>(a2);
  }
}
