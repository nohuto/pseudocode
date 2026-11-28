/*
 * XREFs of ?GetDescription@CByValueConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1804E5AF0
 * Callers:
 *     ?GetDescription@CByValueConfirmationInterrupt@@WFI@EAAJPEAPEAG@Z @ 0x18017A870 (-GetDescription@CByValueConfirmationInterrupt@@WFI@EAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CByValueConfirmationInterrupt::GetDescription(
        CByValueConfirmationInterrupt *this,
        unsigned __int16 **a2)
{
  return CByValueOperationInterrupt::GetDescription(this, a2);
}
