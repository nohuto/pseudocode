/*
 * XREFs of sub_1800428EC @ 0x1800428EC
 * Callers:
 *     DllEntryPoint @ 0x180042030 (DllEntryPoint.c)
 * Callees:
 *     sub_1800778D8 @ 0x1800778D8 (sub_1800778D8.c)
 */

ULONG __fastcall sub_1800428EC(int a1)
{
  ULONG result; // eax
  REGHANDLE v2; // rcx

  if ( a1 == 1 )
  {
    if ( !byte_180383738 )
    {
      result = sub_1800778D8(&dword_180380290);
      byte_180383738 = 1;
    }
  }
  else if ( !a1 && byte_180383738 )
  {
    v2 = qword_1803802B0;
    qword_1803802B0 = 0LL;
    dword_180380290 = 0;
    result = EventUnregister_0(v2);
    byte_180383738 = 0;
  }
  return result;
}
