/*
 * XREFs of ?OnIdleStateChanged@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShowJumpViewActivity@JumpViewProvider@@QEAA@XZ
 *     ?CancelJumpViewTelemetryTimeout@CJumpViewExperienceManager@@AEAAXXZ
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z
 *     ?FireCancelledEvent@CJumpViewExperienceManager@@AEAAXXZ
 *     ?JumpViewCancelledDueToLock@ShowJumpViewActivity@JumpViewProvider@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VJumpViewProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@ShowJumpViewActivity@JumpViewProvider@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CJumpViewExperienceManager::OnIdleStateChanged(
        CJumpViewExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        char a3)
{
  CJumpViewExperienceManager *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  int v8; // edx
  _BYTE v10[320]; // [rsp+20h] [rbp-158h] BYREF

  if ( a3 && **((_DWORD **)this + 66) == 1 )
  {
    v4 = (CJumpViewExperienceManager *)((char *)this - 64);
    CJumpViewExperienceManager::FireCancelledEvent((CJumpViewExperienceManager *)((char *)this - 64));
    JumpViewProvider::ShowJumpViewActivity::TransferToCurrentThread(
      (__int64)this + 480,
      (struct wil::details::IFailureCallback *)v10);
    JumpViewProvider::ShowJumpViewActivity::JumpViewCancelledDueToLock((JumpViewProvider::ShowJumpViewActivity *)v10);
    LOBYTE(v5) = 1;
    CJumpViewExperienceManager::DismissImpl(v4, v5, v6, v7);
    CJumpViewExperienceManager::CancelJumpViewTelemetryTimeout(v4);
    wil::ActivityBase<JumpViewProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v10,
      v8);
    JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity((JumpViewProvider::ShowJumpViewActivity *)v10);
  }
  return 0LL;
}
