/*
 * XREFs of ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEdgeUiInput::SimulateEdgeInput(CEdgeUiInput *this, struct IImmersiveApplication *a2)
{
  char *v2; // rbx
  unsigned int CornerOrEdge; // edi
  unsigned int v4; // r9d
  __int64 v5; // r10
  __int64 v6; // r11
  tagPOINT v7; // r8
  tagPOINT v9; // [rsp+38h] [rbp-20h] BYREF

  v2 = (char *)this - 24;
  CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge((__int64)this - 24, 1);
  if ( CornerOrEdge != -1 && !*(_QWORD *)(v5 + 152) )
  {
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, tagPOINT *))(*(_QWORD *)v6 + 200LL))(v6, &v9);
      v7 = v9;
    }
    else
    {
      v7 = *(tagPOINT *)(v5 + 176);
    }
    return (unsigned int)CEdgeUiInput::_MouseMoveToCornerOrEdge((__int64)v2, CornerOrEdge, v7, 1, 1u, 1);
  }
  return v4;
}
