/*
 * XREFs of ?QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B2680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAssocShellVerbElement::QueryObject(__int64 a1, int a2, __int64 a3, const IID *a4, void **a5)
{
  HRESULT result; // eax

  result = -2147024809;
  *a5 = 0LL;
  switch ( a2 )
  {
    case 35651599:
      return CAssocShellVerbElement::_GetAppDelegate((CAssocShellVerbElement *)(a1 - 8), a4, a5);
    case 35651600:
      return CAssocShellVerbElement::_GetExecute((CAssocShellVerbElement *)(a1 - 8), a4, a5);
    case 35651598:
      return QISearch((void *)(a1 - 8), (LPCQITAB)&`CAssocElement::QueryInterface'::`2'::qit, a4, a5);
    case 35651613:
      return (***(__int64 (__fastcall ****)(_QWORD, const IID *))(a1 + 32))(*(_QWORD *)(a1 + 32), a4);
  }
  return result;
}
