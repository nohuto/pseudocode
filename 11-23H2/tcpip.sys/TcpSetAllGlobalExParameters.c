/*
 * XREFs of TcpSetAllGlobalExParameters
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 *     TcpUpdateGlobalExParameters
 *     TcpValidateGlobalExParameters
 */

__int64 __fastcall TcpSetAllGlobalExParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  unsigned __int16 v7; // dx
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // r8
  __int64 *v11; // rdx
  __int64 *v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-10h] BYREF
  __int16 v14; // [rsp+28h] [rbp-8h]
  char v15; // [rsp+2Ah] [rbp-6h]
  bool v16; // [rsp+2Bh] [rbp-5h]
  __int16 v17; // [rsp+2Ch] [rbp-4h]
  char v18; // [rsp+2Eh] [rbp-2h]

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
    v17 = 257;
    v11 = &v13;
    v13 = 1000LL;
    v16 = TcpipIsServerSKU == 0;
    v14 = 256;
    v15 = 4;
    v18 = 1;
LABEL_18:
    TcpUpdateGlobalExParameters(v9, (__int64)v11, 0);
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a1 + 40) >= 0x10u )
  {
    if ( !TcpValidateGlobalExParameters(*(_QWORD *)(a1 + 32)) )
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
