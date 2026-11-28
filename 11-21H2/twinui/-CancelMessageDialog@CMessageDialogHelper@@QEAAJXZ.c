/*
 * XREFs of ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ @ 0x1803D2774
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803D1CB0 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMessageDialogHelper::CancelMessageDialog(CMessageDialogHelper *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  int v3; // esi
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _RTL_CRITICAL_SECTION **); // rdi
  __int64 (__fastcall *v5)(_QWORD, GUID *, _RTL_CRITICAL_SECTION **); // rbx
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 88);
  v3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  *((_DWORD *)this + 20) = *((_DWORD *)this + 21);
  v7 = v1;
  *((_BYTE *)this + 128) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, _RTL_CRITICAL_SECTION **))*((_QWORD *)this + 17);
  if ( v4 )
  {
    v7 = 0LL;
    v5 = **v4;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
    v3 = v5(v4, &GUID_00000036_0000_0000_c000_000000000046, &v7);
    if ( v3 >= 0 )
      ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v7->DebugInfo[1].ProcessLocksList.Blink)(v7);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  }
  return (unsigned int)v3;
}
