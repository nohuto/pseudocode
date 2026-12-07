/*
 * XREFs of ?GetFilterCondition@CCategoryDescription@@UEAAJPEAPEAUIFilterCondition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCategoryDescription::GetFilterCondition(CCategoryDescription *this, struct IFilterCondition **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IFilterCondition **); // rcx

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IFilterCondition **))*((_QWORD *)this + 1);
  if ( v2 )
  {
    return (**v2)(v2, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
