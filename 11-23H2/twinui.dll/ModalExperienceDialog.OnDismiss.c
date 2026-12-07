/*
 * XREFs of ?OnDismiss@ModalExperienceDialog@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ
 */

__int64 __fastcall ModalExperienceDialog::OnDismiss(ModalExperienceDialog *this)
{
  ModalExperienceDialog::DismissExperience((ModalExperienceDialog *)((char *)this - 96));
  return 0LL;
}
