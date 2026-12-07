/*
 * XREFs of ?_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z
 * Callers:
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_BOOL8 __fastcall CAssocShellElement::_IsNeverDefault(CAssocShellElement *this, struct IQuerySource *a2)
{
  return (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const unsigned __int16 *))(*(_QWORD *)a2 + 56LL))(
           a2,
           0LL,
           L"NeverDefault") >= 0;
}
