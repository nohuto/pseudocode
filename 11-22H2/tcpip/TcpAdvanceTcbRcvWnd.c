/*
 * XREFs of TcpAdvanceTcbRcvWnd @ 0x1C00BFBD0
 * Callers:
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x1C002B4FC (TcpInspectReceive.c)
 *     TcpDeliverInput @ 0x1C0032030 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x1C00DC664 (TcpInjectReceive.c)
 * Callees:
 *     WPP_SF_qDd @ 0x1C0146A30 (WPP_SF_qDd.c)
 *     TcpSwitchTcbInput @ 0x1C015361C (TcpSwitchTcbInput.c)
 */

PDEVICE_OBJECT *__fastcall TcpAdvanceTcbRcvWnd(__int64 a1, unsigned int a2)
{
  unsigned int v3; // r8d
  __int64 v4; // rdi
  PDEVICE_OBJECT *result; // rax
  int v6; // edx
  int v7; // ecx
  int v8; // r8d

  v3 = a2 + *(_DWORD *)(a1 + 536);
  v4 = a2;
  *(_DWORD *)(a1 + 536) = v3;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      result = (PDEVICE_OBJECT *)WPP_SF_qDd(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   10LL,
                                   &WPP_ae59e42f13a43448fbe46890fe665fa5_Traceguids,
                                   a1,
                                   a2,
                                   v3);
  }
  *(_DWORD *)(a1 + 552) -= v4;
  if ( (*(_BYTE *)(a1 + 784) & 1) != 0 )
  {
    result = *(PDEVICE_OBJECT **)(a1 + 936);
    *((_QWORD *)*result + 6) += v4;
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
          result = (PDEVICE_OBJECT *)(a1 + 560);
          if ( (*(_BYTE *)(a1 + 802) & 8) == 0 )
            result = *(PDEVICE_OBJECT **)(a1 + 664);
          if ( !result[3] )
            *(_BYTE *)(a1 + 803) |= 1u;
          return result;
        }
      }
      else if ( *(_DWORD *)(a1 + 540) - v8 <= 0 )
      {
        *(_DWORD *)(a1 + 116) = v7 | 0x2000000;
        TcpSwitchTcbInput(a1);
      }
      result = (PDEVICE_OBJECT *)(a1 + 560);
      if ( (*(_BYTE *)(a1 + 802) & 8) == 0 )
        result = *(PDEVICE_OBJECT **)(a1 + 664);
    }
    else
    {
      result = (PDEVICE_OBJECT *)(a1 + 560);
      if ( (*(_BYTE *)(a1 + 802) & 8) == 0 )
        result = *(PDEVICE_OBJECT **)(a1 + 664);
      if ( !result )
        goto LABEL_10;
    }
    if ( !result[3] )
LABEL_10:
      *(_BYTE *)(a1 + 803) &= ~1u;
  }
  return result;
}
