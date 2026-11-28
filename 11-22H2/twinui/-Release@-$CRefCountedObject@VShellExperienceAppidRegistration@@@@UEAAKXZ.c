/*
 * XREFs of ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ @ 0x18007C140
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellExperienceAppidRegistration@@QEAA@XZ @ 0x18007C190 (--1ShellExperienceAppidRegistration@@QEAA@XZ.c)
 */

__int64 __fastcall CRefCountedObject<ShellExperienceAppidRegistration>::Release(volatile signed __int32 *a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(a1 + 10);
  if ( !v2 && a1 )
  {
    ShellExperienceAppidRegistration::~ShellExperienceAppidRegistration((ShellExperienceAppidRegistration *)(a1 + 2));
    operator delete((void *)a1);
  }
  return v2;
}
