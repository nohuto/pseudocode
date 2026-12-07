/*
 * XREFs of ??1CAutoRestoreAnimationWindowData@@QEAA@XZ
 * Callers:
 *     ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     _CAppArrangementDelayed::_WindowEnumCallback_::_1_::dtor$0
 * Callees:
 *     ??1CWindowData@@QEAA@XZ
 */

void __fastcall CAutoRestoreAnimationWindowData::~CAutoRestoreAnimationWindowData(
        CAutoRestoreAnimationWindowData *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdx

  v3 = *((_QWORD *)this + 108);
  if ( v3 )
  {
    *(_DWORD *)(v3 + 680) = *((_DWORD *)this + 170);
    *(_OWORD *)(*((_QWORD *)this + 108) + 684LL) = *(_OWORD *)((char *)this + 684);
    *(_OWORD *)(*((_QWORD *)this + 108) + 700LL) = *(_OWORD *)((char *)this + 700);
    *(_OWORD *)(*((_QWORD *)this + 108) + 716LL) = *(_OWORD *)((char *)this + 716);
    *(_OWORD *)(*((_QWORD *)this + 108) + 732LL) = *(_OWORD *)((char *)this + 732);
  }
  CWindowData::~CWindowData((CWindowData **)this, v3, a3);
}
