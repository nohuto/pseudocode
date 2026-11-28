/*
 * XREFs of ?get_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18030E440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_PreferredApplicationDisplayName(CLauncherOptions *this, HSTRING *a2)
{
  RTL_SRWLOCK *v2; // rsi
  unsigned int v5; // ebx

  v2 = (RTL_SRWLOCK *)((char *)this + 224);
  AcquireSRWLockShared((PSRWLOCK)this + 28);
  v5 = WindowsDuplicateString(*((HSTRING *)this + 31), a2);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v5;
}
