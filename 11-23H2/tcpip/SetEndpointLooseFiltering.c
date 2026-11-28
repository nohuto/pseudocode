/*
 * XREFs of SetEndpointLooseFiltering @ 0x1C0172A98
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C00517C8 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetEndpointLooseFiltering(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 48) & 0x80;
  if ( a2 )
  {
    if ( !(_DWORD)result )
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x80u);
  }
  else if ( (_DWORD)result )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 48), 0xFFFFFF7F);
  }
  return result;
}
