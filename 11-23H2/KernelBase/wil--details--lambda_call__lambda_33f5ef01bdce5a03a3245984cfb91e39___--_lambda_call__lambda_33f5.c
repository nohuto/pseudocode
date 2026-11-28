/*
 * XREFs of wil::details::lambda_call__lambda_33f5ef01bdce5a03a3245984cfb91e39___::_lambda_call__lambda_33f5ef01bdce5a03a3245984cfb91e39___ @ 0x18014B028
 * Callers:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800186A0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18001A8E4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_33f5ef01bdce5a03a3245984cfb91e39___::_lambda_call__lambda_33f5ef01bdce5a03a3245984cfb91e39___(
        __int64 a1)
{
  _BYTE *v1; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_BYTE **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( *v1 )
      RtlReleaseSRWLockShared(&Logging::lock);
  }
}
