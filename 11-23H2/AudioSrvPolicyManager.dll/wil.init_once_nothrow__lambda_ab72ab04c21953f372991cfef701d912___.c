/*
 * XREFs of wil::init_once_nothrow__lambda_ab72ab04c21953f372991cfef701d912___
 * Callers:
 *     ?TsSessionIdIsAudioInStandbyAllowed@@YA_NK@Z
 *     ?UpdateGlobalUserPresenceState@@YAXXZ
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_ab72ab04c21953f372991cfef701d912_::operator()
 */

__int64 __fastcall wil::init_once_nothrow__lambda_ab72ab04c21953f372991cfef701d912___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  const char *v4; // r9
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BOOL fPending; // [rsp+40h] [rbp+18h] BYREF
  int v10; // [rsp+44h] [rbp+1Ch]

  v10 = HIDWORD(a3);
  fPending = 0;
  if ( !InitOnceBeginInitialize(&InitOnce, 0, &fPending, 0LL) )
  {
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0x253, (__int64)"wil", v4);
  }
  if ( fPending )
  {
    v6 = lambda_ab72ab04c21953f372991cfef701d912_::operator()(v3);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 600LL, (__int64)"wil", (const char *)(unsigned int)v6);
      InitOnceComplete(&InitOnce, 4u, 0LL);
      return v7;
    }
    InitOnceComplete(&InitOnce, 0, 0LL);
  }
  return 0LL;
}
