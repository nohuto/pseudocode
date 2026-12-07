/*
 * XREFs of HmgMarkXferable
 * Callers:
 *     <none>
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgMarkXferable(struct HOBJ__ *a1, char a2)
{
  unsigned int v2; // edi
  __int16 v4; // ebx^2
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h]

  v2 = 0;
  v4 = WORD1(a1);
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v6, a1, 1, 0, 0);
  if ( v7 )
  {
    if ( *(_BYTE *)(v6 + 14) == a2 && *(_WORD *)(v6 + 12) == v4 )
    {
      *(_BYTE *)(v6 + 15) |= 0x20u;
      v2 = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
    if ( v7 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
    }
  }
  return v2;
}
