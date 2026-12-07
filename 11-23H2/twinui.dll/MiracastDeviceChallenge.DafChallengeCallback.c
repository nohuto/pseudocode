/*
 * XREFs of ?DafChallengeCallback@MiracastDeviceChallenge@@CAXPEAXJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z
 */

// attributes: thunk
void __fastcall MiracastDeviceChallenge::DafChallengeCallback(MiracastDeviceChallenge *a1, int a2)
{
  MiracastDeviceChallenge::OnDafChallengeComplete(a1, a2);
}
