/*
 * XREFs of ?_Assign@?$CSafeElementPtrBase@VElement@DirectUI@@@@IEAAJPEAVElement@DirectUI@@@Z @ 0x180100922
 * Callers:
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180100640 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 * Callees:
 *     <none>
 */

int __fastcall CSafeElementPtrBase<DirectUI::Element>::_Assign(
        struct DirectUI::IElementListener *a1,
        DirectUI::Element *a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    *((_QWORD *)a1 + 1) = a2;
    result = DirectUI::Element::AddListener(a2, a1);
    if ( result < 0 )
      *((_QWORD *)a1 + 1) = 0LL;
  }
  return result;
}
