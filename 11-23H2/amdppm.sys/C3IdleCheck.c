/*
 * XREFs of C3IdleCheck
 * Callers:
 *     <none>
 * Callees:
 *     ReadGenAddr
 *     WriteGenAddr
 */

__int64 C3IdleCheck()
{
  unsigned int v0; // ebx
  unsigned __int8 GenAddr; // r11
  unsigned __int8 v2; // al

  v0 = 0;
  GenAddr = ReadGenAddr((__int64)&dword_1C0012E04);
  v2 = 0;
  if ( qword_1C0012E14 )
  {
    v2 = ReadGenAddr((__int64)&dword_1C0012E10);
  }
  if ( ((GenAddr | v2) & 0x10) != 0 )
  {
    WriteGenAddr(&dword_1C0012E04, 0x10uLL);
    if ( qword_1C0012E14 )
    {
      WriteGenAddr(&dword_1C0012E10, 0x10uLL);
    }
    return (unsigned int)-1073741823;
  }
  return v0;
}
