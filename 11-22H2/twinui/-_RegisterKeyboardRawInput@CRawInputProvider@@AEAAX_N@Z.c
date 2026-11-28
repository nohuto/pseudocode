/*
 * XREFs of ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180114F78
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180114B30 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x1803537F0 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x180114F16 (-_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z.c)
 */

void __fastcall CRawInputProvider::_RegisterKeyboardRawInput(CRawInputProvider *this, char a2)
{
  if ( *((_BYTE *)this + 178) != a2 )
  {
    if ( CRawInputProvider::_RegisterForUsage(this, 1u, 6u, 0, a2) )
      *((_BYTE *)this + 178) = a2;
  }
}
