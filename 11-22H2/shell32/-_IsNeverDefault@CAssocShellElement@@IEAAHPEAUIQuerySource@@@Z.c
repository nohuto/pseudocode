/*
 * XREFs of ?_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z @ 0x1801A3ED8
 * Callers:
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x1801A3A3E (-_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CAssocShellElement::_IsNeverDefault(CAssocShellElement *this, struct IQuerySource *a2)
{
  return (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const unsigned __int16 *))(*(_QWORD *)a2 + 56LL))(
           a2,
           0LL,
           L"NeverDefault") >= 0;
}
