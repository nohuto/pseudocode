/*
 * XREFs of ?Setup@Compiler@re2@@QEAAXW4ParseFlags@Regexp@2@_JW4Anchor@RE2@2@@Z @ 0x18028ECE4
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x18028D80C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall re2::Compiler::Setup(__int64 a1, char a2, __int64 a3)
{
  unsigned __int64 result; // rax

  if ( (a2 & 0x20) != 0 )
    *(_DWORD *)(a1 + 68) = 2;
  *(_QWORD *)(a1 + 104) = a3;
  if ( a3 > 0 )
  {
    if ( (unsigned __int64)a3 > 0x1A8 )
    {
      result = (unsigned __int64)(a3 - 424) >> 3;
      if ( result >= 0x1000000 )
        result = 0x1000000LL;
    }
    else
    {
      result = 0LL;
    }
  }
  else
  {
    result = 100000LL;
  }
  *(_DWORD *)(a1 + 100) = result;
  *(_DWORD *)(a1 + 188) = 0;
  return result;
}
