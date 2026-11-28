/*
 * XREFs of BasepCopyThrottlingDelay @ 0x1801264A0
 * Callers:
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 * Callees:
 *     SleepEx @ 0x18004A260 (SleepEx.c)
 */

int __fastcall BasepCopyThrottlingDelay(__int64 a1, __int64 a2, int a3, int a4, unsigned int a5)
{
  unsigned __int64 v7; // rax
  int v8; // r11d
  unsigned int v9; // r10d
  unsigned int v10; // r11d
  unsigned __int64 v11; // rcx
  DWORD v12; // r8d

  LODWORD(v7) = a5;
  v8 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
  v9 = v8 - a4;
  v10 = v8 - a3;
  if ( a5 )
  {
    v11 = (unsigned __int64)a5 << 10;
    v7 = 800 * a2 / v11;
    v12 = v10 < (unsigned int)(1000 * a1 / v11) ? 1000 * a1 / v11 - v10 : 0;
    if ( v9 < (unsigned int)v7 )
    {
      LODWORD(v7) = v7 - v9;
      if ( v12 > (unsigned int)v7 )
        LODWORD(v7) = v10 < (unsigned int)(1000 * a1 / v11) ? 1000 * a1 / v11 - v10 : 0;
      v12 = v7;
    }
    if ( v12 )
      LODWORD(v7) = SleepEx(v12, 0);
  }
  return v7;
}
