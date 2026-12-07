/*
 * XREFs of ?OnStoryboardTimeout@CStoryboard@@QEAAJXZ
 * Callers:
 *     ?OnAnimationClockChanged@CAnimationScheduler@@UEAAXU_GUID@@W4AnimationClockState@@@Z
 * Callees:
 *     ?_EnumerateWindows@CStoryboard@@IEAAJW4EnumWindowFlags@1@@Z
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CStoryboard::OnStoryboardTimeout(CStoryboard *this)
{
  int v1; // edi

  v1 = 0;
  if ( !*((_DWORD *)this + 6) )
  {
    *((_BYTE *)this + 76) = 1;
    if ( !*((_BYTE *)this + 68) )
    {
      CStoryboard::_EnumerateWindows(this, 2u);
LABEL_6:
      CStoryboard::Abandon((struct _GUID *)this);
      return (unsigned int)v1;
    }
    v1 = (*(__int64 (__fastcall **)(CStoryboard *))(*(_QWORD *)this + 96LL))(this);
    if ( v1 < 0 )
    {
      goto LABEL_6;
    }
  }
  return (unsigned int)v1;
}
