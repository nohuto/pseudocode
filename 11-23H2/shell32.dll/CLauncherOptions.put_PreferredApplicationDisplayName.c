/*
 * XREFs of ?put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z
 */

__int64 __fastcall CLauncherOptions::put_PreferredApplicationDisplayName(CLauncherOptions *this, HSTRING a2)
{
  RTL_SRWLOCK *v2; // rsi
  CLauncherOptions *v5; // rcx
  unsigned int v6; // ebx

  v2 = (RTL_SRWLOCK *)((char *)this + 224);
  AcquireSRWLockExclusive((PSRWLOCK)this + 28);
  v6 = CLauncherOptions::_SetStringWithLengthLimitNoNulls(v5, a2, 0x100u, (HSTRING *)this + 31);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  return v6;
}
