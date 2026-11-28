/*
 * XREFs of ?GetTitle@CByValueConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1804E5E30
 * Callers:
 *     ?GetTitle@CByValueConfirmationInterrupt@@WFI@EAAJPEAPEAG@Z @ 0x18017AE60 (-GetTitle@CByValueConfirmationInterrupt@@WFI@EAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CByValueConfirmationInterrupt::GetTitle(CByValueConfirmationInterrupt *this, unsigned __int16 **a2)
{
  return CByValueOperationInterrupt::GetTitle(this, a2);
}
