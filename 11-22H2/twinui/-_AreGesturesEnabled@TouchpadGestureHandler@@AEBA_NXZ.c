/*
 * XREFs of ?_AreGesturesEnabled@TouchpadGestureHandler@@AEBA_NXZ @ 0x180117EC2
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180117AD0 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1800124C8 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 */

bool __fastcall TouchpadGestureHandler::_AreGesturesEnabled(
        TouchpadGestureHandler *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  TouchpadGestureHandler *v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = this;
  v6 = 1;
  LOBYTE(v5) = 0;
  return (int)wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_LOCKSCREEN_ACTIVE, (char *)&v5, &v6, a4) < 0
      || !(_BYTE)v5
      || v6 == 0;
}
