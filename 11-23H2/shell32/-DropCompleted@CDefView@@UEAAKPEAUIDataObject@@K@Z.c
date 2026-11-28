/*
 * XREFs of ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x18036BE00
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180058750 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z @ 0x18037B0AC (-_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z.c)
 *     SHInvokeCommandOnDataObject @ 0x18064EB60 (SHInvokeCommandOnDataObject.c)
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
