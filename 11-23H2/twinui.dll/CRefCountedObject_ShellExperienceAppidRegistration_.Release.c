/*
 * XREFs of ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1ShellExperienceAppidRegistration@@QEAA@XZ
 */

__int64 __fastcall CRefCountedObject<ShellExperienceAppidRegistration>::Release(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v2 && a1 )
  {
    ShellExperienceAppidRegistration::~ShellExperienceAppidRegistration((ShellExperienceAppidRegistration *)(a1 + 8));
    operator delete(a1);
  }
  return v2;
}
