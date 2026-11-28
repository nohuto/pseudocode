/*
 * XREFs of ?UpdateHostedViewPosition@CSharePickerExperienceManager@@AEAAJXZ @ 0x1800B7FC4
 * Callers:
 *     ?OnChromeOffsetsChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1800B4DA0 (-OnChromeOffsetsChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?OnPositionChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1800B4EC0 (-OnPositionChanged@CSharePickerExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSharePickerExperienceManager::UpdateHostedViewPosition(CSharePickerExperienceManager *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 51) )
    return 0LL;
  if ( *((_DWORD *)this + 106) != 2 )
    return 0LL;
  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 82) + 96LL))(*((_QWORD *)this + 82));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4E8,
    (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
