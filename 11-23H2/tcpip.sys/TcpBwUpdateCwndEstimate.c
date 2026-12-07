/*
 * XREFs of TcpBwUpdateCwndEstimate
 * Callers:
 *     TcpBwManageTrackedData
 *     TcpDequeueTcbSend
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     WPP_SF_qD
 *     WPP_SF_qDD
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
  __int64 Logger; // rcx
  char v17; // al
  unsigned __int16 v18; // dx
  __int64 v19; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 56LL);
  v3 = *(unsigned __int8 *)(v2 + 16);
  v4 = *(_QWORD *)(v2 + 32);
  v5 = *(_DWORD *)(v4 + 4 * v3);
  v6 = v3 + 1;
  if ( (_BYTE)v3 == 15 )
  {
    v6 = 0;
  }
  v7 = *(_DWORD *)(v4 + 4LL * v6);
  if ( v7 >= v5 || v5 - v7 < v7 >> 1 )
  {
    v8 = (_BYTE *)(v2 + 48);
    v10 = (_BYTE *)(v2 + 48);
    if ( (*(_BYTE *)(v2 + 48) & 3) == 3 )
    {
      goto LABEL_7;
    }
    v15 = *(_BYTE *)(v2 + 48);
    *v8 = v15 ^ (v15 ^ (v15 + 1)) & 3;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 5u
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
    {
      goto LABEL_7;
    }
    Logger = WPP_GLOBAL_Control->Logger;
    v17 = v15 ^ (v15 ^ (v15 + 1)) & 3;
    v18 = 10;
    goto LABEL_26;
  }
  v8 = (_BYTE *)(v2 + 48);
  v9 = *(_BYTE *)(v2 + 48);
  v10 = (_BYTE *)(v2 + 48);
  if ( (v9 & 3) == 0 || !v7 )
  {
    goto LABEL_7;
  }
  *v8 = v9 ^ (v9 ^ (v9 - 1)) & 3;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    Logger = WPP_GLOBAL_Control->Logger;
    v17 = v9 ^ (v9 ^ (v9 - 1)) & 3;
    v18 = 11;
LABEL_26:
    WPP_SF_qD(Logger, v18, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v17 & 3);
  }
  v10 = v8;
LABEL_7:
  if ( (*v10 & 3) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 168) / 0xFu;
  }
  else
  {
    v11 = v7;
  }
  v12 = *(_DWORD *)(v2 + 52);
  result = ~v11;
  if ( (unsigned int)result <= v12 )
  {
    v14 = -1;
  }
  else
  {
    v14 = v12 + v11;
  }
  *(_DWORD *)(v2 + 52) = v14;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 0x80u) != 0LL )
    {
      LODWORD(v19) = v11;
      return WPP_SF_qDD(
               WPP_GLOBAL_Control->Logger,
               0xCu,
               (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
               a1,
               v19,
               v14);
    }
  }
  return result;
}
