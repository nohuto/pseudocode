/*
 * XREFs of TcpSetAllGlobalParameters
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 *     TcpDefaultGlobalParameters
 *     TcpUpdateGlobalParameters
 *     TcpValidateGlobalParameters
 */

__int64 __fastcall TcpSetAllGlobalParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  unsigned __int16 v7; // dx
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // r8
  _OWORD *v11; // rdx
  _OWORD *v12; // rcx
  _OWORD v13[3]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  if ( v1 )
  {
    v4 = v1 - 2;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
      {
        return 3221225474LL;
      }
      if ( v5 != 1 )
      {
        return 3221225485LL;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
  {
    return 3221225507LL;
  }
  v7 = **(_WORD **)(a1 + 16);
  if ( v7 != 2 && v7 != 23 )
  {
    return 3221225485LL;
  }
  v9 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v7);
  if ( !v9 )
  {
    return 2147483674LL;
  }
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    v13[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v13[1] = v13[0];
    v13[2] = v13[0];
    TcpDefaultGlobalParameters((__int64)v13);
    v11 = v13;
LABEL_18:
    TcpUpdateGlobalParameters(v9, (__int64)v11);
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a1 + 40) >= 0x30u )
  {
    if ( !TcpValidateGlobalParameters(*(_QWORD *)(a1 + 32)) )
    {
      v2 = -1073741811;
      goto LABEL_20;
    }
    v11 = v12;
    goto LABEL_18;
  }
LABEL_20:
  InetDereferenceAf(v9, v8, v10);
  return v2;
}
