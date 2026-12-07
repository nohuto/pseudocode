/*
 * XREFs of WfpQueueHashV6Header
 * Callers:
 *     GetQueueIndexFromNblFwd
 * Callees:
 *     ArePortsPresent
 *     WfpUpdateHash
 */

__int16 __fastcall WfpQueueHashV6Header(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v3; // eax
  __int64 v4; // r10
  _QWORD *v5; // r8
  __int64 v6; // r10
  __int64 v7; // rdx
  _QWORD *v8; // r8
  unsigned __int8 *v9; // r11

  LOWORD(v3) = __ROR2__(*(_WORD *)(a1 + 4), 8);
  if ( (_WORD)v3 == 40 )
  {
    WfpUpdateHash((unsigned __int8 *)(a1 + 8), 0x10u, a3);
    WfpUpdateHash((unsigned __int8 *)(v4 + 24), 0x10u, v5);
    v3 = ArePortsPresent(*(unsigned __int8 *)(v6 + 6), v7);
    if ( v3 )
    {
      LOWORD(v3) = WfpUpdateHash(v9, 4u, v8);
    }
  }
  return v3;
}
