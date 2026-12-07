/*
 * XREFs of ?StopMouseHoverHook@CJumpViewExperienceManager@@AEAAXXZ
 * Callers:
 *     ??1CJumpViewExperienceManager@@UEAA@XZ
 *     ?Close@CJumpViewExperienceManager@@UEAAJXZ
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?OnViewCloaking@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CJumpViewExperienceManager::StopMouseHoverHook(CJumpViewExperienceManager *this)
{
  HHOOK v2; // rcx
  _BYTE v3[36]; // [rsp+20h] [rbp-38h] BYREF

  v2 = (HHOOK)*((_QWORD *)this + 64);
  if ( v2 )
  {
    UnhookWindowsHookEx(v2);
  }
  *(_WORD *)v3 = 0;
  *((_QWORD *)this + 64) = 0LL;
  memset(&v3[4], 0, 32);
  g_hoverState = *(_OWORD *)v3;
  xmmword_18098D5D0 = *(_OWORD *)&v3[16];
  unk_18098D5E0 = 0u;
}
