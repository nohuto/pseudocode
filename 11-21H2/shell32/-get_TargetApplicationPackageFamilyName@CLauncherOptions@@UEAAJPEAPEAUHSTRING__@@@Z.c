/*
 * XREFs of ?get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18030E5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_TargetApplicationPackageFamilyName(CLauncherOptions *this, HSTRING *a2)
{
  RTL_SRWLOCK *v2; // rsi
  unsigned int v5; // ebx

  v2 = (RTL_SRWLOCK *)((char *)this + 112);
  AcquireSRWLockShared((PSRWLOCK)this + 14);
  v5 = WindowsDuplicateString(*((HSTRING *)this + 16), a2);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v5;
}
