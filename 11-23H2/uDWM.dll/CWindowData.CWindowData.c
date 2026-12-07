/*
 * XREFs of ??0CWindowData@@QEAA@XZ
 * Callers:
 *     ?_WindowEnumCallback@CAppArrangementDelayed@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?AlphaChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ChildContentChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ClientMarginsChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ClipChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?CreateSprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?CreateWindow@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?DestroyWindow@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?FrameMarginsChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAJPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?IconChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYICONCHANGE@@@Z
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 *     ?MonitorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OwnerChange@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 *     ?ReparentingFromDesktop@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?SetHolographic@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ZOrder@CWindowList@@UEAAJPEAUIDwmWindow@@0@Z
 *     ?ZorderBandChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     IsOpenThemeDataPresent
 */

CWindowData *__fastcall CWindowData::CWindowData(CWindowData *this)
{
  bool v2; // cf
  char v3; // al
  CWindowData *result; // rax

  *((_QWORD *)this + 2) = (char *)this + 804;
  *(_OWORD *)((char *)this + 300) = 0LL;
  *((_DWORD *)this + 82) = 96;
  *((_QWORD *)this + 40) = 0x3FF0000000000000LL;
  *((_DWORD *)this + 114) = 0;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_DWORD *)this + 130) = 0;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_DWORD *)this + 140) = 0;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_DWORD *)this + 148) = 0;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_DWORD *)this + 158) = 0;
  *((_QWORD *)this + 1) = this;
  *(_QWORD *)this = this;
  v2 = IsOpenThemeDataPresent() != 0;
  *((_BYTE *)this + 408) = -1;
  v3 = *((_BYTE *)this + 672);
  *((_DWORD *)this + 170) = 4095;
  *((_BYTE *)this + 673) |= 0x40u;
  *(_QWORD *)((char *)this + 196) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_BYTE *)this + 676) |= 0x10u;
  *((_BYTE *)this + 672) = (v2 ? 8 : 0) | v3 & 0xF7;
  *((_DWORD *)this + 83) = 1065353216;
  *((_DWORD *)this + 52) = 1065353216;
  *((_DWORD *)this + 53) = 1065353216;
  result = this;
  *((_DWORD *)this + 48) = 0;
  *((_DWORD *)this + 51) = 0;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  return result;
}
