/*
 * XREFs of wil::details::lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___::_lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___ @ 0x18013FAAC
 * Callers:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800A4C24 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800AF7B0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___::_lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___(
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
