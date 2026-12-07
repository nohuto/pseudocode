/*
 * XREFs of RaDriverCreateIrp
 * Callers:
 *     <none>
 * Callees:
 *     RaidHandleCreateCloseIrp
 *     RaUnitCreateIrp
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaDriverCreateIrp(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rax
  unsigned int Irp; // eax
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_aebdecc26ac03ea54f5217517cc0f841_Traceguids, a1, a2);
  }
  *(_BYTE *)(a2 + 141) = -88;
  v4 = *(_DWORD **)(a1 + 64);
  if ( *v4 == 1431193940 )
  {
    Irp = RaUnitCreateIrp(*(_QWORD *)(a1 + 64), (_IRP *)a2);
  }
  else
  {
    if ( *v4 != 1094997074 )
    {
      v6 = -1073741823;
      goto LABEL_6;
    }
    Irp = RaidHandleCreateCloseIrp(v4[22], (_IRP *)a2);
  }
  v6 = Irp;
LABEL_6:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v8 = v6;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_aebdecc26ac03ea54f5217517cc0f841_Traceguids, a1, a2, v8);
  }
  return v6;
}
