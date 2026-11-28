/*
 * XREFs of SetEndpointLocalOnlyFiltering @ 0x1C0171DF8
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C0051038 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0064068 (WfpAlepAuthorizeReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetEndpointLocalOnlyFiltering(__int64 a1, char a2)
{
  int v2; // r8d
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 52);
  if ( a2 )
  {
    result = 0x40000LL;
    if ( (v2 & 0x40000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x40000u);
  }
  else if ( (v2 & 0x40000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFBFFFF);
  }
  return result;
}
