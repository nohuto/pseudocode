/*
 * XREFs of ?IsInTerminalState@MiracastConnection@@UEAA_NXZ @ 0x180382460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074454 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall MiracastConnection::IsInTerminalState(MiracastConnection *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  int v3; // eax
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  v3 = *((_DWORD *)this + 36) - 4;
  v5 = v1;
  LOBYTE(v1) = (v3 & 0xFFFFFFFD) == 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return (char)v1;
}
