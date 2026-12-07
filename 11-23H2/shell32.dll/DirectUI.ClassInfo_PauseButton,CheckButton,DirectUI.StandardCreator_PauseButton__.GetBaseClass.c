/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@UEBAPEAUIClassInfo@2@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>::GetBaseClass()
{
  return CheckButton::s_pClassInfo;
}
