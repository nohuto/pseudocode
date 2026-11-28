/*
 * XREFs of ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x18036C610
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18002B628 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x18037B8BC (-_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z.c)
 *     SHInvokeCommandOnDataObject @ 0x18064F5A0 (SHInvokeCommandOnDataObject.c)
 */

__int64 __fastcall CDefView::DropCompleted(CDefView *this, struct IDataObject *a2, unsigned int a3)
{
  unsigned int DWORD; // eax

  *((_DWORD *)this + 104) &= ~1u;
  DWORD = DataObj_GetDWORD(a2, (unsigned __int16)word_18082461E, 0);
  if ( a3 == 2 )
  {
    if ( DWORD == 2 )
    {
      _DidDropOnRecycleBin(a2);
      SHInvokeCommandOnDataObject(*((HWND *)this + 30));
    }
  }
  else if ( !a3 )
  {
    return DWORD;
  }
  return a3;
}
