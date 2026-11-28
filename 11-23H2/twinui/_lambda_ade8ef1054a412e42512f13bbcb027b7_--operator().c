/*
 * XREFs of _lambda_ade8ef1054a412e42512f13bbcb027b7_::operator() @ 0x1801FBE70
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7__&_ @ 0x1801F91FC (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801F91FC.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_ade8ef1054a412e42512f13bbcb027b7_::operator()(__int64 a1, __int64 a2, HSTRING a3)
{
  __int64 (__fastcall *v5)(__int64, HSTRING *); // rbx
  int v6; // ebx
  const wchar_t *StringRawBuffer; // rax
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  string = a3;
  v5 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = v5(a2, &string);
  if ( v6 >= 0 )
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    if ( !_wcsicmp(*(const wchar_t **)a1, StringRawBuffer) )
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 104LL))(*(_QWORD *)(a1 + 8), a2);
  }
  WindowsDeleteString(string);
  return (unsigned int)v6;
}
