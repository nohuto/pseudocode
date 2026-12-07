/*
 * XREFs of ??_GPhoneCallResourceConsumer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

PhoneCallResourceConsumer *__fastcall PhoneCallResourceConsumer::`scalar deleting destructor'(
        PhoneCallResourceConsumer *this,
        char a2)
{
  *(_QWORD *)this = &KeywordDetectorResourceConsumer::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
