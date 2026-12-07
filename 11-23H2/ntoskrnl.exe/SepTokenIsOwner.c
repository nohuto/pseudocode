/*
 * XREFs of SepTokenIsOwner
 * Callers:
 *     SeComputeCreatorDeniedRights
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     SepSidInTokenSidHash
 */

bool __fastcall SepTokenIsOwner(_DWORD *a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned __int8 *v4; // rbx
  bool result; // al

  if ( *(__int16 *)(a2 + 2) >= 0 )
  {
    v4 = *(unsigned __int8 **)(a2 + 8);
  }
  else
  {
    v3 = *(unsigned int *)(a2 + 4);
    if ( (_DWORD)v3 )
    {
      v4 = (unsigned __int8 *)(a2 + v3);
    }
    else
    {
      v4 = 0LL;
    }
  }
  result = SepSidInTokenSidHash(a1 + 58, 0LL, v4, 0, 0, 0);
  if ( result )
  {
    if ( a1[32] )
    {
      return SepSidInTokenSidHash(a1 + 126, 0LL, v4, 0, 1, 0);
    }
  }
  return result;
}
