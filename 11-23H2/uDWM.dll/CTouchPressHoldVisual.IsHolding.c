/*
 * XREFs of ?IsHolding@CTouchPressHoldVisual@@QEAA_NXZ
 * Callers:
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4DIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     <none>
 */

bool __fastcall CTouchPressHoldVisual::IsHolding(CTouchPressHoldVisual *this)
{
  bool result; // al

  result = 0;
  if ( !*((_QWORD *)this + 43) && !*((_QWORD *)this + 44) )
  {
    return *((_QWORD *)this + 45) == 0LL;
  }
  return result;
}
