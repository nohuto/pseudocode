/*
 * XREFs of ??0CInputView_SizeOrModeChangeBase@@QEAA@XZ
 * Callers:
 *     ?Create@CStoryboardFactory@@SAJHPEAVCStoryboard@@PEAPEAV2@@Z
 * Callees:
 *     ??0CStoryboard@@IEAA@_N@Z
 */

CInputView_SizeOrModeChangeBase *__fastcall CInputView_SizeOrModeChangeBase::CInputView_SizeOrModeChangeBase(
        CInputView_SizeOrModeChangeBase *this)
{
  __int64 v1; // rcx
  CInputView_SizeOrModeChangeBase *result; // rax

  CStoryboard::CStoryboard(this, 0);
  *(_BYTE *)(v1 + 68) = 1;
  *(_QWORD *)(v1 + 16) = &CAppLaunch::`vftable'{for `IAnimationListener'};
  result = (CInputView_SizeOrModeChangeBase *)v1;
  *(_QWORD *)v1 = &CInputView_SizeOrModeChangeBase::`vftable'{for `CBaseObject'};
  return result;
}
