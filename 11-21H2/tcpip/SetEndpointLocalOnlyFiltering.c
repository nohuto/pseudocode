/*
 * XREFs of SetEndpointLocalOnlyFiltering @ 0x1C01637A8
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0015B68 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C005F30C (WfpAlepAuthorizeSend.c)
 * Callees:
 *     <none>
 */

void __fastcall SetEndpointLocalOnlyFiltering(__int64 a1, char a2)
{
  if ( a2 )
  {
    if ( (*(_DWORD *)(a1 + 52) & 0x40000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x40000u);
  }
  else if ( _bittest((const signed __int32 *)(a1 + 52), 0x12u) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFBFFFF);
  }
}
