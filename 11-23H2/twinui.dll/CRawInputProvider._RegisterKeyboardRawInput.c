/*
 * XREFs of ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z
 * Callees:
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z
 */

void __fastcall CRawInputProvider::_RegisterKeyboardRawInput(CRawInputProvider *this, char a2)
{
  if ( *((_BYTE *)this + 178) != a2 )
  {
    if ( CRawInputProvider::_RegisterForUsage(this, 1u, 6u, 0, a2) )
    {
      *((_BYTE *)this + 178) = a2;
    }
  }
}
