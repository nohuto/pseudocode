/*
 * XREFs of ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1803EA9E8
 * Callers:
 *     SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___ @ 0x1800D2634 (SetUserChoiceAndHash__lambda_5b1ebbf7c6d998c46dcf9a55c268f35a___.c)
 * Callees:
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x1801566E4 (--1CShellProtectedRegLock@@QEAA@XZ.c)
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x180157308 (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x180157414 (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x180157E9C (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
 */

__int64 __fastcall SHSetProtectedValue(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        LPCVOID pvData,
        DWORD cbData)
{
  unsigned __int32 v8; // ebx
  HANDLE v10[5]; // [rsp+30h] [rbp-28h] BYREF

  memset(v10, 0, 32);
  v8 = CShellProtectedRegLock::Init((HKEY *)v10, a1, a3);
  if ( !v8 )
  {
    CShellProtectedRegLock::Unlock(v10);
    v8 = SHSetValueW(a1, L"UserChoice", (LPCWSTR)a3, 1u, pvData, cbData);
    CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v10);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v10);
  return v8;
}
