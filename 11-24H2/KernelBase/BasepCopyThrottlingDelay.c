/*
 * XREFs of BasepCopyThrottlingDelay @ 0x18008CB64
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     SleepEx @ 0x18008CC10 (SleepEx.c)
 */

int __fastcall BasepCopyThrottlingDelay(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // r10
  DWORD v9; // r8d
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r9

  LODWORD(v6) = a5;
  v7 = ((((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64)
     - a3;
  v8 = ((((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64)
     - a4;
  v9 = 0;
  if ( a5 )
  {
    v10 = (unsigned __int64)a5 << 10;
    v11 = 1000 * a1 / v10;
    v6 = 800 * a2 / v10;
    if ( v11 > v7 )
      v9 = v11 - v7;
    if ( v8 < v6 )
    {
      LODWORD(v6) = v6 - v8;
      if ( v9 <= (unsigned int)v6 )
        v9 = v6;
    }
    if ( v9 )
      LODWORD(v6) = SleepEx(v9, 0);
  }
  return v6;
}
