/*
 * XREFs of ?_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1802B4020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed int __fastcall CAssocPerceivedElement::_GetVerbDelegate(
        CAssocShellElement *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3)
{
  *a3 = 0LL;
  if ( *((_BYTE *)this + 200) )
    return -2147467259;
  else
    return CAssocShellElement::_GetVerbDelegate(this, a2, a3);
}
