/*
 * XREFs of Ipv6pFillProtocolHeader
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pFillProtocolHeader(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  unsigned int v7; // ebx
  unsigned __int8 v10; // cl
  unsigned int v11; // edx
  unsigned int v12; // eax
  __int16 v13; // bx
  __int64 v14; // r9
  __int64 v15; // r8
  int v17; // r8d
  __int64 v18; // [rsp+10h] [rbp+8h]

  v7 = *(_DWORD *)(a3 + 24) - 40;
  v10 = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 411LL) >> 5) & 3;
  if ( byte_1C0213D0B )
  {
    if ( TcpipGlobalDisableRandomFlowLabel )
    {
      v11 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 208LL);
    }
    else
    {
      v11 = *(_DWORD *)(a1 + 100);
    }
  }
  else
  {
    v11 = 0;
  }
  if ( v10 )
  {
    if ( v10 == 3 || (*(_BYTE *)(a3 + 92) & 3) != 0 )
    {
      v10 = *(_BYTE *)(a3 + 92) & 3;
    }
    else if ( (*(_BYTE *)(a3 + 92) & 0x10) != 0 )
    {
      v10 = 0;
    }
  }
  else
  {
    v10 = 0;
  }
  v12 = v11 & 0xFFFFF | ((v10 | (4 * (*(_BYTE *)(a1 + 40) & 0x3F | 0x180))) << 20);
  if ( v11 && (v11 & 0xFFFFF) == 0 )
  {
    v12 = ((v10 | (4 * (*(_BYTE *)(a1 + 40) & 0x3F | 0x180))) << 20) | (v11 >> 12);
  }
  *(_DWORD *)a2 = _byteswap_ulong(v12);
  if ( v7 > 0xFFFF )
  {
    v13 = 0;
  }
  else
  {
    v13 = __ROR2__(v7, 8);
    *(_WORD *)(a2 + 4) = v13;
  }
  *(_BYTE *)(a2 + 6) = a5;
  *(_WORD *)(a2 + 4) = v13;
  *(_BYTE *)(a2 + 7) = *(_BYTE *)(a1 + 36);
  *(_OWORD *)(a2 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)(a1 + 216) + 16LL);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)*(_QWORD *)(a1 + 240);
  v14 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 272) = a2;
  *(_QWORD *)(a1 + 256) = a2 + 8;
  *(_QWORD *)(a1 + 240) = a2 + 24;
  if ( *(_QWORD *)(v14 + 160) )
  {
    v17 = *(_DWORD *)(v14 + 160);
    if ( (v17 & 0x40000000) != 0 )
    {
      *(_DWORD *)(v14 + 160) = v17 ^ (v17 ^ (v17
                                           + ((*(unsigned __int16 *)(a1 + 52)
                                             + a4
                                             + *(unsigned __int16 *)(a1 + 50)
                                             + *(unsigned __int16 *)(a1 + 48)) << 20))) & 0x3FF00000;
    }
  }
  else if ( *(_QWORD *)(v14 + 320) )
  {
    *(_DWORD *)(v14 + 320) ^= (*(_DWORD *)(v14 + 320) ^ ((*(_DWORD *)(v14 + 320) & 0xFFF00000)
                                                       + ((*(unsigned __int16 *)(a1 + 52)
                                                         + a4
                                                         + *(unsigned __int16 *)(a1 + 50)
                                                         + *(unsigned __int16 *)(a1 + 48)) << 20))) & 0x3FF00000;
    *(_WORD *)(a2 + 4) = 0;
  }
  v15 = *(_QWORD *)(a1 + 8);
  v18 = *(_QWORD *)(v15 + 144);
  if ( (v18 & 4) != 0 && *(_QWORD *)(v15 + 8) == a3 )
  {
    LODWORD(v18) = (*(_QWORD *)(v15 + 144) ^ ((a4
                                             + *(_DWORD *)(a1 + 56)
                                             + *(unsigned __int16 *)(a1 + 48)
                                             + *(unsigned __int16 *)(a1 + 50)
                                             + *(unsigned __int16 *)(a1 + 52)) << 16)) & 0x3FF0000 ^ *(_QWORD *)(v15 + 144);
    *(_QWORD *)(v15 + 144) = v18;
  }
  return 0LL;
}
