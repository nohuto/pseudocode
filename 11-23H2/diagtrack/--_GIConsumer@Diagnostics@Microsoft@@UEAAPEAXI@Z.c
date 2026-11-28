/*
 * XREFs of ??_GIConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180288710
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IConsumer *__fastcall Microsoft::Diagnostics::IConsumer::`scalar deleting destructor'(
        Microsoft::Diagnostics::IConsumer *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IConsumer::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
