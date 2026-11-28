/*
 * XREFs of ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180200490
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x18020070C (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180200B44 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 */

__int64 __fastcall CEdgeUiInput::SimulateEdgeInput(CEdgeUiInput *this, struct IImmersiveApplication *a2)
{
  char *v2; // rbx
  unsigned int CornerOrEdge; // edi
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // r8
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h] BYREF

  v2 = (char *)this - 24;
  LOBYTE(a2) = 1;
  CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge((char *)this - 24, a2);
  if ( CornerOrEdge != -1 && !*(_QWORD *)(v5 + 144) )
  {
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 200LL))(v6, &v10);
      v9 = v10;
      v7 = v10;
    }
    else
    {
      v7 = *(_QWORD *)(v5 + 168);
    }
    LOBYTE(v4) = 1;
    LODWORD(v4) = CEdgeUiInput::_MouseMoveToCornerOrEdge(v2, CornerOrEdge, v7, v4, 1, 1, v9);
  }
  return (unsigned int)v4;
}
