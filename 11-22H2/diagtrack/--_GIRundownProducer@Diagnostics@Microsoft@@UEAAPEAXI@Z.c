/*
 * XREFs of ??_GIRundownProducer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019BE90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IRundownProducer *__fastcall Microsoft::Diagnostics::IRundownProducer::`scalar deleting destructor'(
        Microsoft::Diagnostics::IRundownProducer *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IRundownProducer::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
