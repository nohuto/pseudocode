/*
 * XREFs of HalpRegisterSecondaryIcInterface
 * Callers:
 *     HaliSetSystemInformation
 * Callees:
 *     HalpCreateSecondaryIcEntry
 *     HalpValidateInterface
 */

__int64 __fastcall HalpRegisterSecondaryIcInterface(__int64 a1)
{
  __int64 v1; // r10

  if ( HalpValidateInterface(a1) )
  {
    return HalpCreateSecondaryIcEntry(v1);
  }
  else
  {
    return 3221225485LL;
  }
}
