/*
 * XREFs of ?_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z
 */

__int64 __fastcall CAssocPerceivedElement::_GetVerbDelegate(
        CAssocShellElement *this,
        unsigned __int16 *a2,
        struct IAssociationElement **a3)
{
  *a3 = 0LL;
  if ( *((_BYTE *)this + 200) )
  {
    return 2147500037LL;
  }
  else
  {
    return CAssocShellElement::_GetVerbDelegate(this, a2, a3);
  }
}
