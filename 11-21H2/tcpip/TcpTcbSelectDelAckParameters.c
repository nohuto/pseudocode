/*
 * XREFs of TcpTcbSelectDelAckParameters @ 0x1C0139440
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpTcbSelectDelAckParameters(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rax
  int v4; // ecx
  char v5; // r10
  __int64 v6; // r9
  char v7; // r10
  __int64 v8; // rdx
  _BYTE *v9; // r9
  __int64 v10; // rdx
  _BYTE *v11; // rcx

  v1 = *(_DWORD *)(a1 + 660);
  LODWORD(v3) = v1 << 8;
  v4 = v1 << 8 >> 8;
  if ( v4 < 5 )
  {
    v5 = *(_BYTE *)(a1 + 700);
    v6 = 5 * ((__int64)(int)v3 >> 8);
    LOWORD(v3) = *((_WORD *)&TcpTemplates + 10 * ((__int64)(int)v3 >> 8) + 4);
    *(_WORD *)(a1 + 688) = v3;
    v7 = v5 & 0x20;
    if ( !v7 )
    {
      LOBYTE(v3) = *((_BYTE *)&TcpTemplates + 4 * v6 + 13);
      *(_BYTE *)(a1 + 691) = v3;
    }
    if ( !TcpSupplementalRos && (v1 & 0x1000000) == 0 )
    {
      LOBYTE(v3) = v1 - 3;
      if ( (unsigned int)(v4 - 3) > 1 )
      {
        v8 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
        v9 = (_BYTE *)((v8 + 88) & -(__int64)(v8 != 0));
        v3 = v8 + 80;
        v10 = -v8;
        v11 = (_BYTE *)(v3 & -(__int64)(v10 != 0));
        if ( v11 )
        {
          if ( *v9 )
          {
            LOWORD(v3) = *(unsigned __int8 *)((v3 & -(__int64)(v10 != 0)) + 2);
            *(_WORD *)(a1 + 688) = v3;
          }
          if ( v9[4] && !v7 )
          {
            LOBYTE(v3) = *v11;
            *(_BYTE *)(a1 + 691) = *v11;
          }
        }
      }
    }
  }
  return v3;
}
