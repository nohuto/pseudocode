/*
 * XREFs of DrawPushButton
 * Callers:
 *     DrawFrameControl
 *     DrawThumb2
 * Callees:
 *     DrawEdge
 *     FillRect
 *     GreSetBkColor
 *     GreSetTextColor
 */

int __fastcall DrawPushButton(HDC a1, tagRECT *a2, __int16 a3, __int16 a4)
{
  int v7; // esi
  int v8; // ebp
  int v10; // r14d
  HBRUSH v11; // rbx
  int result; // eax
  int *v13; // rax
  tagRECT qrc; // [rsp+20h] [rbp-28h] BYREF

  qrc = *a2;
  v7 = 0;
  v8 = 0;
  DrawEdge(a1, &qrc, (a3 & 0x600) != 0 ? 10 : 5, a4 & 0xD000 | 0x200F);
  v10 = 0;
  if ( (a3 & 0x400) != 0 )
  {
    v13 = (int *)(gpsi + 4648LL);
    if ( *(_WORD *)(gpsi + 6996LL) < 8u || *v13 == 0xFFFFFF )
    {
      v11 = *(HBRUSH *)(gpsi + 4944LL);
      v7 = GreSetBkColor((__int64)a1, *v13);
      v8 = GreSetTextColor((__int64)a1, *(_DWORD *)(gpsi + 4628LL));
      v10 = 1;
    }
    else
    {
      v11 = *(HBRUSH *)(gpsi + 4856LL);
    }
  }
  else
  {
    v11 = *(HBRUSH *)(gpsi + 4816LL);
  }
  result = FillRect(a1, &qrc, v11);
  if ( v10 )
  {
    GreSetBkColor((__int64)a1, v7);
    result = GreSetTextColor((__int64)a1, v8);
  }
  if ( (a4 & 0x2000) != 0 )
  {
    *a2 = qrc;
  }
  return result;
}
