/*
 * XREFs of TcpAdvanceTcbRcvWnd
 * Callers:
 *     TcpDeliverInput
 *     TcpDeliverReceive
 *     TcpInjectReceive
 *     TcpInspectReceive
 *     TcpTcbFastDatagram
 * Callees:
 *     TcpSwitchTcbInput
 *     WPP_SF_qDD
 */

__int64 __fastcall TcpAdvanceTcbRcvWnd(__int64 a1, unsigned int a2)
{
  int v3; // r8d
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // edx
  int v7; // ecx
  int v8; // r8d

  v3 = a2 + *(_DWORD *)(a1 + 536);
  v4 = a2;
  *(_DWORD *)(a1 + 536) = v3;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 0x80u) != 0LL )
    {
      result = WPP_SF_qDD(
                 WPP_GLOBAL_Control->Logger,
                 0xAu,
                 (__int64)&WPP_ae59e42f13a43448fbe46890fe665fa5_Traceguids,
                 a1,
                 a2,
                 v3);
    }
  }
  *(_DWORD *)(a1 + 552) -= v4;
  if ( (*(_BYTE *)(a1 + 784) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 936);
    *(_QWORD *)(*(_QWORD *)result + 48LL) += v4;
  }
  if ( (*(_BYTE *)(a1 + 801) & 0x40) == 0 )
  {
    v6 = *(_DWORD *)(a1 + 120);
    if ( (v6 & 0x40) != 0 )
    {
      v7 = *(_DWORD *)(a1 + 116);
      v8 = *(_DWORD *)(a1 + 536);
      if ( (v7 & 0x2000000) != 0 )
      {
        if ( *(_DWORD *)(a1 + 544) - v8 <= 0 )
        {
          *(_DWORD *)(a1 + 116) = v7 & 0xFDFFFFFF;
          *(_DWORD *)(a1 + 120) = v6 & 0xFFFFFFBF;
          TcpSwitchTcbInput(a1);
          result = a1 + 560;
          if ( (*(_BYTE *)(a1 + 802) & 8) == 0 )
          {
            result = *(_QWORD *)(a1 + 664);
          }
          if ( !*(_QWORD *)(result + 24) )
          {
            *(_BYTE *)(a1 + 803) |= 1u;
          }
          return result;
        }
      }
      else if ( *(_DWORD *)(a1 + 540) - v8 <= 0 )
      {
        *(_DWORD *)(a1 + 116) = v7 | 0x2000000;
        TcpSwitchTcbInput(a1);
      }
      result = a1 + 560;
      if ( (*(_BYTE *)(a1 + 802) & 8) == 0 )
      {
        result = *(_QWORD *)(a1 + 664);
      }
    }
    else
    {
      result = a1 + 560;
      if ( (*(_BYTE *)(a1 + 802) & 8) == 0 )
      {
        result = *(_QWORD *)(a1 + 664);
      }
      if ( !result )
      {
        goto LABEL_10;
      }
    }
    if ( !*(_QWORD *)(result + 24) )
    {
LABEL_10:
      *(_BYTE *)(a1 + 803) &= ~1u;
    }
  }
  return result;
}
