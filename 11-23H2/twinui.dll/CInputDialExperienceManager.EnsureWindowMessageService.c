/*
 * XREFs of ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ
 * Callers:
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CInputDialExperienceManager::EnsureWindowMessageService(CInputDialExperienceManager *this)
{
  char *v1; // rbp
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, GUID *, GUID *, char *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (char *)this + 504;
  if ( *((_QWORD *)this + 63) )
  {
    return 0LL;
  }
  v3 = *((_QWORD *)this + 46);
  v4 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v3 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 63);
  v5 = v4(v3, &IID_IImmersiveWindowMessageService, &GUID_fc62ce95_8396_401a_b74f_88df0d75e112, v1);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *((_QWORD *)this + 65) = *((_QWORD *)this + 64);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    679LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
