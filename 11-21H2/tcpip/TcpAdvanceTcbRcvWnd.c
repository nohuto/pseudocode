/*
 * XREFs of TcpAdvanceTcbRcvWnd @ 0x1C001CD60
 * Callers:
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x1C0044D04 (TcpInspectReceive.c)
 *     TcpInjectReceive @ 0x1C00CCCFC (TcpInjectReceive.c)
 * Callees:
 *     WPP_SF_qDd @ 0x1C0134734 (WPP_SF_qDd.c)
 *     TcpSwitchTcbInput @ 0x1C0141D9C (TcpSwitchTcbInput.c)
 */

PDEVICE_OBJECT *__fastcall TcpAdvanceTcbRcvWnd(__int64 a1, unsigned int a2)
{
  unsigned int v3; // r8d
  __int64 v4; // rdi
  PDEVICE_OBJECT *result; // rax
  __int16 v6; // dx
  int v7; // ecx
  int v8; // r8d

  v3 = a2 + *(_DWORD *)(a1 + 432);
  v4 = a2;
  *(_DWORD *)(a1 + 432) = v3;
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
  *(_DWORD *)(a1 + 448) -= v4;
  if ( (*(_BYTE *)(a1 + 680) & 1) != 0 )
  {
    result = *(PDEVICE_OBJECT **)(a1 + 832);
    *((_QWORD *)*result + 6) += v4;
  }
  if ( (*(_BYTE *)(a1 + 697) & 0x40) == 0 )
  {
    v6 = *(_WORD *)(a1 + 120);
    if ( (v6 & 0x80u) != 0 )
    {
      v7 = *(_DWORD *)(a1 + 116);
      v8 = *(_DWORD *)(a1 + 432);
      if ( (v7 & 0x2000000) != 0 )
      {
        if ( *(_DWORD *)(a1 + 440) - v8 <= 0 )
        {
          *(_DWORD *)(a1 + 116) = v7 & 0xFDFFFFFF;
          *(_WORD *)(a1 + 120) = v6 & 0xFF7F;
          TcpSwitchTcbInput(a1);
          result = (PDEVICE_OBJECT *)(a1 + 456);
          if ( (*(_BYTE *)(a1 + 698) & 8) == 0 )
            result = *(PDEVICE_OBJECT **)(a1 + 560);
          if ( !result[3] )
            *(_BYTE *)(a1 + 699) |= 1u;
          return result;
        }
      }
      else if ( *(_DWORD *)(a1 + 436) - v8 <= 0 )
      {
        *(_DWORD *)(a1 + 116) = v7 | 0x2000000;
        TcpSwitchTcbInput(a1);
      }
      result = (PDEVICE_OBJECT *)(a1 + 456);
      if ( (*(_BYTE *)(a1 + 698) & 8) == 0 )
        result = *(PDEVICE_OBJECT **)(a1 + 560);
    }
    else
    {
      result = (PDEVICE_OBJECT *)(a1 + 456);
      if ( (*(_BYTE *)(a1 + 698) & 8) == 0 )
        result = *(PDEVICE_OBJECT **)(a1 + 560);
      if ( !result )
        goto LABEL_10;
    }
    if ( !result[3] )
LABEL_10:
      *(_BYTE *)(a1 + 699) &= ~1u;
  }
  return result;
}
