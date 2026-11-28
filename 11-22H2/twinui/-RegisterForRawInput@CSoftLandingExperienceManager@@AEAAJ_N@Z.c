/*
 * XREFs of ?RegisterForRawInput@CSoftLandingExperienceManager@@AEAAJ_N@Z @ 0x18024850C
 * Callers:
 *     ?OnViewShown@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180248170 (-OnViewShown@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1802499EC (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::RegisterForRawInput(CSoftLandingExperienceManager *this, char a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  LPVOID v7; // rbx
  __int64 (__fastcall *v8)(LPVOID, SID *, GUID *, char *); // rdi
  _QWORD *v9; // r14
  _DWORD *v10; // rbx
  int v11; // eax
  int v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+60h] [rbp+18h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = ppv;
    v8 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, char *))(*(_QWORD *)ppv + 24LL);
    v9 = (_QWORD *)((char *)this + 400);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 50);
    v4 = v8(v7, &SID_ImmersiveRawInputProvider, &GUID_c1235996_b084_4af2_8663_28f19352097e, (char *)this + 400);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v10 = (_DWORD *)((char *)this + 392);
      if ( !a2 || *v10 )
      {
        if ( *v10 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 32LL))(*v9);
          v12 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2A1,
              (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
              (const char *)(unsigned int)v11);
            v5 = v12;
            goto LABEL_15;
          }
          *v10 = 0;
        }
      }
      else
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, CSoftLandingExperienceManager *, __int64, char *))(*(_QWORD *)*v9 + 24LL))(
               *v9,
               this,
               15LL,
               (char *)this + 392);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = 669LL;
          goto LABEL_5;
        }
      }
      v5 = 0;
      goto LABEL_15;
    }
    v6 = 665LL;
  }
  else
  {
    v6 = 664LL;
  }
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  return v5;
}
