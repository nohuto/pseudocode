/*
 * XREFs of ?get_ContentType@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18030E260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_ContentType(CLauncherOptions *this, HSTRING *a2)
{
  RTL_SRWLOCK *v2; // rsi
  unsigned int v5; // ebx

  v2 = (RTL_SRWLOCK *)((char *)this + 224);
  AcquireSRWLockShared((PSRWLOCK)this + 28);
  v5 = WindowsDuplicateString(*((HSTRING *)this + 32), a2);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v5;
}
