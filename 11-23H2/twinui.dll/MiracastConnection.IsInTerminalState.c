/*
 * XREFs of ?IsInTerminalState@MiracastConnection@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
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
