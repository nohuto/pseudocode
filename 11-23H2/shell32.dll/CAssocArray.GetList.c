/*
 * XREFs of ?GetList@CAssocArray@@UEAAJPEAPEAUIAssociationList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAssocArray::GetList(CAssocArray *this, struct IAssociationList **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IAssociationList **); // rcx

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IAssociationList **))*((_QWORD *)this + 2);
  if ( v2 )
  {
    return (**v2)(v2, &GUID_b2a6d07f_d84a_4678_ad8a_90a1ee4e9505, a2);
  }
  else
  {
    return 2147549183LL;
  }
}
