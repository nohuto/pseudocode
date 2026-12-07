/*
 * XREFs of ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     SHInvokeCommandOnDataObject
 */

__int64 __fastcall CDefView::DropCompleted(CDefView *this, struct IDataObject *a2, unsigned int a3)
{
  unsigned int DWORD; // eax
  struct _IDA *v7; // rdx

  *((_DWORD *)this + 104) &= ~1u;
  DWORD = DataObj_GetDWORD(a2, word_18082461E, 0);
  if ( a3 == 2 )
  {
    if ( DWORD == 2 )
    {
      _DidDropOnRecycleBin(a2);
      SHInvokeCommandOnDataObject(*((const WCHAR **)this + 30), v7, a2);
    }
  }
  else if ( !a3 )
  {
    return DWORD;
  }
  return a3;
}
