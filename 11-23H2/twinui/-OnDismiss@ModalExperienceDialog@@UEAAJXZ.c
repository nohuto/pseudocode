/*
 * XREFs of ?OnDismiss@ModalExperienceDialog@@UEAAJXZ @ 0x1802D1B80
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802CF5CC (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

__int64 __fastcall ModalExperienceDialog::OnDismiss(ModalExperienceDialog *this)
{
  ModalExperienceDialog::DismissExperience((ModalExperienceDialog *)((char *)this - 96));
  return 0LL;
}
