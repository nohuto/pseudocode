/*
 * XREFs of ??0CDCompMultiWindowThumbnail@@QEAA@XZ @ 0x1802094E8
 * Callers:
 *     ??0CDCompTaskGroupThumbnail_Legacy@@QEAA@XZ @ 0x180209630 (--0CDCompTaskGroupThumbnail_Legacy@@QEAA@XZ.c)
 *     ??0CDCompVirtualDesktopThumbnail@@QEAA@XZ @ 0x1802096E8 (--0CDCompVirtualDesktopThumbnail@@QEAA@XZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x18020947C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microso.c)
 */

CDCompMultiWindowThumbnail *__fastcall CDCompMultiWindowThumbnail::CDCompMultiWindowThumbnail(
        CDCompMultiWindowThumbnail *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>(this);
  *((_WORD *)this + 314) = -6490;
  *(_QWORD *)this = &CDCompMultiWindowThumbnail::`vftable';
  *((_QWORD *)this + 3) = &CDCompMultiWindowThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_DWORD *)this + 156) = 0;
  return this;
}
