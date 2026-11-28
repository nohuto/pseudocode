/*
 * XREFs of ?get_ExperienceID@ModalExperienceEventArgs@@UEAAJPEAUEventRegistrationToken@@@Z @ 0x1800962A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ModalExperienceEventArgs::get_ExperienceID(
        ModalExperienceEventArgs *this,
        struct EventRegistrationToken *a2)
{
  a2->value = *(_QWORD *)((__int64)this + 72);
  return 0LL;
}
