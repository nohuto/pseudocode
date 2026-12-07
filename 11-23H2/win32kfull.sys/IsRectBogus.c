/*
 * XREFs of ?IsRectBogus@@YAHHHHH@Z
 * Callers:
 *     ?FixBogusSWP@@YAXPEAUtagWND@@PEAH1HHI@Z
 * Callees:
 *     ?TestRectBogus@@YAHUtagRECT@@HHHH@Z
 *     GetMonitorRect
 *     GetMonitorWorkRect
 */

__int64 __fastcall IsRectBogus(LONG a1, LONG a2, int a3, int a4)
{
  __int64 v8; // r15
  unsigned int v9; // ebx
  struct tagRECT v11; // [rsp+30h] [rbp-48h] BYREF
  __m128i v12; // [rsp+40h] [rbp-38h] BYREF
  __m128i v13; // [rsp+50h] [rbp-28h] BYREF

  v8 = *(_QWORD *)(GetDispInfo() + 96);
  v11 = (struct tagRECT)*GetMonitorWorkRect(&v12, v8);
  v9 = 0;
  if ( TestRectBogus(&v11, a1, a2, a3, a4) )
  {
    return 1;
  }
  v11 = (struct tagRECT)*GetMonitorRect(&v13, v8);
  if ( TestRectBogus(&v11, a1, a2, a3, a4) )
  {
    return 1;
  }
  return v9;
}
