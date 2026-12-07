/*
 * XREFs of ??0?$CTimeline@M@@QEAA@NMMUInterpolationParameters@@N@Z
 * Callers:
 *     ?StartRectAnimation@CAcrylicSheet@@QEAAJPEBUtagRECT@@0MUInterpolationParameters@@M@Z
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNUInterpolationParameters@@N@Z
 */

_QWORD *__fastcall CTimeline<float>::CTimeline<float>(
        __int64 a1,
        double a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6)
{
  __int128 v6; // xmm4
  _QWORD *v7; // r11
  _OWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]

  v6 = *(_OWORD *)(a5 + 16);
  v9[0] = *(_OWORD *)a5;
  v10 = *(_QWORD *)(a5 + 32);
  v9[1] = v6;
  CTimelineBase::CTimelineBase(a1, a2, a3, a4, (int *)v9, a6, *(__int64 *)&v9[0]);
  *v7 = &CTimeline<float>::`vftable';
  return v7;
}
