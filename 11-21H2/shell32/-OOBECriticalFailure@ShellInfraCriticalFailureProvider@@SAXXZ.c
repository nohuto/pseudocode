/*
 * XREFs of ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ @ 0x1805666B4
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x180566CE8 (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalFailureProvider@@P6AXXZ@Z @ 0x1805673EC (-get@-$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalF.c)
 */

void __fastcall ShellInfraCriticalFailureProvider::OOBECriticalFailure(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_DWORD **)(wil::details::static_lazy<ShellInfraCriticalFailureProvider>::get(
                      a1,
                      _lambda_4b2dc033583d95c4e5453b6e7eddb3ae_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x400000000000LL) )
      tlgWriteTransfer_EtwEventWriteTransfer(
        v2,
        (unsigned __int8 *)dword_18069EDE3,
        0LL,
        0LL,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
