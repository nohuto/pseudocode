/*
 * XREFs of ?OnCreated@WorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@UEAAJPEAUICreateProcessOutputs@@@Z @ 0x18010D4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider::OnCreated(
        SystemSettings::Personalization::WorkAroundForegroundBugServiceProvider *this,
        struct ICreateProcessOutputs *a2)
{
  AllowSetForegroundWindow(0xFFFFFFFF);
  return 0LL;
}
