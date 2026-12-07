/*
 * XREFs of ?GetSource@CAssocPerceivedElement@@MEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSource@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CAssocPerceivedElement::GetSource(CAssocPerceivedElement *this, const struct _GUID *a2, void **a3)
{
  *a3 = 0LL;
  if ( *((_BYTE *)this + 200) )
  {
    return 2147500037LL;
  }
  else
  {
    return CAssocElement::GetSource(this, a2, a3);
  }
}
