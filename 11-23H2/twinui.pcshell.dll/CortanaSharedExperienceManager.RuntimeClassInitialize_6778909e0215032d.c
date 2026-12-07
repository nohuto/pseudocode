/*
 * XREFs of ?RuntimeClassInitialize@CortanaSharedExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCortanaSharedExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0CortanaExperienceManagerNotification@@QEAA@PEAVCortanaSharedExperienceManager@@@Z
 *     ??0CortanaPositionerSelector@Cortana@TwinUI@@QEAA@PEAUIServiceProvider@@PEAVICortanaExperienceManagerNotification@12@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILightDismissNotification@@UIQuickConnectExperienceManager@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CortanaSharedExperienceManager@@QEAAJPEAUIServiceProvider@@PEAVICortanaExperienceManagerNotification@Cortana@TwinUI@@V?$unique_ptr@VIPositionerSelector@Cortana@TwinUI@@U?$default_delete@VIPositionerSelector@Cortana@TwinUI@@@wistd@@@wistd@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CortanaSharedExperienceManager::RuntimeClassInitialize(
        CortanaSharedExperienceManager *this,
        struct IServiceProvider *a2)
{
  CortanaExperienceManagerNotification *v4; // rsi
  CortanaExperienceManagerNotification *v5; // rax
  CortanaExperienceManagerNotification *v6; // rbx
  CortanaExperienceManagerNotification *v7; // rdi
  CortanaExperienceManagerNotification *v8; // rbp
  TwinUI::Cortana::CortanaPositionerSelector *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  TwinUI::Cortana::CortanaPositionerSelector *v14; // [rsp+50h] [rbp+8h] BYREF
  CortanaExperienceManagerNotification *v15; // [rsp+58h] [rbp+10h]
  __int64 v16; // [rsp+60h] [rbp+18h]

  v4 = 0LL;
  v15 = 0LL;
  v5 = (CortanaExperienceManagerNotification *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = CortanaExperienceManagerNotification::CortanaExperienceManagerNotification(v5, this);
    v15 = v4;
    v6 = v4;
    v7 = v4;
    v8 = v4;
  }
  else
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
  }
  v9 = (TwinUI::Cortana::CortanaPositionerSelector *)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v9 = TwinUI::Cortana::CortanaPositionerSelector::CortanaPositionerSelector(
           v9,
           a2,
           (struct TwinUI::Cortana::ICortanaExperienceManagerNotification *)(((unsigned __int64)v6 + 8) & -(__int64)(v6 != 0LL)));
  }
  else
  {
    v7 = v8;
  }
  v16 = 0LL;
  v14 = v9;
  v10 = CortanaSharedExperienceManager::RuntimeClassInitialize(
          this,
          (__int64)a2,
          (__int64 (__fastcall ***)(_QWORD, GUID *, char *))(((unsigned __int64)v7 + 8) & -(__int64)(v7 != 0LL)),
          (void **)&v14);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      328LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanasharedexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
  }
  if ( v7 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ILightDismissNotification,Windows::Internal::Shell::Experience::IQuickConnectExperienceManager>::Release((__int64)v4);
  }
  return v11;
}
