/*
 * XREFs of ?Clone@CAccessibleWrapperBase@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x1806406D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessibleWrapperBase::Clone(CAccessibleWrapperBase *this, struct IEnumVARIANT **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IEnumVARIANT **))(**((_QWORD **)this + 3) + 48LL))(
           *((_QWORD *)this + 3),
           a2);
}
