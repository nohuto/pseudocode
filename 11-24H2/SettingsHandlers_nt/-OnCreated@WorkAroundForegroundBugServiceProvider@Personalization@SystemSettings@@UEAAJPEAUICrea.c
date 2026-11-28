/*
 * XREFs of ?OnCreated@WorkAroundForegroundBugServiceProvider@Personalization@SystemSettings@@UEAAJPEAUICreateProcessOutputs@@@Z @ 0x180164530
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
