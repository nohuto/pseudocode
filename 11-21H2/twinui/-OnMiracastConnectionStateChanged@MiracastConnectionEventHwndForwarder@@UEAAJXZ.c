/*
 * XREFs of ?OnMiracastConnectionStateChanged@MiracastConnectionEventHwndForwarder@@UEAAJXZ @ 0x18038A130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall MiracastConnectionEventHwndForwarder::OnMiracastConnectionStateChanged(
        MiracastConnectionEventHwndForwarder *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  HWND v3; // rcx
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v3 = (HWND)*((_QWORD *)this + 13);
  v5 = v1;
  PostMessageW(v3, 0x440u, 0LL, 0LL);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return 0LL;
}
