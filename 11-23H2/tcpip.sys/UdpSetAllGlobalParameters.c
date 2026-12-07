/*
 * XREFs of UdpSetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf
 *     Feature_URO__private_ReportDeviceUsage
 *     InetFindAndReferenceAf
 *     UdpUpdateGlobalParameters
 */

__int64 __fastcall UdpSetAllGlobalParameters(__int64 a1)
{
  int v1; // edx
  int v3; // edx
  int v4; // edx
  unsigned __int16 v6; // dx
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // r8
  char *v10; // rdx
  char v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 )
  {
    v3 = v1 - 2;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( !v4 )
      {
        return 3221225474LL;
      }
      if ( v4 != 1 )
      {
        return 3221225485LL;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
  {
    return 3221225507LL;
  }
  v6 = **(_WORD **)(a1 + 16);
  if ( v6 != 2 && v6 != 23 )
  {
    return 3221225485LL;
  }
  v8 = InetFindAndReferenceAf((__int64)&UdpInetTransport, v6);
  if ( !v8 )
  {
    return 2147483674LL;
  }
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    Feature_URO__private_ReportDeviceUsage();
    v10 = &v11;
    v11 = 0;
LABEL_17:
    UdpUpdateGlobalParameters(v8, v10);
    goto LABEL_18;
  }
  if ( *(_DWORD *)(a1 + 40) )
  {
    v10 = *(char **)(a1 + 32);
    goto LABEL_17;
  }
LABEL_18:
  InetDereferenceAf(v8, v7, v9);
  return 0LL;
}
