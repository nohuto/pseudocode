/*
 * XREFs of ?_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180114940
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x1801144B0 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180353280 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x180114896 (-_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z.c)
 */

void __fastcall CRawInputProvider::_RegisterMouseRawInput(CRawInputProvider *this, char a2)
{
  if ( *((_BYTE *)this + 177) != a2 )
  {
    if ( CRawInputProvider::_RegisterForUsage(this, 1u, 2u, 0, a2) )
      *((_BYTE *)this + 177) = a2;
  }
}
