/*
 * XREFs of ?Hide@CSystemToastPrompt@@UEAAJXZ @ 0x1802EDE80
 * Callers:
 *     ??1CSystemToastPrompt@@UEAA@XZ @ 0x1802ED9D0 (--1CSystemToastPrompt@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18011EB6C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x18012755C (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 */

__int64 __fastcall CSystemToastPrompt::Hide(CSystemToastPrompt *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  HWND v3; // rcx
  int v4; // ebx
  struct IUnknown *v6; // [rsp+40h] [rbp+20h] BYREF
  struct IUnknown *v7; // [rsp+48h] [rbp+28h] BYREF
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
  if ( !*((_QWORD *)this + 21) || !*((_QWORD *)this + 22) )
  {
    v4 = -2147467260;
    goto LABEL_14;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  if ( !*((_QWORD *)this + 21) )
  {
    v6 = 0LL;
    goto LABEL_11;
  }
  v4 = Microsoft::WRL::AgileRef::CopyTo(
         (CSystemToastPrompt *)((char *)this + 168),
         &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
         &v6);
  if ( v4 < 0 )
    goto LABEL_14;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  if ( !*((_QWORD *)this + 22) )
  {
    v7 = 0LL;
LABEL_11:
    v4 = -2147024809;
    goto LABEL_14;
  }
  v4 = Microsoft::WRL::AgileRef::CopyTo(
         (CSystemToastPrompt *)((char *)this + 176),
         &GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown *))v7->__vftable[2].AddRef)(v7, v6);
    AgileGitPtr::Revoke((CSystemToastPrompt *)((char *)this + 168));
    AgileGitPtr::Revoke((CSystemToastPrompt *)((char *)this + 176));
  }
LABEL_14:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v4;
}
