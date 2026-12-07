/*
 * XREFs of ?GetDispatchersName@CHidInput@@EEAAXPEAW4DispatcherHandleName@CRIMBase@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHidInput::GetDispatchersName(
        CHidInput *this,
        enum CRIMBase::DispatcherHandleName *a2,
        unsigned int *a3)
{
  *a3 = 14;
  *(_OWORD *)a2 = xmmword_1C0242F18;
  *((_OWORD *)a2 + 1) = xmmword_1C0242F28;
  *((_OWORD *)a2 + 2) = xmmword_1C0242F38;
  *((_QWORD *)a2 + 6) = 0xF0000000ELL;
}
