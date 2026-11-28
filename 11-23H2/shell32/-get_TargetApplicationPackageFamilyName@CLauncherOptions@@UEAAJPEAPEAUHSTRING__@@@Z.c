/*
 * XREFs of ?get_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803615F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherOptions::get_TargetApplicationPackageFamilyName(CLauncherOptions *this, HSTRING *a2)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned int v5; // ebx

  v4 = (RTL_SRWLOCK *)((char *)this + 112);
  AcquireSRWLockShared((PSRWLOCK)this + 14);
  v5 = WindowsDuplicateString(*((HSTRING *)this + 16), a2);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v5;
}
