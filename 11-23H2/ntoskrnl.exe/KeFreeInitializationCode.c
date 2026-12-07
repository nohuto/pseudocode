/*
 * XREFs of KeFreeInitializationCode
 * Callers:
 *     KeInitSystem
 * Callees:
 *     KiSwInterruptPresent
 *     MmDiscardDriverSection
 *     MmStrongCodeGuaranteesEnforced
 */

_QWORD *KeFreeInitializationCode()
{
  _QWORD *result; // rax

  result = (_QWORD *)MmStrongCodeGuaranteesEnforced();
  if ( !(_DWORD)result )
  {
    result = (_QWORD *)KiSwInterruptPresent();
    if ( (int)result < 0 && !__30 )
    {
      return MmDiscardDriverSection((unsigned __int64)sub_140B141A0);
    }
  }
  return result;
}
