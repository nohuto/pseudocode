/*
 * XREFs of TcpBwUpdateCwndEstimate @ 0x1C0080AF4
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpBwManageTrackedData @ 0x1C014E4A8 (TcpBwManageTrackedData.c)
 * Callees:
 *     WPP_SF_qd @ 0x1C01469DC (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0146A30 (WPP_SF_qDd.c)
 */

__int64 __fastcall TcpBwUpdateCwndEstimate(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r9
  __int64 v4; // r8
  unsigned int v5; // ecx
  unsigned __int8 v6; // dl
  unsigned int v7; // edi
  _BYTE *v8; // rbx
  char v9; // al
  _BYTE *v10; // rcx
  unsigned int v11; // ecx
  unsigned int v12; // edx
  __int64 result; // rax
  int v14; // r8d
  char v15; // r8
  __int64 v16; // rcx
  char v17; // al
  __int64 v18; // rdx

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 56LL);
  v3 = *(unsigned __int8 *)(v2 + 16);
  v4 = *(_QWORD *)(v2 + 32);
  v5 = *(_DWORD *)(v4 + 4 * v3);
  v6 = v3 + 1;
  if ( (_BYTE)v3 == 15 )
    v6 = 0;
  v7 = *(_DWORD *)(v4 + 4LL * v6);
  if ( v7 >= v5 || v5 - v7 < v7 >> 1 )
  {
    v8 = (_BYTE *)(v2 + 48);
    v10 = (_BYTE *)(v2 + 48);
    if ( (*(_BYTE *)(v2 + 48) & 3) == 3 )
      goto LABEL_7;
    v15 = *(_BYTE *)(v2 + 48);
    *v8 = v15 ^ (v15 ^ (v15 + 1)) & 3;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_7;
    }
    v16 = *((_QWORD *)WPP_GLOBAL_Control + 3);
    v17 = v15 ^ (v15 ^ (v15 + 1)) & 3;
    v18 = 10LL;
    goto LABEL_26;
  }
  v8 = (_BYTE *)(v2 + 48);
  v9 = *(_BYTE *)(v2 + 48);
  v10 = (_BYTE *)(v2 + 48);
  if ( (v9 & 3) == 0 || !v7 )
    goto LABEL_7;
  *v8 = v9 ^ (v9 ^ (v9 - 1)) & 3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v16 = *((_QWORD *)WPP_GLOBAL_Control + 3);
    v17 = v9 ^ (v9 ^ (v9 - 1)) & 3;
    v18 = 11LL;
LABEL_26:
    WPP_SF_qd(v16, v18, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v17 & 3);
  }
  v10 = v8;
LABEL_7:
  if ( (*v10 & 3) != 0 )
    v11 = *(_DWORD *)(a1 + 168) / 0xFu;
  else
    v11 = v7;
  v12 = *(_DWORD *)(v2 + 52);
  result = ~v11;
  if ( (unsigned int)result <= v12 )
    v14 = -1;
  else
    v14 = v12 + v11;
  *(_DWORD *)(v2 + 52) = v14;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
      return WPP_SF_qDd(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               12LL,
               &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
               a1,
               v11,
               v14);
  }
  return result;
}
