/*
 * XREFs of ?Navigate@CMVPToken@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x18011F130
 * Callers:
 *     ?get_FragmentRoot@CMVPToken@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x18011F260 (-get_FragmentRoot@CMVPToken@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMVPToken::Navigate(CMVPToken *this, __int64 a2, struct IRawElementProviderFragment **a3)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = 2147942487LL;
  if ( a3 )
  {
    *a3 = 0LL;
    result = 2147746305LL;
    v4 = *((_QWORD *)this + 10);
    if ( v4 )
      return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, a2);
  }
  return result;
}
