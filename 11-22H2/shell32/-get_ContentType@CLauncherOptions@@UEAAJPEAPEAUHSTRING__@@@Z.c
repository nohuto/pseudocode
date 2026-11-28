/*
 * XREFs of ?get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180361A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherOptions::get_ContentType(CLauncherOptions *this, HSTRING *a2)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned int v5; // ebx

  v4 = (RTL_SRWLOCK *)((char *)this + 224);
  AcquireSRWLockShared((PSRWLOCK)this + 28);
  v5 = WindowsDuplicateString(*((HSTRING *)this + 32), a2);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v5;
}
