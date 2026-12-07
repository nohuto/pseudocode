/*
 * XREFs of ?DrawGroove@@YAXPEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@H@Z
 * Callers:
 *     DrawThumb2
 * Callees:
 *     DrawEdge
 *     FillRect
 */

void __fastcall DrawGroove(HDC a1, HBRUSH a2, struct tagRECT *a3, int a4)
{
  HDC v5; // rdi
  tagRECT *p_qrc; // rdx
  tagRECT qrc; // [rsp+20h] [rbp-18h] BYREF

  v5 = a1;
  if ( a2 == *(HBRUSH *)(gpsi + 4856LL) || a2 == *(HBRUSH *)(gpsi + 4944LL) )
  {
    p_qrc = a3;
  }
  else
  {
    qrc = *a3;
    DrawEdge(a1, &qrc, 0xAu, a4 != 0 ? 24581 : 24586);
    p_qrc = &qrc;
    a1 = v5;
  }
  FillRect(a1, p_qrc, a2);
}
