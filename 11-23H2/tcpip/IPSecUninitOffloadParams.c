/*
 * XREFs of IPSecUninitOffloadParams @ 0x1C026E05C
 * Callers:
 *     IPSecPlumbSa @ 0x1C026DA30 (IPSecPlumbSa.c)
 *     IPSecUnplumbHw @ 0x1C026E090 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C026E1F0 (IPSecUnplumbSa.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C009E82C (IPSecDeRefItomIf.c)
 */

__int64 __fastcall IPSecUninitOffloadParams(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
  {
    result = IPSecDeRefItomIf(a1, a1 + 16);
    *v1 = 0LL;
  }
  return result;
}
