/*
 * XREFs of ??0CSlide@@IEAA@XZ
 * Callers:
 *     ??0CPanelAnimation@@QEAA@XZ
 *     ??0CSlideIn@@QEAA@XZ
 *     ??0CSlideOut@@QEAA@XZ
 *     ?Create@CStoryboardFactory@@SAJHPEAVCStoryboard@@PEAPEAV2@@Z
 * Callees:
 *     ??0CStoryboard@@IEAA@_N@Z
 */

CSlide *__fastcall CSlide::CSlide(CSlide *this)
{
  __int64 v1; // rcx
  CSlide *result; // rax

  CStoryboard::CStoryboard(this, 0);
  *(_DWORD *)(v1 + 128) = 0;
  *(_QWORD *)(v1 + 16) = &CAppLaunch::`vftable'{for `IAnimationListener'};
  result = (CSlide *)v1;
  *(_QWORD *)v1 = &CPanelAnimation::`vftable'{for `CBaseObject'};
  return result;
}
