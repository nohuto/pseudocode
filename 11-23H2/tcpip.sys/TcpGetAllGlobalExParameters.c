/*
 * XREFs of TcpGetAllGlobalExParameters
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

__int64 __fastcall TcpGetAllGlobalExParameters(__int64 a1)
{
  int v2; // ecx
  unsigned __int16 v4; // dx
  __int64 v5; // rax
  __int64 v6; // r8
  _BYTE *v7; // rcx
  __int64 v8; // rcx

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
    {
      return 3221225474LL;
    }
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
  {
    return 3221225990LL;
  }
  v4 = **(_WORD **)(a1 + 16);
  if ( v4 != 2 && v4 != 23 )
  {
    return 3221225485LL;
  }
  v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v4);
  if ( !v5 )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)(a1 + 80) )
  {
    v7 = *(_BYTE **)(a1 + 72);
    *(_DWORD *)(a1 + 80) = 1;
    *v7 = *(_BYTE *)(v5 + 224);
  }
  if ( *(_DWORD *)(a1 + 48) >= 0x10u )
  {
    v8 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 48) = 16;
    *(_WORD *)v8 = *(_WORD *)(v5 + 208);
    *(_BYTE *)(v8 + 4) = *(_BYTE *)(v5 + 212);
    *(_BYTE *)(v8 + 8) = *(_BYTE *)(v5 + 216);
    *(_BYTE *)(v8 + 9) = *(_BYTE *)(v5 + 217);
    *(_BYTE *)(v8 + 10) = *(_BYTE *)(v5 + 218);
    *(_BYTE *)(v8 + 11) = *(_BYTE *)(v5 + 219);
    *(_BYTE *)(v8 + 12) = *(_BYTE *)(v5 + 220);
    *(_BYTE *)(v8 + 13) = *(_BYTE *)(v5 + 221);
    *(_BYTE *)(v8 + 14) = *(_BYTE *)(v5 + 222);
  }
  InetDereferenceAf(v5, v5, v6);
  return 0LL;
}
