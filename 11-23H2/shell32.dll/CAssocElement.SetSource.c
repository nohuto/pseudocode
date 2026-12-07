/*
 * XREFs of ?SetSource@CAssocElement@@UEAAJPEAUIQuerySource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAssocElement::SetSource(CAssocElement *this, struct IQuerySource *a2)
{
  if ( *((_QWORD *)this + 3) )
  {
    return 2147549183LL;
  }
  *((_QWORD *)this + 3) = a2;
  (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
