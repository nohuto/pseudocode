/*
 * XREFs of ??0CDWriteText@@AEAA@XZ
 * Callers:
 *     ?Create@CDWriteText@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CSpriteVisual@@QEAA@XZ
 */

CDWriteText *__fastcall CDWriteText::CDWriteText(CDWriteText *this)
{
  __int64 v1; // rcx

  CSpriteVisual::CSpriteVisual(this);
  *(_QWORD *)(v1 + 272) = &CDWriteText::`vftable'{for `IText'};
  *(_QWORD *)v1 = &CDWriteText::`vftable'{for `CSpriteVisual'};
  *(_QWORD *)(v1 + 280) = 0LL;
  *(_QWORD *)(v1 + 288) = 0LL;
  *(_QWORD *)(v1 + 296) = 0LL;
  *(_QWORD *)(v1 + 312) = 0LL;
  *(_QWORD *)(v1 + 320) = 7LL;
  *(_WORD *)(v1 + 528) = 0;
  return (CDWriteText *)v1;
}
