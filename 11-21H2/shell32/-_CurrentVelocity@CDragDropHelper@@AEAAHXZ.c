/*
 * XREFs of ?_CurrentVelocity@CDragDropHelper@@AEAAHXZ @ 0x18029DFD8
 * Callers:
 *     ?_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z @ 0x18029DB70 (-_AutoScroll@CDragDropHelper@@AEAAHPEAUHWND__@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragDropHelper::_CurrentVelocity(CDragDropHelper *this)
{
  int v1; // ebx
  unsigned int v3; // esi
  unsigned __int64 v4; // r11
  int v5; // ecx
  __int64 v6; // r9
  unsigned __int64 v7; // r10
  __int64 v8; // kr00_8
  int v9; // edx

  v1 = 0;
  v3 = 1;
  v4 = *((int *)this + 316) % 3uLL;
  v5 = v4;
  do
  {
    v6 = v5;
    v7 = (v5 + 1) % 3uLL;
    v8 = *((_DWORD *)this + 2 * v5 + 319) - *((_DWORD *)this + 2 * (int)v7 + 319);
    v1 += abs32(*((_DWORD *)this + 2 * v5 + 320) - *((_DWORD *)this + 2 * (int)v7 + 320))
        + (HIDWORD(v8) ^ v8)
        - HIDWORD(v8);
    v9 = (*((_DWORD *)this + v5 + 325) - *((_DWORD *)this + (int)v7 + 325)) >> 31;
    v5 = v7;
    v3 += (v9 ^ (*((_DWORD *)this + v6 + 325) - *((_DWORD *)this + (int)v7 + 325))) - v9;
  }
  while ( (_DWORD)v7 != (_DWORD)v4 );
  return (v1 << 10) / v3;
}
