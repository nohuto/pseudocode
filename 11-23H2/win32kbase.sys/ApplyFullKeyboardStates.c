/*
 * XREFs of ?ApplyFullKeyboardStates@@YAXPEAX0@Z
 * Callers:
 *     ?ivHandleKeyboardStatesPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callees:
 *     PostUpdateKeyStateEvent
 */

void __fastcall ApplyFullKeyboardStates(_OWORD *a1, _OWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  char *v7; // rdi
  char *i; // rbx
  __int64 v9; // rcx
  __m128i si128; // xmm0

  v4 = SGDGetUserSessionState(a1);
  *(_OWORD *)(v4 + 14056) = *a1;
  *(_OWORD *)(v4 + 14072) = a1[1];
  *(_OWORD *)(v4 + 14088) = a1[2];
  *(_OWORD *)(v4 + 14104) = a1[3];
  v6 = SGDGetUserSessionState(v5);
  *(_OWORD *)(v6 + 13992) = *a2;
  *(_OWORD *)(v6 + 14008) = a2[1];
  *(_OWORD *)(v6 + 14024) = a2[2];
  *(_OWORD *)(v6 + 14040) = a2[3];
  if ( grpdeskRitInput )
  {
    v7 = (char *)grpdeskRitInput + 176;
    for ( i = (char *)*((_QWORD *)grpdeskRitInput + 22); i != v7; i = *(char **)i )
    {
      v9 = *((_QWORD *)i - 39);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      *(_DWORD *)(v9 + 396) |= 1u;
      *(__m128i *)(v9 + 204) = si128;
      *(__m128i *)(v9 + 220) = si128;
      PostUpdateKeyStateEvent(v9);
    }
  }
}
