/*
 * XREFs of ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x180039860
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopListening@CDUISizerElement@@AEAAXXZ @ 0x1800398E8 (-_StopListening@CDUISizerElement@@AEAAXXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18005B0D0 (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x18005B7E4 (-_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 */

__int64 __fastcall CDUISizerElement::OnNavigateAway(CDUISizerElement *this)
{
  CDUISizerElement *v1; // rsi
  int v3; // edi

  *((_DWORD *)this + 18) = 0;
  v1 = (CDUISizerElement *)((char *)this - 224);
  CDUISizerElement::_StopListening((CDUISizerElement *)((char *)this - 224));
  v3 = 0;
  if ( *((_QWORD *)this + 10) )
  {
    v3 = CDUISizerElement::SaveToStream(v1);
    if ( v3 >= 0 )
      CDUISizerElement::_WriteLoadedToPropBag(v1, 0);
  }
  return (unsigned int)v3;
}
