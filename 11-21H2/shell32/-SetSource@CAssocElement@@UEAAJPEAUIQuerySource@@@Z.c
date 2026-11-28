/*
 * XREFs of ?SetSource@CAssocElement@@UEAAJPEAUIQuerySource@@@Z @ 0x18026F760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocElement::SetSource(CAssocElement *this, struct IQuerySource *a2)
{
  if ( *((_QWORD *)this + 3) )
    return 2147549183LL;
  *((_QWORD *)this + 3) = a2;
  (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
