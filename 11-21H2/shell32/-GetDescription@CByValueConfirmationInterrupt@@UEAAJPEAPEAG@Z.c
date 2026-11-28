/*
 * XREFs of ?GetDescription@CByValueConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x18045D9B0
 * Callers:
 *     ?GetDescription@CByValueConfirmationInterrupt@@WFI@EAAJPEAPEAG@Z @ 0x1801453A0 (-GetDescription@CByValueConfirmationInterrupt@@WFI@EAAJPEAPEAG@Z.c)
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
