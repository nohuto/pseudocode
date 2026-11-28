/*
 * XREFs of ?Hide@CSystemToastPrompt@@UEAAJXZ @ 0x1802E24D0
 * Callers:
 *     ??1CSystemToastPrompt@@UEAA@XZ @ 0x1802E2018 (--1CSystemToastPrompt@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074454 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x1800927EC (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C9F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSystemToastPrompt::Hide(CSystemToastPrompt *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  HWND v3; // rcx
  int v4; // ebx
  void *v6; // [rsp+40h] [rbp+20h] BYREF
  void *v7; // [rsp+48h] [rbp+28h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp+30h] BYREF

  v7 = 0LL;
  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 88);
  v6 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  v3 = (HWND)*((_QWORD *)this + 9);
  v8 = v1;
  *((_BYTE *)this + 80) = 1;
  if ( v3 )
  {
    SendMessageW(v3, 0x10u, 0LL, 0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  if ( *((_QWORD *)this + 21) && *((_QWORD *)this + 22) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
    v4 = AgileGitPtr::CopyLocal(
           (CSystemToastPrompt *)((char *)this + 168),
           &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
           &v6);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
      v4 = AgileGitPtr::CopyLocal(
             (CSystemToastPrompt *)((char *)this + 176),
             &GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7,
             &v7);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v7 + 56LL))(v7, v6);
        AgileGitPtr::Revoke((CSystemToastPrompt *)((char *)this + 168));
        AgileGitPtr::Revoke((CSystemToastPrompt *)((char *)this + 176));
      }
    }
  }
  else
  {
    v4 = -2147467260;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
