/*
 * XREFs of _ClientToScreen
 * Callers:
 *     ?xxxQueryDropObject@@YAPEAUtagCURSOR@@PEAUtagWND@@PEAUtagDROPSTRUCT@@@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     xxxSBWndProc
 * Callees:
 *     <none>
 */

__int64 __fastcall ClientToScreen(__int64 a1, struct tagPOINT *a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 40);
  result = *(_WORD *)(v2 + 42) & 0x2FFF;
  if ( (_DWORD)result != 669 )
  {
    if ( (*(_BYTE *)(v2 + 26) & 0x40) != 0 )
    {
      a2->x = *(_DWORD *)(v2 + 112) - a2->x;
    }
    else
    {
      a2->x += *(_DWORD *)(v2 + 104);
    }
    result = *(_QWORD *)(a1 + 40);
    a2->y += *(_DWORD *)(result + 108);
  }
  return result;
}
