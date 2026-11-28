/*
 * XREFs of ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x180362290
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z @ 0x180361164 (-_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Win.c)
 */

__int64 __fastcall CLauncherOptions::put_PreferredApplicationPackageFamilyName(CLauncherOptions *this, HSTRING a2)
{
  RTL_SRWLOCK *v2; // rsi
  CLauncherOptions *v5; // rcx
  unsigned int v6; // ebx

  v2 = (RTL_SRWLOCK *)((char *)this + 224);
  AcquireSRWLockExclusive((PSRWLOCK)this + 28);
  v6 = CLauncherOptions::_SetStringWithLengthLimitNoNulls(v5, a2, 0x40u, (HSTRING *)this + 29);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v6;
}
