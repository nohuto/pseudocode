/*
 * XREFs of PciFpbGetFirstMemoryRangeStartAtHint @ 0x1C0024154
 * Callers:
 *     PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x1C002405C (PciFpbResourceDescriptorFindNextConsecutiveRange.c)
 * Callees:
 *     PciFpbGetNextMemoryRange @ 0x1C00241E8 (PciFpbGetNextMemoryRange.c)
 */

char __fastcall PciFpbGetFirstMemoryRangeStartAtHint(_QWORD *a1, unsigned __int64 a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v4; // r10
  _QWORD *v5; // r11
  _QWORD *v7; // rax
  __int64 v9; // rdx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (_QWORD *)*a1;
  v5 = a3;
  if ( (_BYTE)a4 )
  {
    if ( v4 != a1 )
    {
      v9 = a1[1];
      v10[0] = v9;
      while ( v9 )
      {
        if ( a2 <= *(_QWORD *)(v9 + 32) )
        {
          *v5 = v9;
          return 1;
        }
        LOBYTE(a4) = 1;
        PciFpbGetNextMemoryRange(a1, v9, v10, a4);
        v9 = v10[0];
      }
    }
    return 0;
  }
  if ( v4 == a1 )
    v4 = 0LL;
  if ( !v4 )
    return 0;
  v7 = v4;
  while ( a2 > v7[4] )
  {
    v4 = (_QWORD *)*v4;
    if ( v4 == a1 )
      v4 = 0LL;
    v7 = v4;
    if ( !v4 )
      return 0;
  }
  *a3 = v4;
  return 1;
}
