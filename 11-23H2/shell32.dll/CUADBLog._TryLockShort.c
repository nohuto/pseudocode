/*
 * XREFs of ?_TryLockShort@CUADBLog@@IEAAHXZ
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CUADBLog::_TryLockShort(CUADBLog *this)
{
  unsigned int v2; // edi
  _RTL_CRITICAL_SECTION *v3; // rcx

  v2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( TryEnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8)) )
  {
    v2 = 1;
    v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  }
  else
  {
    v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  }
  LeaveCriticalSection(v3);
  return v2;
}
