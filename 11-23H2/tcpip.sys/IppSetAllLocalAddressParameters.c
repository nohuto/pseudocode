/*
 * XREFs of IppSetAllLocalAddressParameters
 * Callers:
 *     IppConfigureIscsiAddress
 *     IpSetAllLocalAnycastAddressParameters
 *     IpSetAllLocalUnicastAddressParameters
 *     Ipv4pAddressInterface
 *     Ipv6pAddressInterface
 * Callees:
 *     IppCommitSetAllLocalAddressParameters
 *     IppDereferenceLocalAddress
 *     IppValidateSetAllLocalAddressParameters
 */

__int64 __fastcall IppSetAllLocalAddressParameters(__int64 a1, int a2, volatile signed __int32 *a3)
{
  int v3; // edi
  int v4; // esi
  int v6; // ecx
  int v9; // ecx
  int v10; // ecx

  v3 = 0;
  v4 = a2;
  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v6 = *(_DWORD *)(a1 + 52);
    if ( v6 )
    {
      v9 = v6 - 1;
      if ( !v9 )
      {
        return (unsigned int)IppValidateSetAllLocalAddressParameters(a1, a2, a3);
      }
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          IppDereferenceLocalAddress(*(_QWORD *)(a1 + 56));
        }
        else
        {
          return (unsigned int)-1073741811;
        }
        return (unsigned int)v3;
      }
    }
    else
    {
      v3 = IppValidateSetAllLocalAddressParameters(a1, a2, a3);
      if ( v3 < 0 )
      {
        return (unsigned int)v3;
      }
      a2 = v4;
    }
    return (unsigned int)IppCommitSetAllLocalAddressParameters(a1, a2);
  }
  return 3221225474LL;
}
