/*
 * XREFs of _AgileProfferServiceImpl::RevokeService_::_1_::catch$10 @ 0x1800F8DAD
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018143C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall AgileProfferServiceImpl::RevokeService_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 88),
                            (void *)0x33,
                            (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
                            a4);
  return 0LL;
}
