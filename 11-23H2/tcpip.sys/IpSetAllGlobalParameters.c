/*
 * XREFs of IpSetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllGlobalParameters
 *     IppValidateSetAllGlobalParameters
 */

__int64 __fastcall IpSetAllGlobalParameters(__int64 a1)
{
  int v1; // r8d
  int v2; // edx
  __int64 v3; // rbx
  int v4; // r8d
  int v5; // r8d

  v1 = *(_DWORD *)(a1 + 52);
  v2 = 0;
  v3 = a1;
  if ( !v1 )
  {
    v2 = IppValidateSetAllGlobalParameters(a1);
    if ( v2 < 0 )
    {
      return (unsigned int)v2;
    }
    a1 = v3;
    return (unsigned int)IppCommitSetAllGlobalParameters(a1);
  }
  v4 = v1 - 1;
  if ( !v4 )
  {
    return (unsigned int)IppValidateSetAllGlobalParameters(a1);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return (unsigned int)IppCommitSetAllGlobalParameters(a1);
  }
  if ( v5 == 1 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v2;
}
