/*
 * XREFs of ??0CTimelineBase@@QEAA@NNNUInterpolationParameters@@N@Z
 * Callers:
 *     ??0?$CTimeline@M@@QEAA@NMMUInterpolationParameters@@N@Z
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 */

_QWORD *__fastcall CTimelineBase::CTimelineBase(__int64 a1, double a2, double a3, double a4, int *a5, __int64 a6)
{
  _QWORD *v6; // r8
  _QWORD *v7; // r9
  _QWORD *result; // rax

  CTimelineBase::CTimelineBase(a1, a2, a3, a4, *a5);
  v7[11] = v6[1];
  v7[12] = v6[2];
  v7[13] = v6[3];
  v7[14] = v6[4];
  result = v7;
  v7[10] = a6;
  *v7 = &CTimelineBase::`vftable';
  return result;
}
