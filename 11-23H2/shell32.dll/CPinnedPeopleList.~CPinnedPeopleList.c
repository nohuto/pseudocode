/*
 * XREFs of ??1CPinnedPeopleList@@UEAA@XZ
 * Callers:
 *     ??_GCPinnedPeopleList@@UEAAPEAXI@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPinnedPeopleList::~CPinnedPeopleList(CPinnedPeopleList *this)
{
  int v2; // eax
  struct wil::details::wnf_subscription_state_base *v3; // rdx
  wil::details *v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &CPinnedPeopleList::`vftable';
  v2 = CPinnedPeopleList::_ReleaseAllContacts(this);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      94LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 9);
  v4 = (wil::details *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    wil::details::delete_wnf_subscription_state(v4, v3);
  }
  v5 = *((_QWORD *)this + 6);
  if ( v5 )
  {
    *((_QWORD *)this + 6) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = (void *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 3) = -1073741823;
}
