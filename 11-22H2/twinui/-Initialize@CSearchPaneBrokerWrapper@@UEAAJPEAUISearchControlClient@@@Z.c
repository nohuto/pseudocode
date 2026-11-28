/*
 * XREFs of ?Initialize@CSearchPaneBrokerWrapper@@UEAAJPEAUISearchControlClient@@@Z @ 0x180360D20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::Initialize(
        CSearchPaneBrokerWrapper *this,
        struct ISearchControlClient *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *((_QWORD *)this + 3);
  result = 0LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, struct ISearchControlClient *))(*(_QWORD *)v2 + 24LL))(v2, a2);
  return result;
}
