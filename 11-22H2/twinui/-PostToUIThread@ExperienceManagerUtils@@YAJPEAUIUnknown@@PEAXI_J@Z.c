/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x18001DAF4
 * Callers:
 *     _lambda_f9e874f267368f4d46b249c49c8d57b5_::_lambda_invoker_cdecl_ @ 0x1800159C0 (_lambda_f9e874f267368f4d46b249c49c8d57b5_--_lambda_invoker_cdecl_.c)
 *     ?PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z @ 0x18008EC24 (-PostTargetedMessage@CSoftLandingExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z.c)
 *     _lambda_3571a3f264efb0a27790ff32294accbd_::_lambda_invoker_cdecl_ @ 0x18022F290 (_lambda_3571a3f264efb0a27790ff32294accbd_--_lambda_invoker_cdecl_.c)
 *     ?OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x1802422C0 (-OnApplicationActivatedForLaunch@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperie.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ExperienceManagerUtils::PostToUIThread(
        ExperienceManagerUtils *this,
        struct IUnknown *a2,
        void *a3,
        __int64 a4)
{
  unsigned int v5; // r14d
  HRESULT Instance; // eax
  unsigned __int32 v8; // ebx
  LPVOID v9; // rbx
  __int64 (__fastcall *v10)(LPVOID, GUID *, GUID *, ExperienceManagerUtils **); // rdi
  int v11; // eax
  __int64 v13; // rdx
  int ppv; // [rsp+20h] [rbp-20h]
  LPVOID v15[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  ExperienceManagerUtils *v17; // [rsp+60h] [rbp+20h] BYREF

  v17 = this;
  v5 = (unsigned int)a3;
  v15[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v15);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               v15);
  v8 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF8,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)Instance,
      ppv);
    goto LABEL_5;
  }
  v17 = 0LL;
  v9 = v15[0];
  v10 = *(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, ExperienceManagerUtils **))(*(_QWORD *)v15[0] + 24LL);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v17);
  v11 = v10(v9, &IID_IImmersiveWindowMessageService, &GUID_fc62ce95_8396_401a_b74f_88df0d75e112, &v17);
  v8 = v11;
  if ( v11 < 0 )
  {
    v13 = 252LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)v11,
      ppv);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v17);
    goto LABEL_5;
  }
  v11 = (*(__int64 (__fastcall **)(ExperienceManagerUtils *, _QWORD, struct IUnknown *, __int64))(*(_QWORD *)v17 + 48LL))(
          v17,
          v5,
          a2,
          a4);
  v8 = v11;
  if ( v11 < 0 )
  {
    v13 = 253LL;
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v17);
  v8 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v15);
  return v8;
}
